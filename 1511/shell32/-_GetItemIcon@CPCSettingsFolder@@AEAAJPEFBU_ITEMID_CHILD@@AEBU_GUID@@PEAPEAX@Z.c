/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180039C64
 * Callers:
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180039E60 (-GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18003A1B0 (-GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180039B54 (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPCSETTINGIDL@@@Z @ 0x18003FF64 (-GetDataFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PE.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800400BC (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetItemIcon(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int DataFromIDList; // ebx
  __int64 v8; // r9
  __int64 v9; // rax
  const unsigned __int16 *bstrVal; // r8
  signed int v11; // eax
  CPCSettingsFolder *v12; // rcx
  __int64 v14; // rax
  __int64 *v15; // rdi
  CPCSettingsFolder *v16; // rcx
  _QWORD *v17; // [rsp+30h] [rbp-268h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-260h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetDataFromIDList(a2, &v17);
  if ( DataFromIDList >= 0 )
  {
    v9 = *v17 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *v17 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v9 = v17[1] - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v9 )
      goto LABEL_5;
    v14 = *v17 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *v17 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v14 = v17[1] - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    if ( v14 )
    {
      v15 = (__int64 *)((char *)this + 120);
      if ( *v15 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v15)(*v15, a3, a4);
      Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(v15);
      DataFromIDList = CPCSettingsFolder::_LoadIcon(
                         v16,
                         L"twinui.dll",
                         0xFFFFD825,
                         &GUID_000214fa_0000_0000_c000_000000000046,
                         (void **)v15);
      if ( DataFromIDList >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v15)(*v15, a3, a4);
    }
    else
    {
LABEL_5:
      pvar.vt = 0;
      DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                         v8,
                         &PKEY_AppUserModel_RelaunchIconResource,
                         &pvar);
      if ( DataFromIDList >= 0 )
      {
        if ( pvar.vt == 31 )
        {
          bstrVal = pvar.bstrVal;
        }
        else
        {
          bstrVal = &pvParam;
          if ( pvar.hVal.QuadPart )
            bstrVal = pvar.bstrVal;
        }
        DataFromIDList = StringCchCopyW(pszIconFile, 0x104uLL, bstrVal);
        if ( DataFromIDList >= 0 )
        {
          v11 = PathParseIconLocationW(pszIconFile);
          if ( v11 > 0 )
            DataFromIDList = -2147467259;
          else
            DataFromIDList = CPCSettingsFolder::_LoadIcon(v12, pszIconFile, v11, a3, a4);
        }
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)DataFromIDList;
}
