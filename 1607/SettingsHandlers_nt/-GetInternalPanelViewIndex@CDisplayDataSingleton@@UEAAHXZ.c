/*
 * XREFs of ?GetInternalPanelViewIndex@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BEAB0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsInternalDisplay@CDisplayData@@QEAA_NH@Z @ 0x1800DA8A0 (-IsInternalDisplay@CDisplayData@@QEAA_NH@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetInternalPanelViewIndex(CDisplayData **this)
{
  int i; // ebx

  for ( i = 0; i < (int)CDisplayDataSingleton::GetViewCount((CDisplayDataSingleton *)this); ++i )
  {
    if ( CDisplayData::_IsViewActive(this[31], i, 0) && CDisplayData::IsInternalDisplay(this[31], i) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
