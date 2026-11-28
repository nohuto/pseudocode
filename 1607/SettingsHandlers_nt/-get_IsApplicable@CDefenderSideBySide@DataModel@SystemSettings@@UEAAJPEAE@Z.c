/*
 * XREFs of ?get_IsApplicable@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDisableAntiSpyware@CDataLayerBase@@QEAAEXZ @ 0x180231DC0 (-IsDisableAntiSpyware@CDataLayerBase@@QEAAEXZ.c)
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x180231EA4 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderSideBySide::get_IsApplicable(
        SystemSettings::DataModel::CDefenderSideBySide *this,
        unsigned __int8 *a2)
{
  CDataLayerBase *v3; // rcx
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( CDataLayerBase::IsDisableAntiSpyware(this) || CDataLayerBase::IsSideBySide(v3) )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
