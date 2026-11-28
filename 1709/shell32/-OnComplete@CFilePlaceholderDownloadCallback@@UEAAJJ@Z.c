/*
 * XREFs of ?OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z @ 0x1803C82D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800B86F8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnComplete(CFilePlaceholderDownloadCallback *this, void *a2)
{
  *((_DWORD *)this + 18) = (_DWORD)a2;
  wil::details::SetEvent(*((wil::details **)this + 8), a2);
  return 0LL;
}
