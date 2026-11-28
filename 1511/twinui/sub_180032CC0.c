/*
 * XREFs of sub_180032CC0 @ 0x180032CC0
 * Callers:
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_180032D98 @ 0x180032D98 (sub_180032D98.c)
 * Callees:
 *     sub_180141DC0 @ 0x180141DC0 (sub_180141DC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180032CC0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  void (__fastcall *v5)(__int64); // rbp

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
  {
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL);
    if ( (char *)v5 == (char *)sub_180141DC0 )
      sub_180141DC0(v2);
    else
      v5(v2);
  }
  a1[1] = a2[1];
  return a1;
}
