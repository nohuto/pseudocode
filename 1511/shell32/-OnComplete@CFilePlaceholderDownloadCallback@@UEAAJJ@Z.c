/*
 * XREFs of ?OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z @ 0x180438490
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnComplete(CFilePlaceholderDownloadCallback *this, int a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  *((_DWORD *)this + 14) = a2;
  v2 = SetEvent(*((HANDLE *)this + 6));
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
