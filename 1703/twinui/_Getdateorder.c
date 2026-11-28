/*
 * XREFs of _Getdateorder @ 0x18011DBA0
 * Callers:
 *     ?_Init@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18010E378 (-_Init@-$time_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@IEAAXAEBV_Locinfo@2.c)
 *     ?_Init@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18010E3B4 (-_Init@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@IEAAXAEBV_Locinf.c)
 *     ?_Init@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18011A340 (-_Init@-$time_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@IEAAXAEBV_Locinfo@2.c)
 * Callees:
 *     _GetLocaleHandleById @ 0x1801001D8 (_GetLocaleHandleById.c)
 *     __crtGetLocaleInfoEx_Stub @ 0x180100290 (__crtGetLocaleInfoEx_Stub.c)
 */

__int64 __fastcall Getdateorder()
{
  LCID LocaleHandleById; // eax
  unsigned int v1; // ebx
  wchar_t buf[2]; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)buf = 0;
  LocaleHandleById = GetLocaleHandleById(5u);
  v1 = 2;
  _crtGetLocaleInfoEx_Stub(LocaleHandleById, 0x22u, buf, 2);
  if ( buf[0] != 48 )
  {
    if ( buf[0] == 49 )
    {
      return 1;
    }
    else
    {
      v1 = 0;
      if ( buf[0] == 50 )
        return 3;
    }
  }
  return v1;
}
