/*
 * XREFs of ??1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800852D4
 * Callers:
 *     _Microsoft::Diagnostics::CSevilleManager::CSevilleManager_::_1_::dtor$2 @ 0x180054A00 (_Microsoft--Diagnostics--CSevilleManager--CSevilleManager_--_1_--dtor$2.c)
 *     ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094644 (--_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B05A0 (--1CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CSevilleManager::_CSevilleManager_::_1_::dtor$1 @ 0x1800B0688 (_Microsoft--Diagnostics--CSevilleManager--_CSevilleManager_--_1_--dtor$1.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800133A8 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CHeartBeat::~CHeartBeat(Microsoft::Diagnostics::CHeartBeat *this)
{
  Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(this);
  std::wstring::_Tidy((_QWORD *)this + 28, 1, 0LL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 32));
  std::wstring::_Tidy(this, 1, 0LL);
}
