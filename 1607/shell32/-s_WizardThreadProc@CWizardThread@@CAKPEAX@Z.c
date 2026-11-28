/*
 * XREFs of ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x180434580
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_GCWizardThread@@QEAAPEAXI@Z @ 0x180434024 (--_GCWizardThread@@QEAAPEAXI@Z.c)
 *     ?FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x18052EA54 (-FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 *     ?GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z @ 0x18052EC54 (-GetPreferredHomeGroupPassword@@YAJPEAPEAUIHomeGroupPassword@@@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x18052ED6C (-GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 */

__int64 __fastcall CWizardThread::s_WizardThreadProc(_DWORD *a1)
{
  __int64 v2; // rcx
  int v3; // ecx
  int v4; // edi
  __int64 v5; // rax
  _BYTE v7[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v8; // [rsp+58h] [rbp-A8h]
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v10[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v11; // [rsp+88h] [rbp-78h]
  int v12; // [rsp+90h] [rbp-70h]
  struct IHomeGroupPassword *v13[2]; // [rsp+98h] [rbp-68h] BYREF
  DWORD pcbBuffer; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_OtherUsersBarrier_WizardThread_Start);
  if ( CoCreateInstance(&CLSID_CXWizard, 0LL, 1u, &GUID_777ba87a_2498_4875_933a_3067de883070, &ppv) >= 0 )
  {
    v3 = a1[2];
    v4 = 4;
    v5 = *((_QWORD *)a1 + 2);
    v12 = 0;
    v13[0] = 0LL;
    v10[0] = v3;
    v11 = v5;
    v13[1] = *((struct IHomeGroupPassword **)a1 + 3);
    v10[1] = 1;
    if ( (v3 & 0x8C10) != 0x8010 )
      goto LABEL_12;
    pcbBuffer = 257;
    if ( GetUserNameW(Buffer, &pcbBuffer) )
    {
      if ( (int)GetPreferredHomegroupSharingPreferencesForUser(Buffer, (struct HOMEGROUP_SHARING_SETTINGS *)v7) >= 0
        && (v7[4] & 0xF) == 0
        && !v8 )
      {
        v4 = 12;
      }
      FreeSharingSettingsMembers((struct HOMEGROUP_SHARING_SETTINGS *)v7);
    }
    if ( (int)GetPreferredHomeGroupPassword(v13) >= 0 )
    {
LABEL_12:
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *, _DWORD, int, _QWORD, _DWORD *, _DWORD))(*(_QWORD *)ppv + 176LL))(
        ppv,
        *(_QWORD *)a1,
        0LL,
        &CLSID_HgTask,
        0,
        v4,
        0LL,
        v10,
        0);
      if ( v13[0] )
        (*(void (__fastcall **)(struct IHomeGroupPassword *))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( a1 )
    CWizardThread::`scalar deleting destructor'((CWizardThread *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_OtherUsersBarrier_WizardThread_Stop);
  return 0LL;
}
