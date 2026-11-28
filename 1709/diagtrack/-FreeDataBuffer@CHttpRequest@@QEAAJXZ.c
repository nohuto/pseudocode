/*
 * XREFs of ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180144A98
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CHttpRequest::FreeDataBuffer(CHttpRequest *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 113);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 113) = 0LL;
  }
  *((_DWORD *)this + 229) = 0;
  *((_DWORD *)this + 228) = 0;
  return 0LL;
}
