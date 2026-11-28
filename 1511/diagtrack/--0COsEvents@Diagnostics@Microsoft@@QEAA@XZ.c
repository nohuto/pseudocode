/*
 * XREFs of ??0COsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008AFC
 * Callers:
 *     ??$make_unique@VCOsEvents@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCOsEvents@Diagnostics@Microsoft@@U?$default_delete@VCOsEvents@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008660 (--$make_unique@VCOsEvents@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCOsEvents@Diagnos.c)
 * Callees:
 *     ?UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x180008A8C (-UpdateStateCaptureAbsoluteTimer@COsEvents@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180008ED4 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 */

Microsoft::Diagnostics::COsEvents *__fastcall Microsoft::Diagnostics::COsEvents::COsEvents(
        Microsoft::Diagnostics::COsEvents *this)
{
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v3; // rax
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::COsEvents::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(Microsoft::Diagnostics::COsEvents::TimerCallback, this, 0LL);
  *((_QWORD *)this + 1) = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    Microsoft::Diagnostics::COsEvents::UpdateStateCaptureAbsoluteTimer(this);
  v3 = CreateThreadpoolTimer(Microsoft::Diagnostics::COsEvents::TimerCallback, this, 0LL);
  *((_QWORD *)this + 2) = v3;
  if ( v3 )
  {
    pftDueTime = (_FILETIME)-300000000LL;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0xEA60u);
  }
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
    (Microsoft::Diagnostics::CSettingsManager *)pv,
    this);
  return this;
}
