/*
 * XREFs of IppWaitIpsProvider @ 0x1C017D840
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C01655E4 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitIpsProvider(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 17528));
  IpngpDereferenceDriver();
  return v1;
}
