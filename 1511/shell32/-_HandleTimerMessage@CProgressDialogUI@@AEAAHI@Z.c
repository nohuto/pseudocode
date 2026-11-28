/*
 * XREFs of ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x180031818
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180031984 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x180031090 (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18003162C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x180031CFC (-EndDialog@CProgressDialogUI@@QEAAXXZ.c)
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x180032B40 (-GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180032C10 (-GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x180357A38 (-_SetProgressState@CProgressDialogUI@@AEAAJK@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_HandleTimerMessage(CProgressDialogUI *this, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(CProgressTimer *__hidden, unsigned __int64 *); // rbp
  __int64 v8; // rcx
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(CProgressTimer *__hidden, unsigned __int64 *); // rbp
  unsigned __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v12 = 0LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v10 = *((_QWORD *)this + 58);
    if ( v10 )
    {
      v11 = *(__int64 (__fastcall **)(CProgressTimer *__hidden, unsigned __int64 *))(*(_QWORD *)v10 + 40LL);
      if ( v11 == CProgressTimer::GetMillisecondsProgress )
        CProgressTimer::GetMillisecondsProgress(*((CProgressTimer **)this + 58), &v12);
      else
        v11(*((CProgressTimer **)this + 58), &v12);
      if ( v12 >= 0x3E8 && !*(_DWORD *)(*((_QWORD *)this + 31) + 120LL) )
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
    if ( !*((_DWORD *)this + 94) || *(_DWORD *)(*((_QWORD *)this + 31) + 136LL) )
      goto LABEL_18;
    CProgressDialogUI::_ProcessUpdate(this, 0LL);
    v6 = *((_QWORD *)this + 58);
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(CProgressTimer *__hidden, unsigned __int64 *))(*(_QWORD *)v6 + 48LL);
      if ( v7 == CProgressTimer::GetMillisecondsActualElapsed )
        CProgressTimer::GetMillisecondsActualElapsed(*((CProgressTimer **)this + 58), &v12);
      else
        v7(*((CProgressTimer **)this + 58), &v12);
    }
    v8 = *((_QWORD *)this + 68);
    if ( !v8 )
    {
      *((_QWORD *)this + 68) = v12;
      return 1;
    }
    if ( v12 - v8 >= 0x3E8 )
    {
LABEL_18:
      KillTimer(*((HWND *)this + 34), 2uLL);
      CProgressDialogUI::EndDialog(this);
    }
    return 1;
  }
  if ( v5 == 1 )
  {
    KillTimer(*((HWND *)this + 34), 3uLL);
    CProgressDialogUI::_SetProgressState(this, 1uLL);
  }
  return v2;
}
