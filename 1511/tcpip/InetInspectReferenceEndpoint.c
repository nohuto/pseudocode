/*
 * XREFs of InetInspectReferenceEndpoint @ 0x1C0113F50
 * Callers:
 *     WfpAleAcquireStackEndpoint @ 0x1C013A7D0 (WfpAleAcquireStackEndpoint.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1C013AF70 (AleDuplicateDeactivateNotifyContext.c)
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
