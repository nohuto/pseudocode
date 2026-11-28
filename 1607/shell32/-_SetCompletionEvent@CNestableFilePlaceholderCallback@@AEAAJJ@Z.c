/*
 * XREFs of ?_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z @ 0x18040F5EC
 * Callers:
 *     ?OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z @ 0x18040E500 (-OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z.c)
 *     ?OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z @ 0x18040E550 (-OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z.c)
 *     ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x18040E5C0 (-OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::_SetCompletionEvent(
        CNestableFilePlaceholderCallback *this,
        int a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  *((_DWORD *)this + 29) = a2;
  v2 = SetEvent(*((HANDLE *)this + 13));
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
