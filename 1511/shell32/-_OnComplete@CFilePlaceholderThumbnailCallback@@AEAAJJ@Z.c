/*
 * XREFs of ?_OnComplete@CFilePlaceholderThumbnailCallback@@AEAAJJ@Z @ 0x1803EB354
 * Callers:
 *     ?OnCompleteForThumbnail@CFilePlaceholderThumbnailCallback@@UEAAJJII@Z @ 0x1803EAEC0 (-OnCompleteForThumbnail@CFilePlaceholderThumbnailCallback@@UEAAJJII@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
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
