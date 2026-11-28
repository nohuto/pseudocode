/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804B40B0
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x1804B1440 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     IsLUAEnabled @ 0x180245850 (IsLUAEnabled.c)
 *     ?_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z @ 0x1804B2044 (-_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1804B2E54 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1804B3130 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x1804B31D8 (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x1804B3278 (-_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B3AC8 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1804B3E04 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B3EB8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1804B4508 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1804B47C4 (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1804B486C (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 */

__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  HDPA v5; // rax
  unsigned __int16 *v6; // r15
  struct INewItemAdvisor *Advisor; // r13
  const WCHAR *v8; // rbx
  BOOL v9; // r12d
  int v10; // r15d
  CNewMenu *v11; // rcx
  HKEY v12; // r15
  CNewMenu *v13; // rcx
  int CmdID; // eax
  int v15; // ecx
  __int64 v16; // rax
  int v17; // eax
  signed int v18; // ebx
  int v20; // [rsp+30h] [rbp-D0h]
  int v21; // [rsp+34h] [rbp-CCh]
  int ClientFlags; // [rsp+38h] [rbp-C8h]
  const unsigned __int16 *TypeInfoFromAssoc; // [rsp+40h] [rbp-C0h]
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v26; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v27[8]; // [rsp+A8h] [rbp-58h] BYREF
  int v28; // [rsp+B0h] [rbp-50h]
  const WCHAR *v29; // [rsp+B8h] [rbp-48h]
  MENUINFO v30; // [rsp+550h] [rbp+450h] BYREF
  WCHAR Buffer[32]; // [rsp+580h] [rbp+480h] BYREF

  v4 = 0;
  if ( !*((_QWORD *)this + 10) )
  {
    v5 = g_pfn_DPA_Create(4);
    *((_QWORD *)this + 10) = v5;
    if ( v5 )
    {
      v4 = 1;
      DeleteMenu(a2, 0, 0x400u);
      TypeInfoFromAssoc = CNewMenu::_GetTypeInfoFromAssoc((LPCITEMIDLIST *)this);
      v6 = (unsigned __int16 *)TypeInfoFromAssoc;
      ClientFlags = CNewMenu::_GetClientFlags(this);
      Advisor = CNewMenu::_GetAdvisor(this);
      if ( !WaitForSingleObject(*((HANDLE *)this + 19), 0xFFFFFFFF)
        && !WaitForSingleObject(*((HANDLE *)this + 18), 0xFFFFFFFF) )
      {
        SHRegAllocDataW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
          L"Classes",
          0x10000020u,
          (LPVOID *)this + 13,
          0LL);
        ReleaseMutex(*((HANDLE *)this + 18));
      }
      v8 = (const WCHAR *)*((_QWORD *)this + 13);
      if ( v8 )
      {
        v9 = 1;
        v10 = 0;
        v21 = 0;
        v20 = 0;
        do
        {
          if ( !*v8 )
            break;
          if ( !StrChrW(v8, 0x5Cu) )
          {
            v26 = 0LL;
            memset_0(v27, 0, 0x4A8uLL);
            if ( (unsigned int)_HasShellNew(v8, &hKey, (struct NEWOBJECTINFO *)&v26) )
            {
              if ( !v10 )
              {
                v21 = 1;
                v9 = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u) == 0;
              }
              v12 = hKey;
              if ( v9 || CNewMenu::_IsExtensionAllowedForNoAccess(v11, v8) )
              {
                _GetNewObjectInfoForKey(v12, (struct NEWOBJECTINFO *)&v26);
                v29 = v8;
                if ( !v9
                  && (unsigned int)IsLUAEnabled()
                  && (StrCmpICW(v8, L"Folder")
                   || (unsigned int)CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 4u)) )
                {
                  v28 |= 0x40u;
                }
                if ( CNewMenu::_IsSupported(
                       this,
                       (const struct NEWOBJECTINFO *)&v26,
                       TypeInfoFromAssoc,
                       ClientFlags,
                       Advisor) )
                {
                  CmdID = CNewMenu::_GetCmdID(v13, v20, &v26);
                  CNewMenu::_InsertNewMenuItem(
                    this,
                    v12,
                    a2,
                    *((_DWORD *)this + 14) + CmdID,
                    (const struct NEWOBJECTINFO *)&v26);
                }
              }
              RegCloseKey(v12);
              v10 = v21;
            }
          }
          v15 = ++v20;
          v16 = -1LL;
          do
            ++v16;
          while ( v8[v16] );
          v8 += v16 + 1;
        }
        while ( v15 < 61 );
        v6 = (unsigned __int16 *)TypeInfoFromAssoc;
      }
      if ( !GetMenuItemCount(a2) )
      {
        LoadStringW(g_hinst, 0x3065u, Buffer, 32);
        memset_0(&mi.fMask, 0, 0x4CuLL);
        v17 = *((_DWORD *)this + 14);
        mi.cbSize = 80;
        mi.wID = v17 + 3;
        *(_QWORD *)&mi.fMask = 67LL;
        mi.dwTypeData = Buffer;
        mi.fState = 3;
        InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
      }
      v30.cbSize = 40;
      v30.fMask = 16;
      v30.dwStyle = 0x4000000;
      SetMenuInfo(a2, &v30);
      if ( *((int *)this + 22) > 0 )
      {
        v18 = *((_DWORD *)this + 22);
        if ( v18 < GetMenuItemCount(a2) )
          InsertMenuW(a2, v18, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
      CNewMenu::_ConsolidateMenuItems((HANDLE *)this, 1);
      CoTaskMemFree(v6);
      if ( Advisor )
        (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
    }
  }
  return v4;
}
