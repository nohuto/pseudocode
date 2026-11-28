/*
 * XREFs of ??1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D22B8
 * Callers:
 *     _Microsoft::Diagnostics::CAriaTenant::CAriaTenant_::_1_::dtor$2 @ 0x1800929C6 (_Microsoft--Diagnostics--CAriaTenant--CAriaTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CSevilleTenant::CSevilleTenant_::_1_::dtor$2 @ 0x1800929F5 (_Microsoft--Diagnostics--CSevilleTenant--CSevilleTenant_--_1_--dtor$2.c)
 *     ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F90 (--_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180161AE0 (--_GCAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180162E18 (--1CSevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004D10 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::~CHeartBeat(Microsoft::Diagnostics::CHeartBeat *this)
{
  Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(this);
  std::wstring::_Tidy_deallocate_only((__int64)this + 280);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 40));
  std::wstring::_Tidy_deallocate_only((__int64)this);
}
