/*
 * XREFs of ?Stop@CRunningTime@@QEAAXXZ @ 0x18007C4BC
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunningTime::Stop(CRunningTime *this)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax

  TickCount64 = GetTickCount64();
  if ( TickCount64 >= *((_QWORD *)this + 4) )
  {
    v3 = *((_QWORD *)this + 1);
    v4 = v3 + TickCount64 - *((_QWORD *)this + 4);
    v5 = -1LL;
    if ( v4 >= v3 )
      v5 = v4;
    *((_QWORD *)this + 1) = v5;
    if ( v4 >= v3 )
    {
      ++*((_QWORD *)this + 3);
      *((_QWORD *)this + 2) = v5 / *((_QWORD *)this + 3);
    }
  }
}
