/*
 * XREFs of ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180063F50
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$18 @ 0x180068E68 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_1_::dtor$2 @ 0x1800C369C (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::StartConsumingForwarder_::_1_::dtor$0 @ 0x180137055 (_Microsoft--Diagnostics--EtwSession--StartConsumingForwarder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$1 @ 0x18016BE0C (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetStoreConfiguration_::_1_::dtor$1 @ 0x18016D3ED (_Microsoft--Diagnostics--EventTranscriptManager--SetStoreConfiguration_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180062B3C (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(a1 + 152);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
