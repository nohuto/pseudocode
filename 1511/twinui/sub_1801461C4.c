/*
 * XREFs of sub_1801461C4 @ 0x1801461C4
 * Callers:
 *     sub_1801462A0 @ 0x1801462A0 (sub_1801462A0.c)
 *     sub_180146360 @ 0x180146360 (sub_180146360.c)
 *     sub_1801DC9B0 @ 0x1801DC9B0 (sub_1801DC9B0.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1801461C4(__int64 a1, char a2)
{
  unsigned int v3; // ebp
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( !*(_DWORD *)(a1 + 392) )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 112) + 88LL))(
        *(_QWORD *)(a1 + 112),
        a1 + 72,
        a1 + 392);
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 392);
    if ( v3 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 104LL))(*(_QWORD *)(a1 + 112), v3);
      if ( v4 >= 0 )
        *(_DWORD *)(a1 + 392) = 0;
      else
        sub_180145174((int)retaddr, 475, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v4);
    }
  }
}
