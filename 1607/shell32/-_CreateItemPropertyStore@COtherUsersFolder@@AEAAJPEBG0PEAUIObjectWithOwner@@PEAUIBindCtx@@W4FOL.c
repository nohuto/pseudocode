/*
 * XREFs of ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x18038EB3C
 * Callers:
 *     ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038D074 (-CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_EN.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x18038E7E0 (-SetKnownObjectAsStream@CPropVariant@@QEAAJPEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 *     ?_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EEA0 (-_EnsureCapabilities@CFolderWithCapabilitiesBase@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAP.c)
 *     ?_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z @ 0x18038F92C (-_SetIconId@COtherUsersFolder@@AEAAJPEBGPEAUIBindCtx@@PEAUIPropertyStore@@@Z.c)
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1803B2F94 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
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
  int v10; // edi
  void *v11; // rsi
  int OwnerDisplayName; // eax
  COtherUsersFolder *v13; // rcx
  LPVOID v14; // rbx
  const struct _GUID *v15; // r8
  __int64 v16; // r8
  __int64 (__fastcall ***v17)(void *, GUID *, struct IPropertyStore **); // rcx
  LPVOID v19; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  struct IUnknown *v21; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  *a7 = 0LL;
  v10 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( v10 >= 0 )
  {
    v11 = 0LL;
    pv = 0LL;
    if ( a4 )
    {
      OwnerDisplayName = IUnknown_GetOwnerDisplayName(a4, (unsigned __int16 **)&pv);
      v11 = pv;
      a4 = 0LL;
      v10 = OwnerDisplayName;
      if ( OwnerDisplayName < 0 )
      {
LABEL_22:
        CoTaskMemFree(v11);
        goto LABEL_23;
      }
      a2 = (const unsigned __int16 *)pv;
    }
    pvar.hVal.QuadPart = (LONGLONG)a2;
    pvar.vt = 31;
    v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_ItemNameDisplay,
            &pvar);
    if ( v10 >= 0 )
    {
      pvar.hVal.QuadPart = (LONGLONG)a2;
      pvar.vt = 31;
      v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
              ppv,
              &PKEY_ItemNameDisplayWithoutExtension,
              &pvar);
      if ( v10 >= 0 )
      {
        pvar.hVal.QuadPart = (LONGLONG)a2;
        pvar.vt = 31;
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
            pvar.lVal = -1341915136;
            pvar.vt = 19;
            v10 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                    ppv,
                    &PKEY_SFGAOFlags,
                    &pvar);
            if ( v10 >= 0 )
            {
              v10 = COtherUsersFolder::_SetIconId(v13, a2, a5, (struct IPropertyStore *)ppv);
              if ( v10 >= 0 )
              {
                pv = a4;
                v10 = (**(__int64 (__fastcall ***)(void *, GUID *, LPVOID *))ppv)(
                        ppv,
                        &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                        &pv);
                if ( v10 >= 0 )
                {
                  v14 = pv;
                  v19 = pv;
                  if ( pv )
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
                  pvar.vt = 19;
                  pvar.lVal = a6;
                  v10 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v14 + 32LL))(
                          v14,
                          L"EnumMode",
                          &pvar);
                  if ( v10 >= 0 )
                  {
                    if ( CFolderWithCapabilitiesBase::_EnsureCapabilities(
                           (CFolderWithCapabilitiesBase *)(this + 11),
                           this[17],
                           v15,
                           (void **)&v21) >= 0 )
                    {
                      pvar.vt = (unsigned __int16)a4;
                      v10 = CPropVariant::SetKnownObjectAsStream(
                              (CPropVariant *)&pvar,
                              (const struct _GUID *const *)&off_1805D7340,
                              v16,
                              v21);
                      if ( v10 >= 0 )
                        v10 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v14 + 32LL))(
                                v14,
                                L"HGCapabilities",
                                &pvar);
                      ((void (__fastcall *)(struct IUnknown *))v21->lpVtbl->Release)(v21);
                      PropVariantClear(&pvar);
                    }
                    if ( v10 >= 0 )
                    {
                      v17 = (__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv;
                      *a7 = (struct IPropertyStore *)a4;
                      v10 = (**v17)(v17, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a7);
                    }
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v19);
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
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
  return (unsigned int)v10;
}
