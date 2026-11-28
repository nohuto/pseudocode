/*
 * XREFs of sub_180567D60 @ 0x180567D60
 * Callers:
 *     sub_180553E38 @ 0x180553E38 (sub_180553E38.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180567D60(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 72LL))(a1, &v4);
  v2 = v4;
  if ( v1 < 0 )
    return 0;
  return v2;
}
