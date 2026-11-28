/*
 * XREFs of IpNlpDereferenceInterface @ 0x1C00AB800
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C0062D54 (IppDereferenceNlClient.c)
 */

__int64 __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(PIO_WORKITEM **)a1);
  return IppDereferenceInterface(v1);
}
