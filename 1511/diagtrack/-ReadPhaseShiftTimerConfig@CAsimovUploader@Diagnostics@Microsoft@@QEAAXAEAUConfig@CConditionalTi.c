/*
 * XREFs of ?ReadPhaseShiftTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180009294
 * Callers:
 *     ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B530 (-NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::ReadPhaseShiftTimerConfig(
        Microsoft::Diagnostics::CAsimovUploader *this,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 3);
  *((_DWORD *)a2 + 3) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 1) = 3600000;
  *((_DWORD *)a2 + 5) = *((_DWORD *)this + 4);
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(L"PhaseShiftTimer", a2, 1);
}
