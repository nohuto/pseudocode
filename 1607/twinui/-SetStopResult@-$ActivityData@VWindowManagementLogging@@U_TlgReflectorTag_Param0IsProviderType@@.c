/*
 * XREFs of ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18012D364
 * Callers:
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012D194 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012D29C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ??$StopWithResult@W4StopCoordinationReason@TransitionCoordinatorTelemetry@@@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXJ$$QEAW4StopCoordinationReason@1@@Z @ 0x18053EFA8 (--$StopWithResult@W4StopCoordinationReason@TransitionCoordinatorTelemetry@@@TransitionCoordinati.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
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
