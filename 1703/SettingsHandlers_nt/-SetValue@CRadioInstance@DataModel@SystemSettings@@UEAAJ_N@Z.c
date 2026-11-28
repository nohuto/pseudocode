/*
 * XREFs of ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801CA630
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x1801CAFDC (-_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::SetValue(_BYTE *pv)
{
  unsigned int v1; // ebx
  signed int LastError; // eax
  _TP_WORK *ThreadpoolWork; // rax

  v1 = 0;
  if ( !pv[216] )
    return (unsigned int)SystemSettings::DataModel::CRadioInstance::_SetValue();
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)SystemSettings::DataModel::CRadioAirplaneMode::CallOnValueChanged,
                     pv,
                     0LL);
  if ( !ThreadpoolWork )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return (unsigned int)LastError;
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  return v1;
}
