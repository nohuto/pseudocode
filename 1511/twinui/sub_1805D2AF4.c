/*
 * XREFs of sub_1805D2AF4 @ 0x1805D2AF4
 * Callers:
 *     sub_1805CF0B0 @ 0x1805CF0B0 (sub_1805CF0B0.c)
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CE84C @ 0x1805CE84C (sub_1805CE84C.c)
 */

void __fastcall sub_1805D2AF4(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  int v7; // eax
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+80h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 696);
  if ( v4 )
  {
    v7 = *(_DWORD *)(a1 + 456);
    if ( v7 == 8 )
    {
      LOBYTE(a4) = *(_BYTE *)(a1 + 466);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v4 + 104LL))(
        *(_QWORD *)(a1 + 696),
        *(unsigned int *)(*(_QWORD *)(a1 + 688) + 4LL),
        a2,
        a4);
    }
    else if ( v7 == 2 )
    {
      v8 = *(_QWORD *)(a1 + 688);
      v10 = 0LL;
      v9 = (_QWORD *)(v8 + 32);
      if ( *v9 && (int)sub_1805CE84C(v9, &v10) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 88LL))(v10, a2);
      else
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _BYTE, _BYTE, _BYTE, _BYTE, _BYTE, const WCHAR *))(**(_QWORD **)(a1 + 696) + 120LL))(
          *(_QWORD *)(a1 + 696),
          a2,
          0LL,
          0LL,
          0,
          *(_BYTE *)(a1 + 460),
          0,
          0,
          0,
          0,
          &pszDefault);
      sub_180008184(&v10);
    }
  }
}
