/*
 * XREFs of ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x18001C720
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18001CE0C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18001D6BC (--1CHttpRequest@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 */

__int64 __fastcall CHttpRequest::FreeDataBuffer(CHttpRequest *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 112);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 112) = 0LL;
  }
  *((_DWORD *)this + 227) = 0;
  *((_DWORD *)this + 226) = 0;
  return 0LL;
}
