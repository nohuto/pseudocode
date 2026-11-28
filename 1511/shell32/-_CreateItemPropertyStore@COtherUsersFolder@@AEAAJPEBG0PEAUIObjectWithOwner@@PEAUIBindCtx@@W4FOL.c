/*
 * XREFs of ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x1802D74CC
 * Callers:
 *     ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802D5B50 (-CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_EN.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D6F98 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1802D70B0 (-SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 *     ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D786C (-_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAP.c)
 *     ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x1802D846C (-_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x18038B1F8 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 */

__int64 __fastcall COtherUsersFolder::_CreateItemPropertyStore(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4,
        struct IBindCtx *a5,
        enum FOLDER_ENUM_MODE a6,
        struct IPropertyStore **a7)
{
  int v10; // esi
  void *v11; // r14
  int OwnerDisplayName; // eax
  COtherUsersFolder *v13; // rcx
  __int64 v14; // rbx
  const struct _GUID *v15; // r8
  __int64 v16; // r8
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  *a7 = 0LL;
  ppv = 0LL;
  v10 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( v10 >= 0 )
  {
    pv = 0LL;
    v11 = 0LL;
    if ( a4 )
    {
      OwnerDisplayName = IUnknown_GetOwnerDisplayName(a4, (unsigned __int16 **)&pv);
      v11 = pv;
      v10 = OwnerDisplayName;
      if ( OwnerDisplayName < 0 )
      {
LABEL_22:
        CoTaskMemFree(v11);
        goto LABEL_23;
      }
      a2 = (const unsigned __int16 *)pv;
    }
    pvar.vt = 31;
    pvar.hVal.QuadPart = (LONGLONG)a2;
    v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_ItemNameDisplay,
            &pvar);
    if ( v10 >= 0 )
    {
      pvar.vt = 31;
      pvar.hVal.QuadPart = (LONGLONG)a2;
      v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &PKEY_ItemNameDisplayWithoutExtension,
              &pvar);
      if ( v10 >= 0 )
      {
        pvar.vt = 31;
        pvar.hVal.QuadPart = (LONGLONG)a2;
        v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                &PKEY_ParsingName,
                &pvar);
        if ( v10 >= 0 )
        {
          pvar.vt = 31;
          pvar.hVal.QuadPart = (LONGLONG)L"HomeGroup";
          v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                  ppv,
                  &PKEY_ItemType,
                  &pvar);
          if ( v10 >= 0 )
          {
            pvar.vt = 19;
            pvar.lVal = -1341915136;
            v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_SFGAOFlags,
                    &pvar);
            if ( v10 >= 0 )
            {
              v10 = COtherUsersFolder::_SetIconId(v13, a2, a5, (struct IPropertyStore *)ppv);
              if ( v10 >= 0 )
              {
                v10 = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
                        &ppv,
                        (__int64)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                        &v20);
                if ( v10 >= 0 )
                {
                  v14 = v20;
                  v18 = v20;
                  if ( v20 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
                  pvar.vt = 19;
                  pvar.lVal = a6;
                  v10 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v14 + 32LL))(
                          v14,
                          L"EnumMode",
                          &pvar);
                  if ( v10 >= 0 )
                  {
                    if ( CFolderWithCapabilitiesBase::_EnsureCapabilities(
                           (CFolderWithCapabilitiesBase *)(this + 11),
                           this[17],
                           v15,
                           &pv) >= 0 )
                    {
                      pvar.vt = 0;
                      v10 = CPropVariant::SetKnownObjectAsStream(
                              (CPropVariant *)&pvar,
                              (const struct _GUID *const *)&off_180685380,
                              v16,
                              (struct IUnknown *)pv);
                      if ( v10 >= 0 )
                        v10 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v14 + 32LL))(
                                v14,
                                L"HGCapabilities",
                                &pvar);
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                      PropVariantClear(&pvar);
                    }
                    if ( v10 >= 0 )
                      v10 = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
                              &ppv,
                              (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              a7);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_22;
  }
LABEL_23:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&ppv);
  return (unsigned int)v10;
}
