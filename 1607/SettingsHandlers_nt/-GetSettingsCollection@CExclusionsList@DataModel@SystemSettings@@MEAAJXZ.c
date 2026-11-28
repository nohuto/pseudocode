/*
 * XREFs of ?GetSettingsCollection@CExclusionsList@DataModel@SystemSettings@@MEAAJXZ @ 0x180234330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExclusionsList::GetSettingsCollection(
        SystemSettings::DataModel::CExclusionsList *this)
{
  if ( !*((_BYTE *)this + 240) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CExclusionsList *, SystemSettings::DataModel::CExclusionsList *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  return 0LL;
}
