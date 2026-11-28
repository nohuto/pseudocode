/*
 * XREFs of ?GetBindInfo@CImageDownloadTask@@UEAAJPEAKPEAU_tagBINDINFO@@@Z @ 0x18021E660
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall CImageDownloadTask::GetBindInfo(
        CImageDownloadTask *this,
        unsigned int *pgrfBINDINFOF,
        _tagBINDINFO *pbi)
{
  __int64 result; // rax
  unsigned int cbSize; // edi

  result = 2147942487LL;
  if ( pgrfBINDINFOF && pbi && pbi->cbSize )
  {
    *pgrfBINDINFOF = 2113;
    cbSize = pbi->cbSize;
    memset_0(pbi, 0, pbi->cbSize);
    if ( cbSize >= 0x78 )
    {
      pbi->dwBindVerb = 0;
      pbi->cbSize = cbSize;
    }
    return 0LL;
  }
  return result;
}
