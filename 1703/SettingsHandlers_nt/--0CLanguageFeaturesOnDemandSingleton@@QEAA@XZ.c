/*
 * XREFs of ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x18001605C
 * Callers:
 *     _dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x180002030 (_dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180016184 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 */

// Hidden C++ exception states: #wind=3
CLanguageFeaturesOnDemandSingleton *__fastcall CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  __int64 v1; // rcx

  g_LanguageFeaturesOnDemandSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_180406838 = 0;
  qword_180406840 = 0LL;
  word_180406858 = 0;
  byte_18040685A = 0;
  InitializeCriticalSectionEx(&stru_180406860, 0, 0);
  dword_180406888 = 0;
  InitializeCriticalSectionEx(&stru_180406890, 0, 0);
  qword_1804068B8 = 0LL;
  byte_1804068C0 = 0;
  qword_1804068C8 = 0LL;
  dword_1804068D0 = -2147418113;
  qword_180406850 = (__int64)&qword_180406848;
  qword_180406848 = (__int64)&qword_180406848;
  g_LanguageFeaturesOnDemandSingleton = &CLanguageFeaturesOnDemandSingleton::`vftable';
  InitializeSRWLock(&stru_1804068D8);
  qword_1804068E0 = 0LL;
  qword_1804068E8 = 0LL;
  xmmword_1804068F0 = 0LL;
  qword_180406900 = 0LL;
  qword_180406908 = 0LL;
  qword_180406900 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode(v1);
  xmmword_180406910 = 0LL;
  dword_180406838 = 2;
  return (CLanguageFeaturesOnDemandSingleton *)&g_LanguageFeaturesOnDemandSingleton;
}
