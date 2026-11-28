/*
 * XREFs of ??0COsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C064
 * Callers:
 *     ??$make_unique@VCOsEvents@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCOsEvents@Diagnostics@Microsoft@@U?$default_delete@VCOsEvents@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006BF68 (--$make_unique@VCOsEvents@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCOsEvents@Diagnosti.c)
 * Callees:
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031DC0 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006BFFC (-UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::COsEvents *__fastcall Microsoft::Diagnostics::COsEvents::COsEvents(
        Microsoft::Diagnostics::COsEvents *this)
{
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v3; // rax
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::COsEvents::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 52) = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::COsEvents::TimerCallback,
                      this,
                      0LL);
  *((_QWORD *)this + 1) = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    Microsoft::Diagnostics::COsEvents::UpdateStateCaptureAbsoluteTimer(this);
  v3 = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)Microsoft::Diagnostics::COsEvents::TimerCallback, this, 0LL);
  *((_QWORD *)this + 2) = v3;
  if ( v3 )
  {
    pftDueTime = (_FILETIME)-300000000LL;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0xEA60u);
  }
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(xmmword_18024C4B0, this);
  return this;
}
