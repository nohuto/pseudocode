/*
 * XREFs of ?get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801FD9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z @ 0x1801FD5C8 (-IsExclusionEnabled@CDataLayerBase@@QEAAEPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::get_IsEnabled(
        SystemSettings::DataModel::CRemoveExclusion *this,
        bool *a2)
{
  bool v2; // bl
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v5 = 0;
  if ( *((_BYTE *)this + 232) )
    v2 = CDataLayerBase::IsExclusionEnabled(this, (bool *)&v5) != 0;
  *a2 = v2;
  return 0LL;
}
