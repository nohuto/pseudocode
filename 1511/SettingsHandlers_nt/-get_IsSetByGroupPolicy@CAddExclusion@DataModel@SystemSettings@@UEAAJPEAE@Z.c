/*
 * XREFs of ?get_IsSetByGroupPolicy@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801FDA30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x1801FD5C8 (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddExclusion::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CAddExclusion *this,
        bool *a2)
{
  bool v3; // bl
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v5 = 0;
  if ( !CDataLayerBase::IsExclusionEnabled(this, (bool *)&v5) )
    v3 = v5 != 0;
  *a2 = v3;
  return 0LL;
}
