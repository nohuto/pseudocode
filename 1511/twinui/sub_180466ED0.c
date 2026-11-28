/*
 * XREFs of sub_180466ED0 @ 0x180466ED0
 * Callers:
 *     sub_1801F9F78 @ 0x1801F9F78 (sub_1801F9F78.c)
 *     sub_1801F9FB4 @ 0x1801F9FB4 (sub_1801F9FB4.c)
 *     sub_1801F9FF0 @ 0x1801F9FF0 (sub_1801F9FF0.c)
 *     sub_1801FC1A0 @ 0x1801FC1A0 (sub_1801FC1A0.c)
 *     sub_1801FC280 @ 0x1801FC280 (sub_1801FC280.c)
 *     sub_1801FC360 @ 0x1801FC360 (sub_1801FC360.c)
 *     sub_1801FC440 @ 0x1801FC440 (sub_1801FC440.c)
 *     sub_1801FC5F0 @ 0x1801FC5F0 (sub_1801FC5F0.c)
 *     sub_1801FC7A0 @ 0x1801FC7A0 (sub_1801FC7A0.c)
 *     sub_1803CD194 @ 0x1803CD194 (sub_1803CD194.c)
 *     sub_1803CD750 @ 0x1803CD750 (sub_1803CD750.c)
 *     sub_1803CD830 @ 0x1803CD830 (sub_1803CD830.c)
 *     sub_1803D0004 @ 0x1803D0004 (sub_1803D0004.c)
 *     sub_1803D0620 @ 0x1803D0620 (sub_1803D0620.c)
 *     sub_1803D0700 @ 0x1803D0700 (sub_1803D0700.c)
 *     sub_18040EB48 @ 0x18040EB48 (sub_18040EB48.c)
 *     sub_18040EBB4 @ 0x18040EBB4 (sub_18040EBB4.c)
 *     sub_18040EC20 @ 0x18040EC20 (sub_18040EC20.c)
 *     sub_18040EC8C @ 0x18040EC8C (sub_18040EC8C.c)
 *     sub_18040ECF8 @ 0x18040ECF8 (sub_18040ECF8.c)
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
 *     sub_180463E04 @ 0x180463E04 (sub_180463E04.c)
 *     sub_1804651A0 @ 0x1804651A0 (sub_1804651A0.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 *     sub_1804FEDA0 @ 0x1804FEDA0 (sub_1804FEDA0.c)
 *     sub_1804FFFC0 @ 0x1804FFFC0 (sub_1804FFFC0.c)
 *     sub_1805000A0 @ 0x1805000A0 (sub_1805000A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180466ED0(__int64 a1)
{
  __int64 result; // rax
  __int128 v2; // [rsp+30h] [rbp-18h] BYREF
  signed __int32 v3; // [rsp+58h] [rbp+10h] BYREF

  if ( qword_1807609A0 )
  {
    _InterlockedCompareExchange(&v3, *(_DWORD *)(a1 + 40), v3);
    v2 = xmmword_1806A9D68;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64, signed __int32))(*(_QWORD *)qword_1807609A0 + 56LL))(
             qword_1807609A0,
             0LL,
             2LL,
             &v2,
             a1,
             v3);
  }
  return result;
}
