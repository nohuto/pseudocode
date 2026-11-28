/*
 * XREFs of ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CB170
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801CA968 (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::get_IsEnabled(
        SystemSettings::DataModel::CRadioInstance *this,
        bool *a2)
{
  bool v4; // al
  SystemSettings::DataModel::DelayedProgressDisplayer *v5; // rcx

  if ( *((_DWORD *)this + 55) == 2 )
    v4 = HIDWORD(qword_180409268) && *((_DWORD *)this + 53);
  else
    v4 = *((_DWORD *)this + 53) != 0;
  *a2 = v4;
  if ( v4 )
  {
    v5 = (SystemSettings::DataModel::DelayedProgressDisplayer *)*((_QWORD *)this + 30);
    if ( v5 )
      SystemSettings::DataModel::DelayedProgressDisplayer::Stop(v5);
  }
  if ( *((_BYTE *)this + 216) )
    *a2 = 1;
  return 0LL;
}
