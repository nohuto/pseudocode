/*
 * XREFs of sub_180145D90 @ 0x180145D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005B788 @ 0x18005B788 (sub_18005B788.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180145D90(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, _QWORD *a4, const void *a5, ULONG a6)
{
  __int64 v7; // rdi
  const void *v8; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( a6 >= 0x10 )
  {
    v7 = a4[14];
    a6 >>= 4;
    v8 = a5;
    if ( !v7 )
      __fastfail(7u);
    (*(void (__fastcall **)(__int64, const void **, ULONG *))(*(_QWORD *)v7 + 16LL))(v7, &v8, &a6);
  }
  else
  {
    sub_18005B788((int)retaddr, 38, (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp", 0x8000FFFF);
  }
  return 0LL;
}
