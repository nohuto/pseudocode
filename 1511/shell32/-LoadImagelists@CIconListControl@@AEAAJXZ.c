/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18003E4B0
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18003E2A0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1803297C0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18002FC2C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18003E028 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18003E104 (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18003E1F8 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18003E314 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180329E90 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x180329F78 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  int PropertyDescriptionListFromStore; // edi
  CIconListControl *v3; // rcx
  unsigned int v4; // r14d
  void *v5; // rcx
  __int64 v7[3]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-41h] BYREF
  struct IPropertyStore *v9; // [rsp+58h] [rbp-39h] BYREF
  struct IPropertyDescription *v10; // [rsp+60h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-29h] BYREF
  void *ppvObj; // [rsp+70h] [rbp-21h] BYREF
  struct IPropertyDescriptionList *v13; // [rsp+78h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+98h] [rbp+7h] BYREF
  _BYTE v16[24]; // [rsp+B0h] [rbp+1Fh] BYREF

  PropertyDescriptionListFromStore = 0;
  v9 = 0LL;
  if ( (int)CIconListControl::_GetPropertyStoreFromValue(this, &v9) >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v9->lpVtbl->GetValue)(
           v9,
           &PKEY_PropList_StatusIconsDisplayFlag,
           &propvarIn) >= 0 )
      PropVariantToUInt32(&propvarIn, (ULONG *)this + 97);
    v13 = 0LL;
    PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v3, v9, &v13, &v8);
    if ( PropertyDescriptionListFromStore >= 0 )
    {
      PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v8);
      if ( PropertyDescriptionListFromStore >= 0 )
      {
        ppvObj = 0LL;
        PropertyDescriptionListFromStore = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        if ( PropertyDescriptionListFromStore >= 0 )
        {
          v4 = 0;
          memset(v7, 0, sizeof(v7));
          if ( v8 )
          {
            while ( 1 )
            {
              if ( PropertyDescriptionListFromStore < 0 )
                goto LABEL_17;
              v10 = 0LL;
              PropertyDescriptionListFromStore = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v13->lpVtbl->GetAt)(
                                                   v13,
                                                   v4,
                                                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                                   &v10);
              if ( PropertyDescriptionListFromStore >= 0 )
                break;
LABEL_16:
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
              if ( ++v4 >= v8 )
                goto LABEL_17;
            }
            ((void (__fastcall *)(struct IPropertyDescription *, _BYTE *))v10->lpVtbl->GetPropertyKey)(v10, v16);
            memset(&pvar, 0, sizeof(pvar));
            PropertyDescriptionListFromStore = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))v9->lpVtbl->GetValue)(
                                                 v9,
                                                 v16,
                                                 &pvar);
            if ( PropertyDescriptionListFromStore < 0 || !pvar.vt )
            {
LABEL_15:
              PropVariantClear(&pvar);
              goto LABEL_16;
            }
            pv = 0LL;
            CoTaskMemFree(0LL);
            PropertyDescriptionListFromStore = CIconListControl::_GetIconResourceString(
                                                 (__int64)this,
                                                 (__int64)v10,
                                                 (__int64)&pvar,
                                                 (__int64)v7,
                                                 &pv);
            if ( PropertyDescriptionListFromStore >= 0 )
            {
              v5 = pv;
              if ( !pv )
              {
LABEL_14:
                CoTaskMemFree(v5);
                goto LABEL_15;
              }
              PropertyDescriptionListFromStore = CIconListControl::_AddIconToList(
                                                   this,
                                                   (struct IImageList *)ppvObj,
                                                   (unsigned __int16 *)pv);
              if ( PropertyDescriptionListFromStore >= 0 )
                CIconListControl::_AddToolTipToList(this, v10, v9);
            }
            v5 = pv;
            goto LABEL_14;
          }
LABEL_17:
          CoTaskMemFree(*((LPVOID *)this + 45));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
            v7,
            (_QWORD *)this + 45);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvObj);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    PropVariantClear(&propvarIn);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)PropertyDescriptionListFromStore;
}
