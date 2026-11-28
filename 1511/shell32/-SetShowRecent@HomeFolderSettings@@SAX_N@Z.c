/*
 * XREFs of ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805D44A4
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9F30 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BA94 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x180591060 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x1805D41F0 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z.c)
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1805D464C (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 *     ?StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1805D489C (-StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 */

void __fastcall HomeFolderSettings::SetShowRecent(bool a1)
{
  struct FileExplorerTelemetry *v2; // rax
  const unsigned __int16 *v3; // rdx
  int v4; // eax
  int v5[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( a1 != HomeFolderSettings::ShouldShowRecent() )
  {
    v2 = FileExplorerTelemetry::Instance();
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
      (struct wil::details::IFailureCallback *)v5,
      *((_QWORD *)v2 + 1),
      (__int64)"SetShowRecent");
    *(_QWORD *)v5 = &FileExplorerTelemetry::SetShowRecent::`vftable';
    FileExplorerTelemetry::SetShowRecent::StartActivity((FileExplorerTelemetry::SetShowRecent *)v5, a1);
    SHRegSetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", L"ShowRecent", a1);
    HomeFolderSettings::ClearList(1);
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowRecent");
    v4 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
           (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer",
           v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        132LL,
        (__int64)"shell\\shell32\\homefoldersettings.cpp",
        (const char *)(unsigned int)v4);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v5, 0);
    *(_QWORD *)v5 = &FileExplorerTelemetry::SetShowRecent::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy(v5);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v5);
  }
}
