/*
 * XREFs of ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015BF24
 * Callers:
 *     ??_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064134 (--_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$2 @ 0x18014109C (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$2.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801411C0 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$2 @ 0x180142226 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$2.c)
 *     ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180142250 (--_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015E754 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::~HeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
  std::wstring::_Tidy_deallocate((__int64)this + 304);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  std::wstring::_Tidy_deallocate((__int64)this);
}
