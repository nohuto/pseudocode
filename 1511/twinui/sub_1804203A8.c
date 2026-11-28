/*
 * XREFs of sub_1804203A8 @ 0x1804203A8
 * Callers:
 *     sub_1801FC1A0 @ 0x1801FC1A0 (sub_1801FC1A0.c)
 *     sub_1801FC280 @ 0x1801FC280 (sub_1801FC280.c)
 *     sub_1801FC360 @ 0x1801FC360 (sub_1801FC360.c)
 *     sub_1801FC440 @ 0x1801FC440 (sub_1801FC440.c)
 *     sub_1801FC5F0 @ 0x1801FC5F0 (sub_1801FC5F0.c)
 *     sub_1801FC7A0 @ 0x1801FC7A0 (sub_1801FC7A0.c)
 *     sub_1803CD750 @ 0x1803CD750 (sub_1803CD750.c)
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 *     sub_1803D0620 @ 0x1803D0620 (sub_1803D0620.c)
 *     sub_1803D0700 @ 0x1803D0700 (sub_1803D0700.c)
 *     sub_180414360 @ 0x180414360 (sub_180414360.c)
 *     sub_180414460 @ 0x180414460 (sub_180414460.c)
 *     sub_180414560 @ 0x180414560 (sub_180414560.c)
 *     sub_180414660 @ 0x180414660 (sub_180414660.c)
 *     sub_180414760 @ 0x180414760 (sub_180414760.c)
 *     sub_180414860 @ 0x180414860 (sub_180414860.c)
 *     sub_180414A00 @ 0x180414A00 (sub_180414A00.c)
 *     sub_180414BA0 @ 0x180414BA0 (sub_180414BA0.c)
 *     sub_180414D40 @ 0x180414D40 (sub_180414D40.c)
 *     sub_180414EE0 @ 0x180414EE0 (sub_180414EE0.c)
 *     sub_1804651A0 @ 0x1804651A0 (sub_1804651A0.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 *     sub_1804FFFC0 @ 0x1804FFFC0 (sub_1804FFFC0.c)
 *     sub_1805000A0 @ 0x1805000A0 (sub_1805000A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804203A8(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, _QWORD, __int64, __int128 *, __int64, _DWORD); // rbx
  __int64 result; // rax
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  if ( qword_1807609A0 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64, _DWORD))(*(_QWORD *)qword_1807609A0
                                                                                         + 72LL);
    v3 = xmmword_1806A9D68;
    return v1(qword_1807609A0, 0LL, 2LL, &v3, a1, 0);
  }
  return result;
}
