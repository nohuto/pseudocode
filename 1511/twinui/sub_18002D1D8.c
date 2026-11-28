/*
 * XREFs of sub_18002D1D8 @ 0x18002D1D8
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 *     sub_18002A3D0 @ 0x18002A3D0 (sub_18002A3D0.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002EE70 @ 0x18002EE70 (sub_18002EE70.c)
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_180063C20 @ 0x180063C20 (sub_180063C20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D1D8(__int64 *a1)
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
    if ( v3 == sub_180063C20 )
      return sub_180063C20(v1);
    else
      return v3(v1);
  }
  return result;
}
