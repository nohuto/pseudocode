/*
 * XREFs of ?Stat@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1800050D0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Stat(
        Microsoft::Diagnostics::FileWrapStream *this,
        struct tagSTATSTG *a2)
{
  memset(a2, 0, sizeof(struct tagSTATSTG));
  return 2147500033LL;
}
