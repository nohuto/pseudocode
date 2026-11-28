/*
 * XREFs of SHGetCachedPrivateProfile @ 0x1800B3DD4
 * Callers:
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x1800B3C50 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetSetFolderCustomSettings @ 0x180223500 (SHGetSetFolderCustomSettings.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180426AEC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x180460CE8 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 *     ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18049CC54 (-_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEA.c)
 *     SHFlushPrivateProfile @ 0x1804EE8E8 (SHFlushPrivateProfile.c)
 *     SHGetPrivateProfileInt @ 0x1804EE958 (SHGetPrivateProfileInt.c)
 *     SHGetPrivateProfileString @ 0x1804EEA10 (SHGetPrivateProfileString.c)
 *     SHWritePrivateProfileString @ 0x1804EEB5C (SHWritePrivateProfileString.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetCachedPrivateProfile(__int64 a1, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // esi
  void *v8; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance(0LL, &CLSID_PrivateProfile, 0LL, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a1, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
