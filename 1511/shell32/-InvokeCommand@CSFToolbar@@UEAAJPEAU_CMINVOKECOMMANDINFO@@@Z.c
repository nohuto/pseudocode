/*
 * XREFs of ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180546D10
 * Callers:
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180540F60 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1805169C4 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18054AA24 (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x18054B070 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CSFToolbar::InvokeCommand(CSFToolbar *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb_low; // edx
  const CHAR *lpVerb; // r14
  char *v6; // rsi
  int updated; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-98h] BYREF

  lpVerb_low = -1;
  if ( !WORD1(a2->lpVerb) )
    lpVerb_low = LOWORD(a2->lpVerb);
  if ( lpVerb_low == 1 )
  {
    v6 = (char *)this - 160;
    updated = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v6 + 328LL))(v6, 2LL, 1LL);
  }
  else if ( lpVerb_low == 2 )
  {
    v6 = (char *)this - 160;
    updated = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v6 + 328LL))(v6, 1LL, 1LL);
  }
  else
  {
    if ( lpVerb_low != 4 )
    {
      if ( lpVerb_low == 5 )
      {
        CSFToolbar::_Refresh((CSFToolbar *)((char *)this - 160));
      }
      else if ( lpVerb_low == 6 )
      {
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.lpIDList = (void *)*((_QWORD *)this + 6);
        pExecInfo.cbSize = 112;
        pExecInfo.fMask = 12;
        pExecInfo.nShow = 1;
        ShellExecuteExW(&pExecInfo);
      }
      else if ( *((_QWORD *)this + 18) && lpVerb_low >= *((_DWORD *)this + 45) )
      {
        lpVerb = a2->lpVerb;
        a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb_low - *((_WORD *)this + 90));
        (*(void (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 18) + 32LL))(
          *((_QWORD *)this + 18),
          a2);
        if ( (*((_DWORD *)this + 52) & 0x40000) != 0 )
          CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 24), *((HWND *)this + 10));
        a2->lpVerb = lpVerb;
      }
      return 0LL;
    }
    v6 = (char *)this - 160;
    updated = CSFToolbar::_UpdateShowText((CSFToolbar *)((char *)this - 160), (*((_BYTE *)this + 208) & 1) == 0);
  }
  if ( updated )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 360LL))(v6);
  return 0LL;
}
