/*
 * XREFs of ??1CPenProcess@@QEAA@XZ @ 0x1800044B0
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x180004568 (-Release@CPenProcess@@QEAAKXZ.c)
 * Callees:
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800045A4 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 */

void __fastcall CPenProcess::~CPenProcess(CPenProcess *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 270) = 487424;
  v2 = (void *)*((_QWORD *)this + 138);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 138) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 136);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 136) = 0LL;
  }
  SafeReleaseAndCloseMutex((void **)this + 137);
  v4 = (void *)*((_QWORD *)this + 139);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 139) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 140);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 140) = 0LL;
  }
  memset_0((char *)this + 36, 0, 0x208uLL);
  memset_0((char *)this + 558, 0, 0x208uLL);
}
