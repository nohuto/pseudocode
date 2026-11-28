/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043B648
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x1804372F0 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B3DC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     IsLUAEnabled @ 0x1801EA7A4 (IsLUAEnabled.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180324ACC (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1804356C4 (--1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x180436B7C (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1804386F0 (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z @ 0x1804387C4 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z.c)
 *     ?_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z @ 0x180439814 (-_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x18043A4E8 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18043A728 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x18043A7B0 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x18043A82C (-_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18043B050 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x18043B32C (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18043B3D4 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x18043BBEC (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x18043BDEC (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x18043BEFC (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU hMenu)
{
  unsigned int v4; // r14d
  HDPA v5; // rax
  int v6; // r12d
  int v7; // r13d
  struct INewItemAdvisor *v8; // rsi
  WCHAR *v9; // rbx
  BOOL v10; // r12d
  int v11; // r13d
  int ShellNewInfoFromStateRepository; // eax
  int v13; // esi
  CNewMenu *v14; // rcx
  HKEY v15; // rsi
  CNewMenu *v16; // rcx
  int CmdID; // eax
  __int64 v18; // rax
  int v19; // eax
  signed int v20; // ebx
  int v22; // [rsp+30h] [rbp-D0h]
  int v23; // [rsp+34h] [rbp-CCh]
  int v24; // [rsp+38h] [rbp-C8h]
  int ClientFlags; // [rsp+3Ch] [rbp-C4h]
  struct INewItemAdvisor *Advisor; // [rsp+40h] [rbp-C0h]
  HKEY v27; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h]
  int v29[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+64h] [rbp-9Ch]
  unsigned int v31[2]; // [rsp+68h] [rbp-98h] BYREF
  const char *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int16 v34; // [rsp+80h] [rbp-80h]
  MENUITEMINFOW mi; // [rsp+90h] [rbp-70h] BYREF
  LPCWSTR v36[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v37; // [rsp+F0h] [rbp-10h]
  WCHAR *v38; // [rsp+F8h] [rbp-8h]
  bool v39; // [rsp+7A0h] [rbp+6A0h] BYREF
  MENUINFO v40; // [rsp+7A8h] [rbp+6A8h] BYREF
  _QWORD v41[40]; // [rsp+7D0h] [rbp+6D0h] BYREF
  WCHAR Buffer[32]; // [rsp+910h] [rbp+810h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+998h] [rbp+898h]

  v4 = 0;
  if ( *((_QWORD *)this + 10) )
    return v4;
  v5 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 10) = v5;
  if ( !v5 )
    return v4;
  v22 = 0;
  v23 = 0;
  v4 = 1;
  v6 = 0;
  v7 = 0;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v41,
    (__int64)"ShellNewContextMenuCreate");
  v41[0] = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)v41);
  DeleteMenu(hMenu, 0, 0x400u);
  pv = CNewMenu::_GetTypeInfoFromAssoc(this);
  ClientFlags = CNewMenu::_GetClientFlags(this);
  Advisor = CNewMenu::_GetAdvisor(this);
  v8 = Advisor;
  if ( !WaitForSingleObject(*((HANDLE *)this + 19), 0xFFFFFFFF)
    && !WaitForSingleObject(*((HANDLE *)this + 18), 0xFFFFFFFF) )
  {
    SHRegAllocData(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
      L"Classes",
      0x10000020u,
      (void **)this + 13);
    ReleaseMutex(*((HANDLE *)this + 18));
  }
  v9 = (WCHAR *)*((_QWORD *)this + 13);
  if ( !v9 )
  {
LABEL_41:
    if ( !GetMenuItemCount(hMenu) )
    {
      LoadStringW(g_hinst, 0x3065u, Buffer, 32);
      memset_0(&mi.fMask, 0, 0x4CuLL);
      v19 = *((_DWORD *)this + 14);
      mi.cbSize = 80;
      mi.wID = v19 + 3;
      *(_QWORD *)&mi.fMask = 67LL;
      mi.dwTypeData = Buffer;
      mi.fState = 3;
      InsertMenuItemW(hMenu, 0xFFFFFFFF, 1, &mi);
    }
    v40.cbSize = 40;
    v40.fMask = 16;
    v40.dwStyle = 0x4000000;
    SetMenuInfo(hMenu, &v40);
    if ( *((int *)this + 22) > 0 )
    {
      v20 = *((_DWORD *)this + 22);
      if ( v20 < GetMenuItemCount(hMenu) )
        InsertMenuW(hMenu, v20, 0xC00u, 0xFFFFFFFFuLL, 0LL);
    }
    CNewMenu::_ConsolidateMenuItems((HANDLE *)this, 1);
    CoTaskMemFree(pv);
    if ( v8 )
      (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)v8 + 16LL))(v8);
    FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
      (FileExplorerTelemetry::ShellNewContextMenuCreate *)v41,
      v6,
      v7);
    FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate((FileExplorerTelemetry::ShellNewContextMenuCreate *)v41);
    return v4;
  }
  v10 = 1;
  v24 = 0;
  v11 = 0;
  while ( 1 )
  {
    if ( !*v9 )
    {
LABEL_40:
      v7 = v23;
      v6 = v22;
      v8 = Advisor;
      goto LABEL_41;
    }
    if ( StrChrW(v9, 0x5Cu) )
      goto LABEL_37;
    v39 = 0;
    memset_0(v36, 0, 0x6B8uLL);
    v33 = 0LL;
    *(_QWORD *)v31 = retaddr;
    v34 = 2645;
    v32 = "shell\\shell32\\unicpp\\newmenu.cpp";
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v29);
    ShellNewInfoFromStateRepository = GetShellNewInfoFromStateRepository(v9, (struct NEWOBJECTINFO *)v36, &v39);
    v13 = ShellNewInfoFromStateRepository;
    if ( ShellNewInfoFromStateRepository >= 0 )
      v13 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA57,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ShellNewInfoFromStateRepository);
    if ( v13 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v13,
        (__int64)v29,
        (struct wil::ThreadErrorContext *)0x660FCB,
        (__int64)v31);
    v14 = *(CNewMenu **)v29;
    if ( *(_QWORD *)v29 )
      *(_DWORD *)(*(_QWORD *)v29 + 16LL) = v30;
    if ( v13 < 0 )
      break;
    if ( v39 )
      ++v22;
    v27 = 0LL;
    v15 = 0LL;
    if ( v39 )
      goto LABEL_23;
    if ( (unsigned int)_HasShellNew(v9, &v27, (struct NEWOBJECTINFO *)v36) )
    {
      ++v23;
      v15 = v27;
LABEL_23:
      if ( !v24 )
      {
        v24 = 1;
        v10 = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u) == 0;
      }
      if ( v10 || CNewMenu::_IsExtensionAllowedForNoAccess(v14, v9) )
      {
        if ( v15 )
          _GetNewObjectInfoForKey(v15, (struct NEWOBJECTINFO *)v36);
        v38 = v9;
        if ( !v10
          && (unsigned int)IsLUAEnabled()
          && (StrCmpICW(v9, L"Folder") || (unsigned int)CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 4u)) )
        {
          v37 |= 0x40u;
        }
        if ( CNewMenu::_IsSupported(
               this,
               (const struct NEWOBJECTINFO *)v36,
               (const unsigned __int16 *)pv,
               ClientFlags,
               Advisor) )
        {
          CmdID = CNewMenu::_GetCmdID(v16, v11, v36);
          CNewMenu::_InsertNewMenuItem(
            this,
            v15,
            hMenu,
            *((_DWORD *)this + 14) + CmdID,
            (const struct NEWOBJECTINFO *)v36);
        }
      }
      RegCloseKey(v15);
    }
LABEL_37:
    ++v11;
    v18 = -1LL;
    do
      ++v18;
    while ( v9[v18] );
    v9 += v18 + 1;
    if ( v11 >= 61 )
      goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xA5C,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v13);
  FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate((FileExplorerTelemetry::ShellNewContextMenuCreate *)v41);
  return (unsigned int)v13;
}
