/*
 * XREFs of ?_OnComplete@CFilePlaceholderThumbnailCallback@@AEAAJJ@Z @ 0x18041046C
 * Callers:
 *     ?OnCompleteForThumbnail@CFilePlaceholderThumbnailCallback@@UEAAJJII@Z @ 0x18040FFA0 (-OnCompleteForThumbnail@CFilePlaceholderThumbnailCallback@@UEAAJJII@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CFilePlaceholderThumbnailCallback::_OnComplete(CFilePlaceholderThumbnailCallback *this, int a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  *((_DWORD *)this + 12) = a2;
  v2 = SetEvent(*((HANDLE *)this + 5));
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
