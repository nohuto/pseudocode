/*
 * XREFs of ?SetStopResult@?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1802F1FDC
 * Callers:
 *     ??$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@Z @ 0x1802EEE24 (--$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EF7DC (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802F2444 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        __int64 a1,
        int a2,
        _DWORD *a3)
{
  if ( *(int *)(a1 + 72) < 1 )
    __fastfail(7u);
  if ( *(int *)(a1 + 76) >= 0 )
    *(_DWORD *)(a1 + 76) = a2;
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 76);
  return (*(_DWORD *)(a1 + 72))-- == 1;
}
