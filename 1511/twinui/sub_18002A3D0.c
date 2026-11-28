/*
 * XREFs of sub_18002A3D0 @ 0x18002A3D0
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_18002D1D8 @ 0x18002D1D8 (sub_18002D1D8.c)
 *     sub_180063CB0 @ 0x180063CB0 (sub_180063CB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002A3D0(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64); // rsi

  sub_18002D1D8(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180063CB0 )
    return sub_180063CB0(v4, &unk_1805F8060, a2);
  else
    return v5(v4, &unk_1805F8060, a2);
}
