/*
 * XREFs of ?get_IsEnabled@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CB130
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801CA968 (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioAirplaneMode::get_IsEnabled(
        SystemSettings::DataModel::CRadioAirplaneMode *this,
        bool *a2)
{
  bool v3; // al
  SystemSettings::DataModel::DelayedProgressDisplayer *v4; // rcx

  v3 = dword_180409270 != 0;
  *a2 = dword_180409270 != 0;
  if ( v3 )
  {
    v4 = (SystemSettings::DataModel::DelayedProgressDisplayer *)*((_QWORD *)this + 29);
    if ( v4 )
      SystemSettings::DataModel::DelayedProgressDisplayer::Stop(v4);
  }
  *a2 = 1;
  return 0LL;
}
