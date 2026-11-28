/*
 * XREFs of ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x18049F218
 * Callers:
 *     ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ @ 0x18049EC10 (--$MTCUIDisappeared@$$V@MTCUITelemetry@@SAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x18049D9D4 (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::MTCUIDisappeared_(MTCUITelemetry *this)
{
  MTCUILogging *v2; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  int v4; // [rsp+38h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v6; // [rsp+180h] [rbp+78h]

  if ( this->m_isAudioFlyout )
  {
    v2 = wil::details::static_lazy<MTCUILogging>::get(
           (wil::details::static_lazy<MTCUILogging> *)this,
           (int (__fastcall *)())lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_);
    m_providerHandle = v2->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v2->m_providerHandle, 0x400000000000uLL) )
      {
        v4 = GetTickCount64() - LODWORD(this->m_interactionCounter.MTCUISessionUpTime);
        *(_QWORD *)&_TlgData[2].Size = &v4;
        *(_QWORD *)&_TlgData[3].Size = &this->m_interactionCounter.howMTCUIInvoked;
        *(_QWORD *)&_TlgData[4].Size = &this->m_interactionCounter.numMTCUINextBtn;
        *(_QWORD *)&_TlgData[5].Size = &this->m_interactionCounter;
        *(_QWORD *)&_TlgData[6].Size = &this->m_interactionCounter.numMTCUIPreviousBtn;
        *(_QWORD *)&_TlgData[7].Size = &this->m_interactionCounter.numMTCUISwitcherBtn;
        *(_QWORD *)&_TlgData[8].Size = &this->m_interactionCounter.numMTCUIMetadata;
        *(_QWORD *)&_TlgData[9].Size = &this->m_interactionCounter.numHWPlayPressed;
        *(_QWORD *)&_TlgData[10].Size = &this->m_interactionCounter.numHWPausePressed;
        *(_QWORD *)&_TlgData[11].Size = &this->m_interactionCounter.numHWPlayPausePressed;
        *(_QWORD *)&_TlgData[12].Size = &this->m_interactionCounter.numHWNextPressed;
        *(_QWORD *)&_TlgData[13].Size = &this->m_interactionCounter.numHWPreviousPressed;
        *(_QWORD *)&_TlgData[14].Size = &this->m_interactionCounter.numHWFastForwardPressed;
        *(_QWORD *)&_TlgData[15].Size = &this->m_interactionCounter.numHWRewindPressed;
        *(_QWORD *)&_TlgData[16].Size = &this->m_interactionCounter.numHWChannelUpPressed;
        *(_QWORD *)&_TlgData[17].Size = &this->m_interactionCounter.numHWChannelDownPressed;
        *(_QWORD *)&_TlgData[18].Size = &this->m_interactionCounter.numHWStopPressed;
        *(_QWORD *)&_TlgData[19].Size = &this->m_interactionCounter.numHWRecordPressed;
        _TlgData[3].Ptr = 4LL;
        _TlgData[4].Ptr = 4LL;
        _TlgData[5].Ptr = 4LL;
        _TlgData[6].Ptr = 4LL;
        _TlgData[7].Ptr = 4LL;
        _TlgData[8].Ptr = 4LL;
        _TlgData[9].Ptr = 4LL;
        _TlgData[10].Ptr = 4LL;
        _TlgData[11].Ptr = 4LL;
        _TlgData[12].Ptr = 4LL;
        _TlgData[13].Ptr = 4LL;
        _TlgData[14].Ptr = 4LL;
        _TlgData[15].Ptr = 4LL;
        _TlgData[16].Ptr = 4LL;
        _TlgData[17].Ptr = 4LL;
        _TlgData[18].Ptr = 4LL;
        _TlgData[19].Ptr = 4LL;
        v6 = 4LL;
        TlgWrite(
          m_providerHandle,
          (char *)&`MTCUITelemetry::MTCUIDisappeared_'::`7'::_TlgEvent._TlgChannel,
          0LL,
          0LL,
          0x14u,
          (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
      }
    }
    this->m_isAudioFlyout = 0;
  }
}
