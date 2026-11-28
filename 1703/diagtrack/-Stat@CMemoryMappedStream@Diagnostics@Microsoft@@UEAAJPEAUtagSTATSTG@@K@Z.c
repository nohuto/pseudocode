/*
 * XREFs of ?Stat@CMemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180077C20
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180079ADE (memset.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CMemoryMappedStream::Stat(
        Microsoft::Diagnostics::CMemoryMappedStream *this,
        struct tagSTATSTG *a2)
{
  memset(a2, 0, sizeof(struct tagSTATSTG));
  return 2147500033LL;
}
