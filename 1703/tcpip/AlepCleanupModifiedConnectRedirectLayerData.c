/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0143B88
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0076050 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C01428D0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1C01442B0 (AlepFreeCloneConnectRedirectLayerData.c)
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
