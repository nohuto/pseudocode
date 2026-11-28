/*
 * XREFs of ??$SafeRelease@VCDriveProps@@@@YAXPEAPEAVCDriveProps@@@Z @ 0x1802C5EE0
 * Callers:
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x1802C8180 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C8940 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18003ACB0 (-Release@-$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolic.c)
 */

volatile signed __int32 *__fastcall SafeRelease<CDriveProps>(volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release(result);
  return result;
}
