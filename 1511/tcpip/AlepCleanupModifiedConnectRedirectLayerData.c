/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x1C013C548
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0078D3C (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C013B4F0 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1C013CC40 (AlepFreeCloneConnectRedirectLayerData.c)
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
