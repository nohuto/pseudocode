/*
 * XREFs of sub_180532050 @ 0x180532050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274858 @ 0x180274858 (sub_180274858.c)
 */

__int64 __fastcall sub_180532050(__int64 a1, IUnknown *a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rsi
  __int64 result; // rax
  int v7; // [rsp+60h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+18h] BYREF

  v2 = (__int64 *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 40);
  if ( !v4
    || (result = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, int *))(*(_QWORD *)v4 + 96LL))(
                   *(_QWORD *)(a1 + 40),
                   a2,
                   &v7),
        (int)result >= 0)
    && !v7 )
  {
    if ( *v2 )
    {
      *(_DWORD *)(a1 + 120) = -1;
      *(_BYTE *)(a1 + 250) = 1;
    }
    sub_1800B55AC(v2, (__int64)a2);
    ppvOut = 0LL;
    sub_1800CA7D0((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(a2, &stru_18060A7F0, &stru_18060B0D0, &ppvOut) < 0
      || (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 10LL, a1 + 168) < 0 )
    {
      ((void (__fastcall *)(IUnknown *, __int64))a2->__vftable[3].QueryInterface)(a2, a1 + 168);
    }
    sub_180274858(a2, (_DWORD *)(a1 + 320));
    SetWindowPos(*(HWND *)(a1 + 128), 0LL, 0, 0, 0, 0, 0x13u);
    return sub_1800CA7D0((__int64 *)&ppvOut);
  }
  return result;
}
