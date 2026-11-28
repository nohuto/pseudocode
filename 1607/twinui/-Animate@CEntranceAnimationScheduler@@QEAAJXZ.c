/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x1804C96D4
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CABE4 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CE744 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18028A550 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  __int64 v1; // rbx
  char *v3; // rdi
  int v4; // esi
  __int64 v5; // r14
  char *v6; // rcx

  v1 = 0LL;
  if ( *(_BYTE *)this )
  {
    v3 = (char *)this + 24;
    v4 = 0;
    v5 = *((_DWORD *)this + 6) & 0xFFFFFFF;
    if ( (*((_DWORD *)this + 6) & 0xFFFFFFF) != 0 )
    {
      v4 = DirectUI::DuiPVLTrigger::EnsureObject((void **)this + 2);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, _QWORD))(**((_QWORD **)this + 2) + 240LL))(
               *((_QWORD *)this + 2),
               v3,
               (char *)this + 48,
               0LL);
      if ( v4 < 0 && (_DWORD)v5 )
      {
        do
        {
          if ( (*(_DWORD *)v3 & 0x10000000) != 0 )
            v6 = (char *)*((_QWORD *)v3 + 1);
          else
            v6 = v3 + 8;
          DirectUI::Element::SetVisible(*(DirectUI::Element **)&v6[v1], 1);
          v1 += 8LL;
          --v5;
        }
        while ( v5 );
      }
      *(_DWORD *)v3 &= 0xF0000000;
      *((_DWORD *)this + 12) &= 0xF0000000;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
