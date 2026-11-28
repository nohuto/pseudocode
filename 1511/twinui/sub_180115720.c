/*
 * XREFs of sub_180115720 @ 0x180115720
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004B950 @ 0x18004B950 (sub_18004B950.c)
 *     sub_18004BAE0 @ 0x18004BAE0 (sub_18004BAE0.c)
 *     sub_1801159D0 @ 0x1801159D0 (sub_1801159D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180115720(__int64 (__fastcall ****a1)(_QWORD **, void *, __int64 *), __int64 *a2)
{
  _QWORD **v4; // rsi
  __int64 (__fastcall *v5)(_QWORD **, void *, __int64 *); // rbx

  sub_180008184(a2);
  v4 = *a1;
  v5 = ***a1;
  if ( (char *)v5 == (char *)sub_1801159D0 )
    return sub_1801159D0(v4, &unk_18060C0D0, a2);
  if ( (char *)v5 == (char *)sub_18004BAE0 )
    return sub_18004BAE0((__int64)v4, (__int64)&unk_18060C0D0, a2);
  if ( (char *)v5 == (char *)sub_18004B950 )
    return sub_18004B950((__int64)v4, (__int64)&unk_18060C0D0, (__int64)a2);
  return v5(v4, &unk_18060C0D0, a2);
}
