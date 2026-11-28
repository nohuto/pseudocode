/*
 * XREFs of ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180058394
 * Callers:
 *     ?ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x180059EE0 (-ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnkno.c)
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005A070 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?TabletModeChanged@TabletModePositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18005A190 (-TabletModeChanged@TabletModePositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TabletModeChanged@ScreenManager@@UEAAJ_N@Z @ 0x180009CE0 (-TabletModeChanged@ScreenManager@@UEAAJ_N@Z.c)
 *     ?TabletModeChanged@ChromeManager@@UEAAJ_N@Z @ 0x18003D810 (-TabletModeChanged@ChromeManager@@UEAAJ_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x18006C5F8 (-SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x18019E2B0 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModePositioner::SetTabletMode(__int64 a1, int a2)
{
  ScreenManager *v3; // rcx
  bool v4; // di
  __int64 (__fastcall *v5)(ScreenManager *, char); // rax
  __int64 (__fastcall *v6)(ScreenManager *, char); // rdx
  int v7; // eax
  ChromeManager *v8; // rcx
  __int64 (__fastcall *v9)(ChromeManager *, bool); // rax
  __int64 (__fastcall *v10)(ChromeManager *, bool); // rdx
  int v11; // eax
  int EmptyAppLayout; // eax
  int v13; // eax
  struct IAppLayout *v14[2]; // [rsp+20h] [rbp-19h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *(_DWORD *)(a1 + 180) = a2;
  *(_BYTE *)(a1 + 184) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1 + 232);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 224);
  v3 = *(ScreenManager **)(a1 + 248);
  v4 = *(_DWORD *)(a1 + 180) == 1;
  if ( v3 )
  {
    v6 = ScreenManager::TabletModeChanged;
    v5 = *(__int64 (__fastcall **)(ScreenManager *, char))(*(_QWORD *)v3 + 40LL);
    LOBYTE(v6) = *(_DWORD *)(a1 + 180) == 1;
    v7 = v5 == ScreenManager::TabletModeChanged ? ScreenManager::TabletModeChanged(v3, (char)v6) : v5(v3, (char)v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x980,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v7,
        (int)v14[0]);
  }
  v8 = *(ChromeManager **)(a1 + 256);
  v10 = ChromeManager::TabletModeChanged;
  v9 = *(__int64 (__fastcall **)(ChromeManager *, bool))(*(_QWORD *)v8 + 40LL);
  LOBYTE(v10) = v4;
  if ( v9 == ChromeManager::TabletModeChanged )
    v11 = ChromeManager::TabletModeChanged(v8, v4);
  else
    v11 = v9(v8, (bool)v10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x982,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v11,
      (int)v14[0]);
  if ( v4 )
  {
    if ( !*(_BYTE *)(a1 + 185) )
      *(_BYTE *)(a1 + 185) = (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 24LL))(*(_QWORD *)(a1 + 328)) >= 0;
    pgui.cbSize = 72;
    memset_0(&pgui.flags, 0, 0x44uLL);
    if ( GetGUIThreadInfo(0, &pgui) )
    {
      if ( (pgui.flags & 4) != 0 )
        SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
    }
  }
  else if ( !*(_DWORD *)(a1 + 180) )
  {
    (*(void (__fastcall **)(_QWORD, tagGUITHREADINFO *))(**(_QWORD **)(a1 + 192) + 24LL))(*(_QWORD *)(a1 + 192), &pgui);
    v14[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
    EmptyAppLayout = TabletModePositioner::CreateEmptyAppLayout((const struct LAYOUT_ENVIRONMENT_DETAILS *)&pgui, v14);
    if ( EmptyAppLayout < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x999,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)EmptyAppLayout,
        (int)v14[0]);
    v13 = TabletModePositioner::SetAppLayout((TabletModePositioner *)a1, v14[0]);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x99A,
        (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v13,
        (int)v14[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 208));
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 216);
    if ( *(_BYTE *)(a1 + 185) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 32LL))(*(_QWORD *)(a1 + 328));
      *(_BYTE *)(a1 + 185) = 0;
    }
    if ( *(_BYTE *)(a1 + 186) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 328) + 48LL))(*(_QWORD *)(a1 + 328));
      *(_BYTE *)(a1 + 186) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  }
}
