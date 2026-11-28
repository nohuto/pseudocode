/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0144D98
 * Callers:
 *     AleInspectConnectRequest @ 0x1C001B428 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C0143B30 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1C0145490 (AlepFreeCloneConnectRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedConnectRedirectLayerData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  while ( a1 )
  {
    result = AlepFreeCloneConnectRedirectLayerData(a1, &v2);
    a1 = v2;
  }
  return result;
}
