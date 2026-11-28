/*
 * XREFs of ?Stop@CRunningTime@@QEAAXXZ @ 0x1800E1310
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunningTime::Stop(CRunningTime *this)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rax
  ULONGLONG v4; // rdx
  ULONGLONG v5; // rcx

  TickCount64 = GetTickCount64();
  if ( TickCount64 >= *((_QWORD *)this + 4) )
  {
    v3 = TickCount64 - *((_QWORD *)this + 4);
    v4 = *((_QWORD *)this + 1);
    v5 = v4 + v3;
    if ( v4 + v3 < v4 )
    {
      *((_QWORD *)this + 1) = -1LL;
    }
    else
    {
      *((_QWORD *)this + 1) = v5;
      ++*((_QWORD *)this + 3);
      *((_QWORD *)this + 2) = v5 / *((_QWORD *)this + 3);
    }
  }
}
