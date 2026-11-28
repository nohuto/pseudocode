/*
 * XREFs of ?_KillIntervalTimer@CUserEventTimer@@AEAAXXZ @ 0x180334658
 * Callers:
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x1803340B8 (--1CUserEventTimer@@EEAA@XZ.c)
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803342B0 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUserEventTimer::_KillIntervalTimer(CUserEventTimer *this)
{
  UINT_PTR v1; // rdx
  _DWORD *v3; // rax

  v1 = *((_QWORD *)this + 3);
  if ( v1 && *((_QWORD *)this + 2) )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v3 )
      LODWORD(v3) = *v3;
    if ( !(_DWORD)v3 )
    {
      KillTimer(*((HWND *)this + 4), v1);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
