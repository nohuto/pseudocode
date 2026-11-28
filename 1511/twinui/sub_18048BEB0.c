/*
 * XREFs of sub_18048BEB0 @ 0x18048BEB0
 * Callers:
 *     sub_180228428 @ 0x180228428 (sub_180228428.c)
 * Callees:
 *     sub_18013BBA4 @ 0x18013BBA4 (sub_18013BBA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048BAB4 @ 0x18048BAB4 (sub_18048BAB4.c)
 */

__int64 __fastcall sub_18048BEB0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  sub_18013BBA4((__int64 *)&v5);
  v3 = sub_18048BAB4((__int64 *)&v5);
  if ( v3 >= 0 )
    v3 = (**v5)(v5, &stru_18060B208, a2);
  sub_18013BBA4((__int64 *)&v5);
  return (unsigned int)v3;
}
