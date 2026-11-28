/*
 * XREFs of IppWaitIpsProvider @ 0x1C0160F00
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1C014E39C (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitIpsProvider(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 17576));
  IpngpDereferenceDriver();
  return v1;
}
