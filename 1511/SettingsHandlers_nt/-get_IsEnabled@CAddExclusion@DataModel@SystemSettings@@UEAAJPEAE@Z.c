/*
 * XREFs of ?get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801FD9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x1801FD5C8 (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddExclusion::get_IsEnabled(
        SystemSettings::DataModel::CAddExclusion *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = CDataLayerBase::IsExclusionEnabled(this, (bool *)&v3);
  return 0LL;
}
