/*
 * XREFs of ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180010120
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18000FAF0 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180010830 (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 */

__int64 __fastcall CHttpRequest::FreeDataBuffer(CHttpRequest *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 110);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 110) = 0LL;
  }
  *((_DWORD *)this + 223) = 0;
  *((_DWORD *)this + 222) = 0;
  return 0LL;
}
