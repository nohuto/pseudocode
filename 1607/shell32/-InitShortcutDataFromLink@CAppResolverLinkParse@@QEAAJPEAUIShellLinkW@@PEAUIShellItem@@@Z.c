/*
 * XREFs of ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180184684
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180184784 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetThumbnailCacheID@CAppResolverLinkParse@@CAJPEAUIShellItem@@PEA_K@Z @ 0x180184B3C (-_GetThumbnailCacheID@CAppResolverLinkParse@@CAJPEAUIShellItem@@PEA_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverLinkParse::InitShortcutDataFromLink(
        CAppResolverLinkParse *this,
        struct IShellLinkW *a2,
        struct IShellItem *a3)
{
  int inited; // eax
  int v7; // ebx
  struct IShellItem *v8; // rdx
  int v9; // eax
  int ThumbnailCacheID; // eax
  void *v12[9]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v13; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  AppResolverTelemetry::WatchCurrentThread((__int64)v12, (__int64)"ARLinkParse_InitShortcutDataFromLink");
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v12);
  inited = CAppResolverLinkParse::InitTargetInfoFromLink(this, a2, a3, 1);
  v7 = inited;
  if ( inited < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC2,
      (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
      (const char *)(unsigned int)inited);
  if ( v7 >= 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v13) >= 0 )
    {
      v9 = CAppResolverLinkParse::_InitDesktopTileColorFromShellItem(this, v8);
      v7 = v9;
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC8,
          (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v7 >= 0 )
    {
      ThumbnailCacheID = CAppResolverLinkParse::_GetThumbnailCacheID(a3, (unsigned __int64 *)this + 34);
      if ( ThumbnailCacheID < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCF,
          (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)ThumbnailCacheID);
      ((void (__fastcall *)(struct IShellLinkW *, char *))a2->lpVtbl->GetHotkey)(a2, (char *)this + 268);
    }
  }
  return (unsigned int)v7;
}
