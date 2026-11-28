/*
 * XREFs of LaunchCFDForLibrary @ 0x1804DFC90
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D9D54 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E1740 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     LoadCustomMessageForItem @ 0x1804FF238 (LoadCustomMessageForItem.c)
 */

__int64 __fastcall LaunchCFDForLibrary(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HRESULT CustomMessageForItem; // esi
  __int64 v9; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v16[528]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+260h] [rbp+160h] BYREF

  CustomMessageForItem = CoCreateInstance(
                           &CLSID_FileOpenDialog,
                           0LL,
                           1u,
                           &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
                           &ppv);
  if ( CustomMessageForItem >= 0 )
  {
    CustomMessageForItem = SHGetKnownFolderItem(
                             &FOLDERID_UsersFiles,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             (void **)SecuritySet);
    if ( CustomMessageForItem < 0 )
    {
LABEL_21:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)CustomMessageForItem;
    }
    CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 168LL))(
                             ppv,
                             *(_QWORD *)SecuritySet,
                             0LL);
    if ( CustomMessageForItem < 0
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 88LL))(
                                   ppv,
                                   *(_QWORD *)SecuritySet),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 80LL))(ppv, &v15),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, v15 | 0x20u),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, GUID *))(*(_QWORD *)ppv + 192LL))(
                                   ppv,
                                   &GUID_LibraryFileDialog),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned int *))(*(_QWORD *)ppv + 56LL))(
                                   ppv,
                                   a3,
                                   &v14),
          CustomMessageForItem < 0) )
    {
LABEL_20:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      goto LABEL_21;
    }
    if ( a2 )
    {
      CustomMessageForItem = LoadCustomMessageForItem(v9, a2, 0LL, 34673LL);
      if ( CustomMessageForItem < 0 )
      {
LABEL_19:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, v14);
        goto LABEL_20;
      }
      CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)ppv + 136LL))(ppv, v16);
    }
    if ( CustomMessageForItem >= 0 )
    {
      if ( LoadStringW(g_hinst, 0x8773u, Buffer, 260) )
      {
        CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 144LL))(ppv, Buffer);
        if ( CustomMessageForItem >= 0 )
        {
          CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1);
          if ( CustomMessageForItem >= 0 )
          {
            CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 160LL))(ppv, &v13);
            if ( CustomMessageForItem >= 0 )
            {
              CustomMessageForItem = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v13)(
                                       v13,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       a4);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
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
