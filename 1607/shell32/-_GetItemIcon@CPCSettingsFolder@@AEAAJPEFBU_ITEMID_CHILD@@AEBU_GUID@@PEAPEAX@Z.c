/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800201CC
 * Callers:
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180020400 (-GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180020810 (-GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?GetDataFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPCSETTINGIDL@@@Z @ 0x180009E64 (-GetDataFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PE.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180009F8C (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x1800202FC (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
  __int64 v10; // rax
  const unsigned __int16 *bstrVal; // r8
  int v12; // eax
  CPCSettingsFolder *v13; // rcx
  CPCSettingsFolder **v15; // rdi
  _QWORD *v16; // [rsp+30h] [rbp-268h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-260h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetDataFromIDList((__int64)a2, (__int64)&v16);
  if ( DataFromIDList >= 0 )
  {
    v9 = *v16 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *v16 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v9 = v16[1] - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v9 )
      goto LABEL_8;
    v10 = *v16 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *v16 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v10 = v16[1] - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    if ( v10 )
    {
      v15 = (CPCSettingsFolder **)((char *)this + 120);
      if ( *v15 )
        return (unsigned int)(**(__int64 (__fastcall ***)(CPCSettingsFolder *, const struct _GUID *, void **))*v15)(
                               *v15,
                               a3,
                               a4);
      DataFromIDList = CPCSettingsFolder::_LoadIcon(
                         *v15,
                         L"twinui.dll",
                         -10203,
                         &GUID_000214fa_0000_0000_c000_000000000046,
                         (void **)v15);
      if ( DataFromIDList >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(CPCSettingsFolder *, const struct _GUID *, void **))*v15)(
                               *v15,
                               a3,
                               a4);
    }
    else
    {
LABEL_8:
      pvar.vt = 0;
      DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                         v8,
                         (__int64)&PKEY_AppUserModel_RelaunchIconResource,
                         &pvar);
      if ( DataFromIDList >= 0 )
      {
        if ( pvar.vt == 31 )
        {
          bstrVal = pvar.bstrVal;
        }
        else
        {
          bstrVal = &pszPath;
          if ( pvar.hVal.QuadPart )
            bstrVal = pvar.bstrVal;
        }
        DataFromIDList = StringCchCopyW(pszIconFile, 0x104uLL, bstrVal);
        if ( DataFromIDList >= 0 )
        {
          v12 = PathParseIconLocationW(pszIconFile);
          if ( v12 > 0 )
            DataFromIDList = -2147467259;
          else
            DataFromIDList = CPCSettingsFolder::_LoadIcon(v13, pszIconFile, v12, a3, a4);
        }
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)DataFromIDList;
}
