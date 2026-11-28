/*
 * XREFs of sub_18004B7F0 @ 0x18004B7F0
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180005D80 @ 0x180005D80 (sub_180005D80.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 *     sub_180028B00 @ 0x180028B00 (sub_180028B00.c)
 *     sub_1803E7DE0 @ 0x1803E7DE0 (sub_1803E7DE0.c)
 *     sub_1803E8BE0 @ 0x1803E8BE0 (sub_1803E8BE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004B950 @ 0x18004B950 (sub_18004B950.c)
 *     sub_18004BAE0 @ 0x18004BAE0 (sub_18004BAE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B7F0(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx

  sub_180008184(a2);
  v4 = *a1;
  v5 = ***a1;
  if ( (char *)v5 == (char *)sub_18004BAE0 )
    return sub_18004BAE0(v4, &unk_18060C0F0, a2);
  if ( (char *)v5 == (char *)sub_18004B950 )
    return sub_18004B950(v4, &unk_18060C0F0, a2);
  return v5(v4, &unk_18060C0F0, a2);
}
