/*
 * XREFs of ?get_IsEnabled@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232590
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x180231EA4 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::get_IsEnabled(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( *((_DWORD *)this + 50) )
    v2 = !CDataLayerBase::IsSideBySide(this);
  *a2 = v2;
  return 0LL;
}
