/*
 * XREFs of ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180418D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1803AFBBC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x18041900C (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 */

void __fastcall COtherUsersBarrierPage::OnEvent(COtherUsersBarrierPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  BOOL SecuritySet[2]; // [rsp+A0h] [rbp+37h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    *(_QWORD *)SecuritySet = DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))SecuritySet, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordLink") == ID
        || (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordShield") == ID )
      {
        *(_QWORD *)SecuritySet = 0LL;
        if ( CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               0x17u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)SecuritySet) >= 0 )
          (*(void (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
            *(_QWORD *)SecuritySet,
            L"Microsoft.HomeGroup",
            L"Passkey",
            *((_QWORD *)this + 26));
        goto LABEL_19;
      }
      if ( (unsigned __int16)StrToID(L"ViewHomegroupSettingsLink") == ID )
      {
        *(_QWORD *)SecuritySet = 0LL;
        if ( CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               0x17u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)SecuritySet) >= 0 )
          (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
            *(_QWORD *)SecuritySet,
            L"Microsoft.HomeGroup",
            0LL,
            *((_QWORD *)this + 26));
LABEL_19:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
        goto LABEL_20;
      }
      if ( (unsigned __int16)StrToID(L"OpenTroubleshooterLink") == ID )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%systemroot%\\System32\\msdt.exe";
        pExecInfo.nShow = 1;
        pExecInfo.lpParameters = L"-id HomegroupDiagnostic";
        ShellExecuteExW(&pExecInfo);
      }
      else if ( (unsigned __int16)StrToID(L"HomeGroupCreateButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupJoinButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupMergeButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupPasswordButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupAutoCreatedWizardLink") == ID
             || (unsigned __int16)StrToID(L"HomeGroupAutoCreatedWizardShield") == ID )
      {
        COtherUsersBarrierPage::_DoWizard(this);
      }
    }
  }
LABEL_20:
  DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
