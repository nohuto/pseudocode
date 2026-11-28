/*
 * XREFs of WfpAlepCalloutsUnregister @ 0x1C0159118
 * Callers:
 *     WfpAleInitialize @ 0x1C00B08D8 (WfpAleInitialize.c)
 *     WfpAlepCalloutsRegister @ 0x1C00B32E8 (WfpAlepCalloutsRegister.c)
 *     WfpAleUninitialize @ 0x1C014B4B0 (WfpAleUninitialize.c)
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
