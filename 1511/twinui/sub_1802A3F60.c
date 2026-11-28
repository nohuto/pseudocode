/*
 * XREFs of sub_1802A3F60 @ 0x1802A3F60
 * Callers:
 *     sub_1802A38B0 @ 0x1802A38B0 (sub_1802A38B0.c)
 *     sub_1802A3A28 @ 0x1802A3A28 (sub_1802A3A28.c)
 *     sub_1802A44A0 @ 0x1802A44A0 (sub_1802A44A0.c)
 *     sub_1802A50DE @ 0x1802A50DE (sub_1802A50DE.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A3F60(__int64 a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(volatile signed __int32 *); // rdi

  result = sub_1800D9E60((__int64 *)(a1 + 16));
  v3 = *(volatile signed __int32 **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v4 == sub_18011ABA0 )
      return sub_18011ABA0(v3);
    else
      return v4(v3);
  }
  return result;
}
