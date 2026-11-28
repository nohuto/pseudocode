/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043842C
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x180433A30 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18007AAC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     IsLUAEnabled @ 0x1801EBBF4 (IsLUAEnabled.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18032253C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803225E0 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180322A4C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804335D8 (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x180434E38 (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z @ 0x180434F04 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z.c)
 *     ?_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z @ 0x1804365F8 (-_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1804372CC (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18043750C (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x180437594 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x180437610 (-_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180437E34 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x180438110 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804381B8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804389D8 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x180438BD8 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x180438CE8 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU hMenu)
{
  unsigned int v4; // r14d
  HDPA v5; // rax
  int v6; // r12d
  int v7; // r13d
  struct INewItemAdvisor *Advisor; // rax
  void *v9; // rcx
  struct INewItemAdvisor *v10; // rsi
  wchar_t *v11; // rbx
  BOOL v12; // r12d
  int v13; // r13d
  bool v14; // dl
  int ShellNewInfoFromStateRepository; // eax
  int v16; // esi
  CNewMenu *v17; // rcx
  HKEY v18; // rsi
  CNewMenu *v19; // rcx
  int CmdID; // eax
  __int64 v21; // rax
  int v22; // eax
  signed int v23; // ebx
  int v25; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+34h] [rbp-CCh]
  int v27; // [rsp+38h] [rbp-C8h]
  int ClientFlags; // [rsp+3Ch] [rbp-C4h]
  HKEY v29; // [rsp+40h] [rbp-C0h] BYREF
  struct INewItemAdvisor *v30; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h]
  int v32[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+64h] [rbp-9Ch]
  unsigned int v34[2]; // [rsp+68h] [rbp-98h] BYREF
  const char *v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  __int16 v37; // [rsp+80h] [rbp-80h]
  MENUITEMINFOW mi; // [rsp+90h] [rbp-70h] BYREF
  LPCWSTR v39[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v40; // [rsp+F0h] [rbp-10h]
  wchar_t *v41; // [rsp+F8h] [rbp-8h]
  bool v42; // [rsp+7A0h] [rbp+6A0h] BYREF
  MENUINFO v43; // [rsp+7A8h] [rbp+6A8h] BYREF
  _QWORD v44[40]; // [rsp+7D0h] [rbp+6D0h] BYREF
  WCHAR Buffer[32]; // [rsp+910h] [rbp+810h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+998h] [rbp+898h]

  v4 = 0;
  if ( !*((_QWORD *)this + 10) )
  {
    v5 = g_pfn_DPA_Create(4);
    *((_QWORD *)this + 10) = v5;
    if ( v5 )
    {
      v25 = 0;
      v26 = 0;
      v4 = 1;
      v6 = 0;
      v7 = 0;
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v44,
        (__int64)"ShellNewContextMenuCreate");
      v44[0] = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)v44);
      DeleteMenu(hMenu, 0, 0x400u);
      pv = CNewMenu::_GetTypeInfoFromAssoc(this);
      ClientFlags = CNewMenu::_GetClientFlags(this);
      Advisor = CNewMenu::_GetAdvisor(this);
      v9 = (void *)*((_QWORD *)this + 19);
      v30 = Advisor;
      v10 = Advisor;
      if ( !WaitForSingleObject(v9, 0xFFFFFFFF) && !WaitForSingleObject(*((HANDLE *)this + 18), 0xFFFFFFFF) )
      {
        SHRegAllocData(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
          L"Classes",
          0x10000020u,
          (void **)this + 13);
        ReleaseMutex(*((HANDLE *)this + 18));
      }
      v11 = (wchar_t *)*((_QWORD *)this + 13);
      if ( v11 )
      {
        v12 = 1;
        v27 = 0;
        v13 = 0;
        while ( 1 )
        {
          if ( !*v11 )
          {
LABEL_41:
            v10 = v30;
            v6 = v25;
            v7 = v26;
            goto LABEL_42;
          }
          if ( !StrChrW(v11, 0x5Cu) )
          {
            v42 = 0;
            memset_0(v39, 0, 0x6B8uLL);
            v36 = 0LL;
            *(_QWORD *)v34 = retaddr;
            v37 = 2665;
            v35 = "shell\\shell32\\unicpp\\newmenu.cpp";
            wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v32, v14);
            ShellNewInfoFromStateRepository = GetShellNewInfoFromStateRepository(v11, (struct NEWOBJECTINFO *)v39, &v42);
            v16 = ShellNewInfoFromStateRepository;
            if ( ShellNewInfoFromStateRepository >= 0 )
              v16 = 0;
            else
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xA6B,
                (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                (const char *)(unsigned int)ShellNewInfoFromStateRepository);
            if ( v16 < 0 )
              wil::details::ReportFeatureError(
                (wil::details *)(unsigned int)v16,
                (__int64)v32,
                (struct wil::ThreadErrorContext *)0x660FCB,
                (__int64)v34);
            v17 = *(CNewMenu **)v32;
            if ( *(_QWORD *)v32 )
              *(_DWORD *)(*(_QWORD *)v32 + 16LL) = v33;
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xA6F,
                (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                (const char *)(unsigned int)v16);
            if ( v42 )
              ++v25;
            v29 = 0LL;
            v18 = 0LL;
            if ( v42 )
              goto LABEL_24;
            if ( (unsigned int)_HasShellNew(v11, &v29, (struct NEWOBJECTINFO *)v39) )
              break;
          }
LABEL_38:
          ++v13;
          v21 = -1LL;
          do
            ++v21;
          while ( v11[v21] );
          v11 += v21 + 1;
          if ( v13 >= 61 )
            goto LABEL_41;
        }
        ++v26;
        v18 = v29;
LABEL_24:
        if ( !v27 )
        {
          v27 = 1;
          v12 = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u) == 0;
        }
        if ( v12 || CNewMenu::_IsExtensionAllowedForNoAccess(v17, v11) )
        {
          if ( v18 )
            _GetNewObjectInfoForKey(v18, (struct NEWOBJECTINFO *)v39);
          v41 = v11;
          if ( !v12
            && (unsigned int)IsLUAEnabled()
            && (StrCmpICW(v11, L"Folder")
             || (unsigned int)CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 4u)) )
          {
            v40 |= 0x40u;
          }
          if ( CNewMenu::_IsSupported(
                 this,
                 (const struct NEWOBJECTINFO *)v39,
                 (const unsigned __int16 *)pv,
                 ClientFlags,
                 v30) )
          {
            CmdID = CNewMenu::_GetCmdID(v19, v13, v39);
            CNewMenu::_InsertNewMenuItem(
              this,
              v18,
              hMenu,
              *((_DWORD *)this + 14) + CmdID,
              (const struct NEWOBJECTINFO *)v39);
          }
        }
        RegCloseKey(v18);
        goto LABEL_38;
      }
LABEL_42:
      if ( !GetMenuItemCount(hMenu) )
      {
        LoadStringW(g_hinst, 0x3065u, Buffer, 32);
        memset_0(&mi.fMask, 0, 0x4CuLL);
        v22 = *((_DWORD *)this + 14);
        mi.cbSize = 80;
        mi.wID = v22 + 3;
        *(_QWORD *)&mi.fMask = 67LL;
        mi.dwTypeData = Buffer;
        mi.fState = 3;
        InsertMenuItemW(hMenu, 0xFFFFFFFF, 1, &mi);
      }
      v43.cbSize = 40;
      v43.fMask = 16;
      v43.dwStyle = 0x4000000;
      SetMenuInfo(hMenu, &v43);
      if ( *((int *)this + 22) > 0 )
      {
        v23 = *((_DWORD *)this + 22);
        if ( v23 < GetMenuItemCount(hMenu) )
          InsertMenuW(hMenu, v23, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
      CNewMenu::_ConsolidateMenuItems((HANDLE *)this, 1);
      CoTaskMemFree(pv);
      if ( v10 )
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)v10 + 16LL))(v10);
      FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        (FileExplorerTelemetry::ShellNewContextMenuCreate *)v44,
        v6,
        v7);
      v44[0] = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v44);
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v44);
    }
  }
  return v4;
}
