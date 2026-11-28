/*
 * XREFs of ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18035E2F0
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18035D678 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18035AD78 (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x18035DE28 (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18035E858 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x18035ED90 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_HandleTimerMessage(CProgressDialogUI *this, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v10 = 0LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v8 = *((_QWORD *)this + 58);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &v10);
      if ( v10 >= 0x3E8 && !*(_DWORD *)(*((_QWORD *)this + 31) + 120LL) )
      {
        KillTimer(*((HWND *)this + 34), 1uLL);
        CProgressDialogUI::_DisplayDialog(this);
      }
    }
    return 1;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( *((_DWORD *)this + 94) && !*(_DWORD *)(*((_QWORD *)this + 31) + 136LL) )
    {
      CProgressDialogUI::_ProcessUpdate(this, 0LL);
      v6 = *((_QWORD *)this + 58);
      if ( v6 )
        (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v10);
      v7 = *((_QWORD *)this + 68);
      if ( !v7 )
      {
        *((_QWORD *)this + 68) = v10;
        return 1;
      }
      if ( v10 - v7 < 0x3E8 )
        return 1;
    }
    KillTimer(*((HWND *)this + 34), 2uLL);
    CProgressDialogUI::EndDialog(this);
    return 1;
  }
  if ( v5 == 1 )
  {
    KillTimer(*((HWND *)this + 34), 3uLL);
    CProgressDialogUI::_SetProgressState(this, 1uLL);
  }
  return v2;
}
