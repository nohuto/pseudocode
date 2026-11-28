/*
 * XREFs of ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x18000C098
 * Callers:
 *     _dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x1800024E0 (_dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x18000DF30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 */

// Hidden C++ exception states: #wind=3
CLanguageFeaturesOnDemandSingleton *__fastcall CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  __int64 v1; // rcx

  g_LanguageFeaturesOnDemandSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803B9EB8 = 0;
  qword_1803B9EC0 = 0LL;
  word_1803B9ED8 = 0;
  byte_1803B9EDA = 0;
  InitializeCriticalSectionEx(&stru_1803B9EE0, 0, 0);
  dword_1803B9F08 = 0;
  InitializeCriticalSectionEx(&stru_1803B9F10, 0, 0);
  qword_1803B9F38 = 0LL;
  byte_1803B9F40 = 0;
  qword_1803B9F48 = 0LL;
  dword_1803B9F50 = -2147418113;
  qword_1803B9ED0 = (__int64)&qword_1803B9EC8;
  qword_1803B9EC8 = (__int64)&qword_1803B9EC8;
  g_LanguageFeaturesOnDemandSingleton = &CLanguageFeaturesOnDemandSingleton::`vftable';
  InitializeSRWLock(&stru_1803B9F58);
  qword_1803B9F60 = 0LL;
  qword_1803B9F68 = 0LL;
  xmmword_1803B9F70 = 0LL;
  xmmword_1803B9F80 = 0LL;
  *(_QWORD *)&xmmword_1803B9F80 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode(v1);
  xmmword_1803B9F90 = 0LL;
  dword_1803B9EB8 = 2;
  return (CLanguageFeaturesOnDemandSingleton *)&g_LanguageFeaturesOnDemandSingleton;
}
