/*
 * XREFs of ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x1804673C0
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804633F8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800706BC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ @ 0x180468158 (-_InitializePrevNextButtons@CTransportControlsElement@@AEAAJXZ.c)
 *     ?_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ @ 0x1804681D8 (-_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ.c)
 *     ??0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z @ 0x18046BA18 (--0CTransportControlsManager@@QEAA@PEAVCTransportControlsElement@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTransportControlsElement::Initialize(CTransportControlsElement *this, HWND__ *hwnd, bool fBidi)
{
  CTransportControlsManager *v6; // rax
  signed int NextButtons; // ecx
  CAutoMemPtr<shell::TaskScheduler> *p_spScheduler; // rdx

  if ( !this->_pTCManager )
  {
    v6 = (CTransportControlsManager *)operator new(0xD8uLL, &std::nothrow);
    if ( v6 )
      CTransportControlsManager::CTransportControlsManager(v6, this, hwnd);
    this->_pTCManager = v6;
  }
  NextButtons = this->_pTCManager == 0LL ? 0x8007000E : 0;
  if ( this->_pTCManager )
  {
    this->_fBidi = fBidi;
    NextButtons = CTransportControlsElement::_InitializePrevNextButtons(this);
    if ( NextButtons >= 0 )
    {
      NextButtons = CTransportControlsElement::_InitializeSwitcherButton(this);
      if ( NextButtons >= 0 )
      {
        NextButtons = 0;
        p_spScheduler = &this->_pTCManager->_spScheduler;
        if ( !p_spScheduler->_obj )
          return (unsigned int)shell::TaskScheduler::CreateInstance(
                                 &CTransportControlsManager::TOID_MTC_TaskScheduler,
                                 &p_spScheduler->_obj);
      }
    }
  }
  return (unsigned int)NextButtons;
}
