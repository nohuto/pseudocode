/*
 * XREFs of ?GetPrimaryViewIndex@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD560
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BEAB0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800DA9B8 (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetPrimaryViewIndex(CDisplayData **this)
{
  int i; // ebx

  for ( i = 0; i < (int)CDisplayDataSingleton::GetViewCount((CDisplayDataSingleton *)this); ++i )
  {
    if ( CDisplayData::_IsViewActive(this[31], i, 0) && CDisplayData::IsPrimaryView(this[31], i) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
