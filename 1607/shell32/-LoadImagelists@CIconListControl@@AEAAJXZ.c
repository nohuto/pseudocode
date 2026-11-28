/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18011F9B8
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18011F680 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180335800 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x1800C4F60 (SHGetImageList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180105908 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18011F45C (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18011F520 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18011F5C8 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18011FF94 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180335F24 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x18033600C (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  struct IUnknown *v2; // rcx
  int PropertyDescriptionListFromStore; // edi
  HRESULT PropVariant; // ebx
  CIconListControl *v6; // rcx
  unsigned int v7; // ebx
  void *v8; // rcx
  void *v9[3]; // [rsp+30h] [rbp-59h] BYREF
  void *ppv; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-39h] BYREF
  struct IPropertyStore *v12; // [rsp+58h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-29h] BYREF
  void *ppvObj; // [rsp+68h] [rbp-21h] BYREF
  struct IPropertyDescriptionList *v15; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT v17; // [rsp+90h] [rbp+7h] BYREF
  PROPVARIANT propvarIn; // [rsp+A8h] [rbp+1Fh] BYREF

  memset(&pvar, 0, sizeof(pvar));
  v2 = (struct IUnknown *)*((_QWORD *)this + 46);
  PropertyDescriptionListFromStore = 0;
  v12 = 0LL;
  PropVariant = IUnknown_GetPropVariant(v2, &pvar);
  if ( PropVariant >= 0 )
  {
    PropVariant = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv = 0LL;
      PropVariant = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
      if ( PropVariant >= 0 )
      {
        PropVariant = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                        ppv,
                        pvar.bstrblobVal.pData,
                        pvar.ulVal);
        if ( PropVariant >= 0 )
          PropVariant = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                          ppv,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v12);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    }
  }
  PropVariantClear(&pvar);
  if ( PropVariant >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v12->lpVtbl->GetValue)(
           v12,
           &PKEY_PropList_StatusIconsDisplayFlag,
           &propvarIn) >= 0 )
      PropVariantToUInt32(&propvarIn, (ULONG *)this + 97);
    v15 = 0LL;
    PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v6, v12, &v15, &v11);
    if ( PropertyDescriptionListFromStore >= 0 )
    {
      PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v11);
      if ( PropertyDescriptionListFromStore >= 0 )
      {
        ppvObj = 0LL;
        PropertyDescriptionListFromStore = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        if ( PropertyDescriptionListFromStore >= 0 )
        {
          v7 = 0;
          memset(v9, 0, sizeof(v9));
          if ( v11 )
          {
            while ( 1 )
            {
              if ( PropertyDescriptionListFromStore < 0 )
                goto LABEL_22;
              ppv = 0LL;
              PropertyDescriptionListFromStore = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, void **))v15->lpVtbl->GetAt)(
                                                   v15,
                                                   v7,
                                                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                                   &ppv);
              if ( PropertyDescriptionListFromStore >= 0 )
                break;
LABEL_21:
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
              if ( ++v7 >= v11 )
                goto LABEL_22;
            }
            (*(void (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)ppv + 24LL))(ppv, &pvar);
            memset(&v17, 0, sizeof(v17));
            PropertyDescriptionListFromStore = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPVARIANT *, PROPVARIANT *))v12->lpVtbl->GetValue)(
                                                 v12,
                                                 &pvar,
                                                 &v17);
            if ( PropertyDescriptionListFromStore < 0 || !v17.vt )
            {
LABEL_20:
              PropVariantClear(&v17);
              goto LABEL_21;
            }
            pv = 0LL;
            CoTaskMemFree(0LL);
            PropertyDescriptionListFromStore = CIconListControl::_GetIconResourceString(
                                                 (__int64)this,
                                                 (__int64)ppv,
                                                 (__int64)&v17,
                                                 v9,
                                                 &pv);
            if ( PropertyDescriptionListFromStore >= 0 )
            {
              v8 = pv;
              if ( !pv )
              {
LABEL_19:
                CoTaskMemFree(v8);
                goto LABEL_20;
              }
              PropertyDescriptionListFromStore = CIconListControl::_AddIconToList(
                                                   this,
                                                   (struct IImageList *)ppvObj,
                                                   (unsigned __int16 *)pv);
              if ( PropertyDescriptionListFromStore >= 0 )
                CIconListControl::_AddToolTipToList(this, (struct IPropertyDescription *)ppv, v12);
            }
            v8 = pv;
            goto LABEL_19;
          }
LABEL_22:
          CoTaskMemFree(*((LPVOID *)this + 45));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
            (__int64)v9,
            (_QWORD *)this + 45);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvObj);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
    PropVariantClear(&propvarIn);
  }
  if ( v12 )
    ((void (__fastcall *)(struct IPropertyStore *))v12->lpVtbl->Release)(v12);
  return (unsigned int)PropertyDescriptionListFromStore;
}
