/*
 * XREFs of ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800C85CC
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeHost_::_1_::dtor$21 @ 0x180089B60 (_Microsoft--Diagnostics--CLifetimeManager--InitializeHost_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::CETWConsumer::StartConsumingForwarder_::_1_::dtor$0 @ 0x180090838 (_Microsoft--Diagnostics--CETWConsumer--StartConsumingForwarder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::StartConsumingForwarder_::_1_::dtor$0 @ 0x18015C760 (_Microsoft--Diagnostics--CAgentETWConsumer--StartConsumingForwarder_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18006C5CC (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 152;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(a1 + 152);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
