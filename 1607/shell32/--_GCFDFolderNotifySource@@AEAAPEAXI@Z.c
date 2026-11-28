/*
 * XREFs of ??_GCFDFolderNotifySource@@AEAAPEAXI@Z @ 0x1803B025C
 * Callers:
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803B4798 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFDFolderNotifySource *__fastcall CFDFolderNotifySource::`scalar deleting destructor'(CFDFolderNotifySource *this)
{
  void *v2; // rcx
  char *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 1) = 0LL;
  }
  v3 = (char *)*((_QWORD *)this + 2);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 3));
  if ( *((_DWORD *)this + 8) )
    SHQueueUserWorkItem(CFDFolderNotifySource::s_CleanUpThreadProc, *((unsigned int *)this + 8), 0LL, 0LL, 0LL, 0LL, 0);
  CZeroInitNew::operator delete(this);
  return this;
}
