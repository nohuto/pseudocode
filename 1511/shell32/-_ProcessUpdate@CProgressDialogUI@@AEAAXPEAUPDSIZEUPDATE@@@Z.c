/*
 * XREFs of ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18003162C
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x180031818 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180031984 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1803577B0 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x1800311C4 (-_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18003149C (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x180356C8C (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x180357F40 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 */

void __fastcall CProgressDialogUI::_ProcessUpdate(CProgressDialogUI *this, struct PDSIZEUPDATE *lpMem)
{
  int v2; // edi
  __int64 v4; // rax
  BOOL v5; // esi

  v2 = 0;
  if ( lpMem )
  {
    v5 = *(_DWORD *)(*((_QWORD *)this + 31) + 168LL) == 1 && *((_QWORD *)this + 66) < *((_QWORD *)lpMem + 3);
    *((_QWORD *)this + 63) = *(_QWORD *)lpMem;
    *((_QWORD *)this + 64) = *((_QWORD *)lpMem + 1);
    *((_QWORD *)this + 65) = *((_QWORD *)lpMem + 2);
    *((_QWORD *)this + 66) = *((_QWORD *)lpMem + 3);
    CZeroInitNew::operator delete(lpMem);
    if ( v5 )
      CProgressDialogUI::_ChangeHeader(this);
    if ( !*((_DWORD *)this + 101) )
    {
      *((_DWORD *)this + 101) = 1;
      v2 = 1;
    }
  }
  CProgressDialogUI::_UpdateProgressBar(this);
  v4 = *((_QWORD *)this + 31);
  if ( !*(_DWORD *)(v4 + 140) && !*(_DWORD *)(v4 + 124) )
  {
    if ( (*(_BYTE *)(v4 + 168) & 0x12) != 0 )
      CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this);
    else
      CProgressDialogUI::_UpdateTimedStats(this, v2);
  }
}
