/*
 * XREFs of sub_1800DA3D0 @ 0x1800DA3D0
 * Callers:
 *     sub_180010C28 @ 0x180010C28 (sub_180010C28.c)
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_180041124 @ 0x180041124 (sub_180041124.c)
 *     sub_18004B110 @ 0x18004B110 (sub_18004B110.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1800DA2D0 @ 0x1800DA2D0 (sub_1800DA2D0.c)
 *     sub_1800DA41C @ 0x1800DA41C (sub_1800DA41C.c)
 *     sub_1801E2180 @ 0x1801E2180 (sub_1801E2180.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 * Callees:
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA3D0(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800DC9B0 )
      return sub_1800DC9B0(v1);
    else
      return v3(v1);
  }
  return result;
}
