/*
 * XREFs of sub_1801FCC74 @ 0x1801FCC74
 * Callers:
 *     sub_1801FC1A0 @ 0x1801FC1A0 (sub_1801FC1A0.c)
 *     sub_1801FC280 @ 0x1801FC280 (sub_1801FC280.c)
 *     sub_1801FC360 @ 0x1801FC360 (sub_1801FC360.c)
 *     sub_1801FC440 @ 0x1801FC440 (sub_1801FC440.c)
 *     sub_1801FC5F0 @ 0x1801FC5F0 (sub_1801FC5F0.c)
 *     sub_1801FC7A0 @ 0x1801FC7A0 (sub_1801FC7A0.c)
 *     sub_1801FCD34 @ 0x1801FCD34 (sub_1801FCD34.c)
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
 *     sub_18041566C @ 0x18041566C (sub_18041566C.c)
 *     sub_1804651A0 @ 0x1804651A0 (sub_1804651A0.c)
 *     sub_1804652A0 @ 0x1804652A0 (sub_1804652A0.c)
 *     sub_1804FFFC0 @ 0x1804FFFC0 (sub_1804FFFC0.c)
 *     sub_1805000A0 @ 0x1805000A0 (sub_1805000A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1801FCC74(__int64 a1, __int64 a2)
{
  int MatchingRestrictedErrorInfo; // ebx
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  MatchingRestrictedErrorInfo = a1;
  if ( (_DWORD)a1 == -2147417848 || (_DWORD)a1 == -2147023174 || (_DWORD)a1 == -1996357631 )
  {
    RoTransformError(a1, 0LL, 0LL);
    MatchingRestrictedErrorInfo = 0;
  }
  if ( (unsigned int)IsErrorPropagationEnabled() )
  {
    if ( MatchingRestrictedErrorInfo < 0 )
    {
      v5 = 0LL;
      sub_180008184(&v5);
      MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo((unsigned int)MatchingRestrictedErrorInfo, &v5);
      if ( MatchingRestrictedErrorInfo >= 0 )
        MatchingRestrictedErrorInfo = RoReportFailedDelegate(a2, v5);
      sub_180008184(&v5);
    }
  }
  else if ( MatchingRestrictedErrorInfo < 0 )
  {
    RoTransformError((unsigned int)MatchingRestrictedErrorInfo, 0LL, 0LL);
    return 0;
  }
  return (unsigned int)MatchingRestrictedErrorInfo;
}
