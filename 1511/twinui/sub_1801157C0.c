/*
 * XREFs of sub_1801157C0 @ 0x1801157C0
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_18004B950 @ 0x18004B950 (sub_18004B950.c)
 *     sub_18004BAE0 @ 0x18004BAE0 (sub_18004BAE0.c)
 *     sub_1801159D0 @ 0x1801159D0 (sub_1801159D0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801157C0(__int64 (__fastcall ****a1)(_QWORD, _QWORD, _QWORD), _QWORD *a2)
{
  _QWORD **v4; // rsi
  __int64 (__fastcall *v5)(_QWORD, _QWORD, _QWORD); // rbx

  sub_180115B30(a2);
  v4 = *a1;
  v5 = ***a1;
  if ( v5 == sub_1801159D0 )
    return sub_1801159D0(v4, &unk_18060C110, a2);
  if ( (char *)v5 == (char *)sub_18004BAE0 )
    return sub_18004BAE0((__int64)v4, (__int64)&unk_18060C110, a2);
  if ( v5 == sub_18004B950 )
    return sub_18004B950((__int64)v4, (__int64)&unk_18060C110, (__int64)a2);
  return v5(v4, &unk_18060C110, a2);
}
