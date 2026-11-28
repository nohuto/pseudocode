/*
 * XREFs of IpNlpDereferenceInterface @ 0x1C000BD80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C000BDA8 (IppDereferenceNlClient.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 */

__int64 __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(PVOID *)a1);
  return IppDereferenceInterface(v1);
}
