/*
 * XREFs of LaunchCFDForLibrary @ 0x1804E2A40
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804DDA10 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E41F4 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804DC1E4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 */

__int64 __fastcall LaunchCFDForLibrary(__int64 a1, struct IShellItem *a2, __int64 a3, __int64 a4)
{
  int CustomMessageForItem; // ebx
  HINSTANCE v9; // rcx
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v12; // [rsp+30h] [rbp-D0h] BYREF
  void *v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 v17[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+260h] [rbp+160h] BYREF

  CustomMessageForItem = CoCreateInstance(
                           &CLSID_FileOpenDialog,
                           0LL,
                           1u,
                           &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
                           &v12);
  if ( CustomMessageForItem >= 0 )
  {
    CustomMessageForItem = SHGetKnownFolderItem(
                             &FOLDERID_UsersFiles,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v13);
    if ( CustomMessageForItem < 0 )
    {
LABEL_21:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      return (unsigned int)CustomMessageForItem;
    }
    CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)v12 + 168LL))(v12, v13, 0LL);
    if ( CustomMessageForItem < 0
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v12 + 88LL))(v12, v13),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v12 + 80LL))(v12, &v15),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v12 + 72LL))(v12, v15 | 0x20u),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, GUID *))(*(_QWORD *)v12 + 192LL))(
                                   v12,
                                   &GUID_LibraryFileDialog),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned int *))(*(_QWORD *)v12 + 56LL))(
                                   v12,
                                   a3,
                                   &v16),
          CustomMessageForItem < 0) )
    {
LABEL_20:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      goto LABEL_21;
    }
    if ( a2 )
    {
      CustomMessageForItem = LoadCustomMessageForItem(v9, a2, 0, 0x8771u, ppv, v17);
      if ( CustomMessageForItem < 0 )
      {
LABEL_19:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v12 + 64LL))(v12, v16);
        goto LABEL_20;
      }
      CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)v12 + 136LL))(v12, v17);
    }
    if ( CustomMessageForItem >= 0 )
    {
      if ( LoadStringW(g_hinst, 0x8773u, Buffer, 260) )
      {
        CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)v12 + 144LL))(v12, Buffer);
        if ( CustomMessageForItem >= 0 )
        {
          CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v12 + 24LL))(v12, a1);
          if ( CustomMessageForItem >= 0 )
          {
            CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v12 + 160LL))(v12, &v14);
            if ( CustomMessageForItem >= 0 )
            {
              CustomMessageForItem = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v14)(
                                       v14,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       a4);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
        }
      }
      else
      {
        CustomMessageForItem = -2147467259;
      }
    }
    goto LABEL_19;
  }
  return (unsigned int)CustomMessageForItem;
}
