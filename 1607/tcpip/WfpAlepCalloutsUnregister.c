/*
 * XREFs of WfpAlepCalloutsUnregister @ 0x1C014FD84
 * Callers:
 *     WfpAlepCalloutsRegister @ 0x1C007E1CC (WfpAlepCalloutsRegister.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 *     WfpAleUninitializeCallouts @ 0x1C014FD78 (WfpAleUninitializeCallouts.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpAlepCalloutsUnregister(__int64 a1)
{
  __int64 v1; // rdi
  const GUID **v2; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    v1 = a1;
    v2 = (const GUID **)&callouts;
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
