/*
 * XREFs of ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x180013130
 * Callers:
 *     _dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x180001D60 (_dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x18001326C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 */

// Hidden C++ exception states: #wind=9
CLanguageFeaturesOnDemandSingleton *__fastcall CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  __int64 v1; // rcx

  g_LanguageFeaturesOnDemandSingleton = &SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::`vftable';
  dword_18044F5A8 = 0;
  qword_18044F5B0 = 0LL;
  word_18044F5C8 = 0;
  byte_18044F5CA = 0;
  InitializeCriticalSectionEx(&stru_18044F5D0, 0, 0);
  dword_18044F5F8 = 0;
  InitializeCriticalSectionEx(&stru_18044F600, 0, 0);
  qword_18044F628 = 0LL;
  byte_18044F630 = 0;
  qword_18044F638 = 0LL;
  dword_18044F640 = -2147418113;
  qword_18044F5C0 = (__int64)&qword_18044F5B8;
  qword_18044F5B8 = (__int64)&qword_18044F5B8;
  g_LanguageFeaturesOnDemandSingleton = &CLanguageFeaturesOnDemandSingleton::`vftable';
  InitializeSRWLock(&stru_18044F648);
  qword_18044F650 = 0LL;
  qword_18044F658 = 0LL;
  xmmword_18044F660 = 0LL;
  qword_18044F670 = 0LL;
  qword_18044F678 = 0LL;
  qword_18044F670 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode(v1);
  xmmword_18044F680 = 0LL;
  dword_18044F5A8 = 2;
  return (CLanguageFeaturesOnDemandSingleton *)&g_LanguageFeaturesOnDemandSingleton;
}
