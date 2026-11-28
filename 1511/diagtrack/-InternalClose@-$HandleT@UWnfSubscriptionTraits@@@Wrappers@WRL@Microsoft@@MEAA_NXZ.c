/*
 * XREFs of ?InternalClose@?$HandleT@UWnfSubscriptionTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800857F0
 * Callers:
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003894 (--1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001F744 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$HandleT@UWnfSubscriptionTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BF7D8 (--1-$HandleT@UWnfSubscriptionTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<WnfSubscriptionTraits>::InternalClose(__int64 a1)
{
  return (unsigned int)RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(a1 + 8)) == 0;
}
