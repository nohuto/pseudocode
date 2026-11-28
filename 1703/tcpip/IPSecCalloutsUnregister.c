/*
 * XREFs of IPSecCalloutsUnregister @ 0x1C02169D0
 * Callers:
 *     IPSecCalloutsRegister @ 0x1C0210E0C (IPSecCalloutsRegister.c)
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IPSecCalloutsUnregister(__int64 a1)
{
  __int64 v1; // rdi
  const GUID **v2; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    v1 = a1;
    v2 = (const GUID **)&gIPSecCalloutRegistrationInfo;
    do
    {
      result = FwpsCalloutUnregisterByKey0(*v2);
      v2 += 4;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
