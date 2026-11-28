/*
 * XREFs of ?IsDisableAntiSpyware@CDataLayerBase@@QEAAEXZ @ 0x180231DC0
 * Callers:
 *     ?GetValue@CDefenderSideBySide@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231760 (-GetValue@CDefenderSideBySide@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsSideBySide@CDataLayerBase@@QEAAEXZ @ 0x180231EA4 (-IsSideBySide@CDataLayerBase@@QEAAEXZ.c)
 *     ?get_IsApplicable@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180232510 (-get_IsApplicable@CDefenderSideBySide@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

unsigned __int8 __fastcall CDataLayerBase::IsDisableAntiSpyware(CDataLayerBase *this)
{
  char v1; // bl

  v1 = 0;
  if ( !qword_180451B78 || !(unsigned int)qword_180451B78(this) )
    return 1;
  return v1;
}
