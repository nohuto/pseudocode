/*
 * XREFs of sub_18045A49C @ 0x18045A49C
 * Callers:
 *     sub_1804503BC @ 0x1804503BC (sub_1804503BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18045A49C(_QWORD *a1, _QWORD *a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
    return (unsigned int)-(*a2 != 0LL);
  if ( !*a2 )
    return 1LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(*(_QWORD *)*a1 + 56LL))(*a1, *a2, 0x10000000LL, &v3);
  return v3;
}
