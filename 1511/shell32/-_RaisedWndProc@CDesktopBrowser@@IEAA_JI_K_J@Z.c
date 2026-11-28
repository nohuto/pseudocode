/*
 * XREFs of ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x180043E70
 * Callers:
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800C8590 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800720A0 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::_RaisedWndProc(CDesktopBrowser *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbp
  __int64 (__fastcall *v9)(CZOrderManager *__hidden); // rdi

  v4 = 0LL;
  if ( a2 == 2 )
  {
    RemovePropW(*((HWND *)this + 32), L"NonRudeHWND");
    RemovePropW(*((HWND *)this + 32), L"DesktopWindow");
LABEL_13:
    if ( a2 == 78 || a2 == 20 || a2 >= 0x400 )
      return SendMessageW(*((HWND *)this + 18), a2, a3, a4);
    else
      return SHDefWindowProc(*((_QWORD *)this + 32), a2, a3, a4);
  }
  if ( a2 != 5 )
  {
    if ( a2 == 6 || a2 == 28 || a2 == 71 )
    {
      v9 = *(__int64 (__fastcall **)(CZOrderManager *__hidden))(**((_QWORD **)this + 120) + 24LL);
      if ( v9 == CZOrderManager::FixZOrder )
        CZOrderManager::FixZOrder(*((CZOrderManager **)this + 120));
      else
        v9(*((CZOrderManager **)this + 120));
      return v4;
    }
    goto LABEL_13;
  }
  if ( a3 == 1 )
    ShowWindow(*((HWND *)this + 32), 9);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 120) + 24LL))(*((_QWORD *)this + 120));
  return v4;
}
