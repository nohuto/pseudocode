/*
 * XREFs of ?PerformDelayedInitialization@CRawInputProvider@@UEAAJXZ @ 0x180195D50
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CRawInputProvider::PerformDelayedInitialization(CRawInputProvider *this)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  v3 = SHCreateWorkerWindowW(CRawInputProvider::s_WndProc, -3LL, 0LL, 0LL, 0LL, (char *)this - 16);
  *((_QWORD *)this + 16) = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
