/*
 * XREFs of ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@@Z @ 0x180117B2C
 * Callers:
 *     ?GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x180103E04 (-GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x180019068 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1800DB0C8 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1800E4F78 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1800EBFCC (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1800F04BC (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18011D974 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall ChsImeSettingsTraceLoggingTelemetry::ToString(__int64 a1, void **a2, int a3)
{
  __int64 v4; // rax
  wchar_t *v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v9[128]; // [rsp+48h] [rbp-F0h] BYREF
  _QWORD v10[14]; // [rsp+C8h] [rbp-70h] BYREF

  switch ( a3 )
  {
    case 0:
      v5 = L"UDL";
      goto LABEL_8;
    case 1:
      v5 = L"EUDP";
      goto LABEL_8;
    case 2:
      v5 = L"UserLexicon";
LABEL_8:
      std::wstring::wstring(a2, (void **)v5);
      return a2;
  }
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v7);
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v8, L"Unknown: ");
  std::basic_ostream<unsigned short>::operator<<(v4);
  std::basic_stringbuf<unsigned short>::str(v9, a2);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v10);
  v10[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v10);
  return a2;
}
