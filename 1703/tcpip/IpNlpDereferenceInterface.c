/*
 * XREFs of IpNlpDereferenceInterface @ 0x1C0086CF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C0086D18 (IppDereferenceNlClient.c)
 */

__int64 __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(PVOID *)a1);
  return IppDereferenceInterface(v1);
}
