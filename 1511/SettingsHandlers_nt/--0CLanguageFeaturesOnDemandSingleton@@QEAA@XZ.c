/*
 * XREFs of ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x180003710
 * Callers:
 *     _dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x180001C80 (_dynamic_initializer_for__g_LanguageFeaturesOnDemandSingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x1800022D0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 */

// Hidden C++ exception states: #wind=9
CLanguageFeaturesOnDemandSingleton *__fastcall CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  g_LanguageFeaturesOnDemandSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A35F8 = 0;
  qword_1803A3600 = 0LL;
  word_1803A3618 = 0;
  byte_1803A361A = 0;
  InitializeCriticalSectionEx(&stru_1803A3620, 0, 0);
  dword_1803A3648 = 0;
  InitializeCriticalSectionEx(&stru_1803A3650, 0, 0);
  qword_1803A3678 = 0LL;
  byte_1803A3680 = 0;
  qword_1803A3688 = 0LL;
  dword_1803A3690 = -2147418113;
  qword_1803A3610 = (__int64)&qword_1803A3608;
  qword_1803A3608 = (__int64)&qword_1803A3608;
  g_LanguageFeaturesOnDemandSingleton = &CLanguageFeaturesOnDemandSingleton::`vftable';
  InitializeSRWLock(&stru_1803A3698);
  qword_1803A36A0 = 0LL;
  qword_1803A36A8 = 0LL;
  xmmword_1803A36B0 = 0LL;
  qword_1803A36C0 = 0LL;
  qword_1803A36C8 = 0LL;
  qword_1803A36C0 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode();
  xmmword_1803A36D0 = 0LL;
  dword_1803A35F8 = 2;
  return (CLanguageFeaturesOnDemandSingleton *)&g_LanguageFeaturesOnDemandSingleton;
}
