/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18035CB5C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18035B918 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18035C524 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18035C5F8 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18035B0A8 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18035E140 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18035E368 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18035E62C (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 */

void __fastcall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *lpMem)
{
  int v2; // edi
  BOOL v4; // esi
  __int64 v5; // rdx
  unsigned __int16 v6; // r8
  __int64 v7; // rax

  v2 = 0;
  if ( lpMem )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 31) + 168LL) == 1 && *((_QWORD *)this + 66) < *((_QWORD *)lpMem + 3);
    *((_QWORD *)this + 63) = *(_QWORD *)lpMem;
    *((_QWORD *)this + 64) = *((_QWORD *)lpMem + 1);
    *((_QWORD *)this + 65) = *((_QWORD *)lpMem + 2);
    *((_QWORD *)this + 66) = *((_QWORD *)lpMem + 3);
    CZeroInitNew::operator delete(lpMem);
    if ( v4 )
      CProgressDialogUI::_ChangeHeader(this, v5, v6);
    if ( !*((_DWORD *)this + 101) )
    {
      *((_DWORD *)this + 101) = 1;
      v2 = 1;
    }
  }
  CProgressDialogUI::_UpdateProgressBar(this);
  v7 = *((_QWORD *)this + 31);
  if ( !*(_DWORD *)(v7 + 140) && !*(_DWORD *)(v7 + 124) )
  {
    if ( (*(_BYTE *)(v7 + 168) & 0x12) != 0 )
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
    else
      CProgressDialogUI::_UpdateTimedStats(this, v2);
  }
}
