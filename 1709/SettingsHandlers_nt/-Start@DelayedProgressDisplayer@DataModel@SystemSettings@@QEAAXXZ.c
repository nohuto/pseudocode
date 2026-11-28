/*
 * XREFs of ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x18019A3F0
 * Callers:
 *     ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18019A200 (-SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18019A2C0 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::DelayedProgressDisplayer::Start(
        SystemSettings::DataModel::DelayedProgressDisplayer *this)
{
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 1) )
  {
    pftDueTime.dwHighDateTime = -1;
    pftDueTime.dwLowDateTime = -10000000;
    _InterlockedExchange((volatile __int32 *)this + 6, 1);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 1), &pftDueTime, 0, 0);
  }
}
