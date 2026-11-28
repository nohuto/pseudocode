/*
 * XREFs of ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A8EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ShellExecuteExW @ 0x180025B20 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802C0FE0 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x1803A9178 (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 */

void __fastcall COtherUsersBarrierPage::OnEvent(COtherUsersBarrierPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  const wchar_t *v5; // r8
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp+37h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    ppv = DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))&ppv, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordLink") == ID
        || (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordShield") == ID )
      {
        ppv = 0LL;
        if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
        {
          v5 = L"Passkey";
          goto LABEL_19;
        }
LABEL_20:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
        goto LABEL_21;
      }
      if ( (unsigned __int16)StrToID(L"ViewHomegroupSettingsLink") == ID )
      {
        ppv = 0LL;
        if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
        {
          v5 = 0LL;
LABEL_19:
          (*(void (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            L"Microsoft.HomeGroup",
            v5,
            *((_QWORD *)this + 26));
          goto LABEL_20;
        }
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
LABEL_21:
  DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
