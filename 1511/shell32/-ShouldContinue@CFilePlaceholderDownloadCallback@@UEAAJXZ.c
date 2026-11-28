/*
 * XREFs of ?ShouldContinue@CFilePlaceholderDownloadCallback@@UEAAJXZ @ 0x1804395D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::ShouldContinue(CFilePlaceholderDownloadCallback *this)
{
  return *((_BYTE *)this + 40) != 0 ? 0x800704C7 : 0;
}
