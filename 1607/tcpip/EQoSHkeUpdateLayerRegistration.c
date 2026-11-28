/*
 * XREFs of EQoSHkeUpdateLayerRegistration @ 0x1C0095E40
 * Callers:
 *     EQoSHkeClientNotifyAttachProvider @ 0x1C01EEF80 (EQoSHkeClientNotifyAttachProvider.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C01F2140 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 */

__int64 EQoSHkeUpdateLayerRegistration()
{
  char v0; // bl
  __int64 *v1; // rcx
  __int64 *v3; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v1 = (__int64 *)EQoSPolicyTableList;
  while ( v1 != &EQoSPolicyTableList )
  {
    v3 = v1;
    v1 = (__int64 *)*v1;
    if ( v3[7] )
    {
      v0 = 1;
      break;
    }
  }
  _InterlockedDecrement(&dword_1C01CC4C8);
  KeLowerIrql(NewIrql);
  if ( v0 == 1 )
    return EQoSHkeRegister();
  else
    return EQoSHkeDeregister();
}
