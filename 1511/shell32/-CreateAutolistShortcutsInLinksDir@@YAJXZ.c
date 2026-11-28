/*
 * XREFs of ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18026B8D8
 * Callers:
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 *     sub_180394DC0 @ 0x180394DC0 (sub_180394DC0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHBindToObjectByName @ 0x1802464F8 (SHBindToObjectByName.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x18026BAF4 (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z @ 0x18026C07C (-WriteOrderStreamToRegistry@@YAJPEAUIStream@@PEBG@Z.c)
 *     SHWritePrivateProfileString @ 0x1804EEB5C (SHWritePrivateProfileString.c)
 */

__int64 __fastcall CreateAutolistShortcutsInLinksDir(__int64 a1, __int64 a2)
{
  int v2; // esi
  const GUID **v3; // rbx
  struct IShellFolder *v4; // rcx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  const unsigned __int16 *SecuritySet; // [rsp+28h] [rbp-E0h]
  struct IStream *v11; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C8h] BYREF
  LPITEMIDLIST v13; // [rsp+48h] [rbp-C0h] BYREF
  void *v14; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v15; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h]
  const char *v17; // [rsp+68h] [rbp-A0h]
  const GUID *v18; // [rsp+70h] [rbp-98h]
  __int64 v19; // [rsp+78h] [rbp-90h]
  const wchar_t *v20; // [rsp+80h] [rbp-88h]
  unsigned __int16 v21[264]; // [rsp+88h] [rbp-80h] BYREF

  v2 = SHBindToObjectByName(a1, a2, &v14);
  if ( v2 >= 0 )
  {
    v2 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x8800u, 0LL, &ppidl);
    if ( v2 >= 0 )
    {
      v2 = SHGetNameAndFlagsW(ppidl, 0x8000u, v21, 260, 0LL);
      if ( v2 >= 0 )
      {
        LODWORD(v16) = 21769;
        v15 = &FOLDERID_Desktop;
        v3 = &v15;
        LODWORD(v19) = 21798;
        v17 = L"Desktop";
        v18 = &FOLDERID_Downloads;
        v20 = L"Downloads";
        do
        {
          if ( SHGetKnownFolderIDList(*v3, 0, 0LL, &v13) >= 0 )
          {
            CreateLinkAndOrderItem(
              v4,
              v21,
              (const unsigned __int16 *)v3[2],
              (const struct _ITEMIDLIST_ABSOLUTE *)v13,
              SecuritySet,
              *((_DWORD *)v3 + 2));
            CoTaskMemFree(v13);
          }
          v3 += 3;
        }
        while ( v3 != (const GUID **)v21 );
        if ( (int)SHCreateStreamOnModuleResourceW(g_hinst, 20LL, L"ORDERSTREAM", &v11) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v11,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces");
          ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
        }
        if ( (int)SHCreateStreamOnModuleResourceW(g_hinst, 21LL, L"ORDERSTREAM", &v11) >= 0 )
        {
          WriteOrderStreamToRegistry(
            v11,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces\\CFD");
          ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
        }
        SHWritePrivateProfileString(v6, v5, v7, v8, (__int64)v21);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v2;
}
