/*
 * XREFs of ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180083E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180038B40 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ @ 0x18003AA94 (-InitCloudFilesInterruptSource@CChangeNotify@@AEAAJXZ.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x18003CC2C (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180062E9C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileProgress@@@wil@@CAX_NW4Repo.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180083FDC (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x1800840CC (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18023D090 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x180324EC4 (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadProc(CChangeNotify *a1)
{
  unsigned int v2; // esi
  unsigned int *v3; // rdi
  HRESULT v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // dl
  int inited; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  __int64 v12; // rcx
  int lpdwRegister; // [rsp+20h] [rbp-60h]
  const struct DiagnosticsInfo *lpdwRegistera; // [rsp+20h] [rbp-60h]
  int v16[2]; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+3Ch] [rbp-44h]
  unsigned int v18[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v19; // [rsp+48h] [rbp-38h]
  const char *v20; // [rsp+50h] [rbp-30h]
  __int16 v21; // [rsp+58h] [rbp-28h]
  DWORD dwRegister; // [rsp+60h] [rbp-20h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_ChangeNotify_ChangeNotifyThread_Start);
  v2 = 0;
  v3 = (unsigned int *)&unk_180556C88;
  v4 = CoRegisterClassObject(
         &CLSID_NotificationDataProvider,
         (LPUNKNOWN)(((unsigned __int64)a1 + 16) & -(__int64)(a1 != 0LL)),
         5u,
         1u,
         &dwRegister);
  do
  {
    CChangeNotify::AddSpecialAlias((__int64)a1, v3[1], *v3, v3[2]);
    ++v2;
    v3 += 3;
  }
  while ( v2 < 5 );
  *(_QWORD *)v18 = retaddr;
  LOBYTE(v5) = 3;
  v19 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp";
  v20 = "Cloud Files Progress Initialization";
  v21 = 5516;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileProgress>::ReportUsageToService(v6, v5, v7);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16, v8);
  inited = CChangeNotify::InitCloudFilesInterruptSource(a1);
  v10 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158E,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)inited,
      lpdwRegister);
    wil::details::ReportFeatureError(
      (wil::details *)v10,
      (int)v16,
      (struct wil::ThreadErrorContext *)0x5C951C,
      (unsigned int)v18,
      lpdwRegistera);
  }
  if ( *(_QWORD *)v16 )
    *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
  v23 = 0LL;
  CMountPoint::InitNotificationsThreadID();
  CMountPoint::RegisterForHardwareNotifications(1);
  CChangeNotify::_MessagePump(a1);
  CMountPoint::RegisterForHardwareNotifications(0);
  CMountPoint::UninitNotificationsThreadID();
  if ( v4 >= 0 )
    CoRevokeClassObject(dwRegister);
  if ( a1 )
    CChangeNotify::`scalar deleting destructor'(a1, v11);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, (__int64)&ShellTask_ChangeNotify_ChangeNotifyThread_Stop);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  return 0LL;
}
