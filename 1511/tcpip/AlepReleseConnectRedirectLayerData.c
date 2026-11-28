/*
 * XREFs of AlepReleseConnectRedirectLayerData @ 0x1C013CE70
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C013C3E0 (AlepAllocateCloneConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AlepReleseConnectRedirectLayerData(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 79, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return WfpPoolFree((void **)&v2);
  return result;
}
