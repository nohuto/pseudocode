/*
 * XREFs of ?Restart@CPenProcess@@QEAAHXZ @ 0x180001D90
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001E20 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001900 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CPenProcess::Restart(CPenProcess *this, __int64 a2, int a3)
{
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v4 = (void *)*((_QWORD *)this + 136);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 136) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 137);
  if ( v5 )
  {
    ReleaseMutex(v5);
    CloseHandle(*((HANDLE *)this + 137));
    *((_QWORD *)this + 137) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 139);
  if ( v6 )
    ResetEvent(v6);
  v7 = (void *)*((_QWORD *)this + 140);
  if ( v7 )
    ResetEvent(v7);
  if ( !(unsigned int)CPenProcess::CreateProcessW(this, *((void **)this + 138), a3) )
    return 0LL;
  *((_DWORD *)this + 270) = 1;
  return 1LL;
}
