/*
 * XREFs of ?get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180234E60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x180231E4C (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::get_IsEnabled(
        SystemSettings::DataModel::CRemoveExclusion *this,
        bool *a2)
{
  bool IsExclusionEnabled; // bl
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  IsExclusionEnabled = 0;
  v5 = 0;
  if ( *((_BYTE *)this + 248) )
    IsExclusionEnabled = CDataLayerBase::IsExclusionEnabled(this, (bool *)&v5);
  *a2 = IsExclusionEnabled;
  return 0LL;
}
