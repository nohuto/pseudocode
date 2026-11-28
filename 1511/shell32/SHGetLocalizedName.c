/*
 * XREFs of SHGetLocalizedName @ 0x180282660
 * Callers:
 *     CreateLinkToPidl @ 0x180281B5C (CreateLinkToPidl.c)
 *     ?GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x180437A40 (-GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x180487D0C (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 *     ?s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z @ 0x180599274 (-s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z.c)
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059B1C8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180281310 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall SHGetLocalizedName(PCWSTR pszPath, PWSTR pszResModule, UINT cch, int *pidsRes)
{
  const struct _GUID *v8; // rdx
  HRESULT v9; // esi
  HRESULT LocalizableItemFromPath; // ebx
  void *v12; // [rsp+20h] [rbp-48h] BYREF

  v9 = SHCoInitialize();
  LocalizableItemFromPath = v9;
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v8, &v12);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *, PWSTR, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
                                  v12,
                                  pszResModule,
                                  cch,
                                  pidsRes);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  }
  if ( !v9 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
