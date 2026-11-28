/*
 * XREFs of sub_18013625C @ 0x18013625C
 * Callers:
 *     sub_18004B338 @ 0x18004B338 (sub_18004B338.c)
 *     sub_180054EF0 @ 0x180054EF0 (sub_180054EF0.c)
 *     sub_180054FF0 @ 0x180054FF0 (sub_180054FF0.c)
 *     sub_1800550B0 @ 0x1800550B0 (sub_1800550B0.c)
 *     sub_1800551C8 @ 0x1800551C8 (sub_1800551C8.c)
 *     sub_180098BB0 @ 0x180098BB0 (sub_180098BB0.c)
 *     sub_1800B4E90 @ 0x1800B4E90 (sub_1800B4E90.c)
 *     sub_180100294 @ 0x180100294 (sub_180100294.c)
 *     sub_180100380 @ 0x180100380 (sub_180100380.c)
 *     sub_180100560 @ 0x180100560 (sub_180100560.c)
 *     sub_1801E1318 @ 0x1801E1318 (sub_1801E1318.c)
 * Callees:
 *     sub_18009C700 @ 0x18009C700 (sub_18009C700.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013625C(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_18009C700 )
      return sub_18009C700(v1);
    else
      return v3(v1);
  }
  return result;
}
