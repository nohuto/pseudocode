/*
 * XREFs of ?get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180234E30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x180231E4C (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddExclusion::get_IsEnabled(
        SystemSettings::DataModel::CAddExclusion *this,
        bool *a2)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = CDataLayerBase::IsExclusionEnabled(this, (bool *)&v3);
  return 0LL;
}
