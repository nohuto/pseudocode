/*
 * XREFs of InetInspectReferenceEndpoint @ 0x1C0116F90
 * Callers:
 *     WfpAleAcquireStackEndpoint @ 0x1C0141860 (WfpAleAcquireStackEndpoint.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1C0142310 (AleDuplicateDeactivateNotifyContext.c)
 * Callees:
 *     <none>
 */

void __fastcall InetInspectReferenceEndpoint(volatile signed __int32 *a1, int a2)
{
  switch ( a2 )
  {
    case 2:
      _InterlockedIncrement(a1 + 6);
      break;
    case 3:
      _InterlockedIncrement(a1 + 26);
      break;
    case 4:
    case 5:
      _InterlockedIncrement(a1 + 4);
      break;
  }
}
