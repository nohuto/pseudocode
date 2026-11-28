/*
 * XREFs of ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18014D318
 * Callers:
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014D514 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1800A98B4 (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z @ 0x180173030 (-FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x180176928 (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     CINIPropSetStg_CreateInstanceEx @ 0x180185F28 (CINIPropSetStg_CreateInstanceEx.c)
 *     ?STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801924B0 (-STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetDesktopIniStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        struct IUnknown **a4)
{
  int Instance; // ebx
  __int64 v8; // rcx
  const struct _ITEMIDLIST_RELATIVE *v9; // rdx
  int (*v10)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **); // rax
  const struct _ITEMIDLIST_RELATIVE *v11; // rdx
  int (*v12)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int); // rax
  int v13; // eax
  unsigned int PropertyStoreFlags; // eax
  HKEY v15; // r10
  struct IDFOLDER *v17; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  CFSFolder *v19; // [rsp+40h] [rbp-C0h] BYREF
  struct ICachedPrivateProfile *v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v21[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &FilePropertyStoreFactory_GetDesktopIniStore_Start);
  *a4 = 0LL;
  Instance = -2147467263;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, CFSFolder **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v19) >= 0 )
  {
    v9 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 4);
    v10 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))(*(_QWORD *)v19 + 64LL);
    if ( v10 == CFSFolder::FindLastID )
      CFSFolder::FindLastID(v19, v9, &v17);
    else
      ((void (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))v10)(v19, v9, &v17);
    if ( v17 && (((*((_BYTE *)v17 + 2) & 0x37) - 49) & 0xFB) == 0 )
    {
      v11 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 4);
      v12 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int))(*(_QWORD *)v19 + 72LL);
      v13 = v12 == CFSFolder::GetPathForItem
          ? CFSFolder::GetPathForItem(v19, v11, v21, 0x104u)
          : ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, __int64))v12)(
              v19,
              v11,
              v21,
              260LL);
      Instance = v13;
      if ( v13 >= 0 )
      {
        Instance = SHGetCachedPrivateProfile((__int64)v21, 0x100000u, &v20);
        if ( Instance >= 0 )
        {
          hKey = 0LL;
          if ( (unsigned int)IsSystemFolder(v17) )
            RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopIniPropertyMap",
              0,
              0x20019u,
              &hKey);
          PropertyStoreFlags = STGMFromGetPropertyStoreFlags(a3);
          Instance = CINIPropSetStg_CreateInstanceEx(
                       v15,
                       v20,
                       PropertyStoreFlags,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       (void **)a4);
          if ( hKey )
            RegCloseKey(hKey);
          (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
    }
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(v8, &FilePropertyStoreFactory_GetDesktopIniStore_Stop);
  return (unsigned int)Instance;
}
