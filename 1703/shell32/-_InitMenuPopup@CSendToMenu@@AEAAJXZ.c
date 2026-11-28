/*
 * XREFs of ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x18042D998
 * Callers:
 *     ?HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z @ 0x18042C700 (-HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z.c)
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18042C980 (-QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x18042DBB4 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::_InitMenuPopup(CSendToMenu *this)
{
  HRESULT v2; // ebx
  void *v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &SendTo_Populate_Start);
  v2 = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v2 >= 0 )
  {
    v2 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v5);
    if ( v2 >= 0 )
    {
      if ( SHGetKnownFolderItem(&FOLDERID_SendTo, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4) >= 0 )
      {
        (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v5 + 40LL))(v5, v4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      if ( !*((_BYTE *)this + 480) )
      {
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoDrivesInSendToMenu)
          && SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v4) >= 0 )
        {
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v5 + 40LL))(v5, v4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
        }
        if ( (*((_DWORD *)this + 22) & 0x100) != 0
          && SHGetKnownFolderItem(
               &FOLDERID_UsersFiles,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v4) >= 0 )
        {
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v5 + 40LL))(v5, v4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
      *((_DWORD *)this + 16) = 0;
      *((_DWORD *)this + 26) = 0;
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v5,
             ~(unsigned __int16)(*((_DWORD *)this + 22) >> 3) & 0x200 | 0x404u,
             0LL,
             ((unsigned __int64)this + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
