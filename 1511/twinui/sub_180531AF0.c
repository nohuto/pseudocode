/*
 * XREFs of sub_180531AF0 @ 0x180531AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274858 @ 0x180274858 (sub_180274858.c)
 *     sub_180533640 @ 0x180533640 (sub_180533640.c)
 */

__int64 __fastcall sub_180531AF0(__int64 a1, IUnknown *a2)
{
  __int64 *v2; // rbp
  bool v5; // di
  int *v6; // r14
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  void *ppvOut; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v5 = !*(_QWORD *)(a1 + 8) && a2;
  if ( *v2 && !a2 )
    sub_180008184((__int64 *)(a1 + 128));
  sub_1800B2868(v2, (__int64)a2);
  if ( v5 )
  {
    ppvOut = 0LL;
    v11 = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a2, &stru_1805F6A78, &stru_1805F6A88, &ppvOut) >= 0 )
    {
      v6 = (int *)(a1 + 184);
      if ( (*(int (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, a1 + 184) >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a1 + 200);
        if ( v7 < 0 )
        {
          sub_180145174((int)retaddr, 334, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp", v7);
          *(_OWORD *)(a1 + 200) = *(_OWORD *)v6;
        }
        SetWindowPos(
          *(HWND *)(a1 + 144),
          0LL,
          *v6,
          *(_DWORD *)(a1 + 188),
          *(_DWORD *)(a1 + 192) - *v6,
          *(_DWORD *)(a1 + 196) - *(_DWORD *)(a1 + 188),
          0x14u);
        sub_180533640(a1);
      }
    }
    sub_180274858((IUnknown *)ppvOut, (_DWORD *)(a1 + 276));
    sub_1800CA7D0(&v11);
    sub_180008184((__int64 *)&ppvOut);
  }
  return 0LL;
}
