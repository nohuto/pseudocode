/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180094294
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180094250 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x18028FBA0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18000AA60 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18000C2C0 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x18000C378 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18000C504 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800940A4 (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     SHGetImageList @ 0x180095D90 (SHGetImageList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18029025C (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x1802903D4 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  unsigned int v2; // edi
  HRESULT v4; // eax
  HRESULT v5; // ebx
  CIconListControl *v6; // rcx
  int PropertyDescriptionListFromStore; // eax
  int v8; // ebx
  HRESULT v9; // eax
  HRESULT v10; // ebx
  unsigned int v11; // r14d
  struct IPropertyDescriptionList *v12; // rbx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rax
  int IconResourceString; // eax
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD v22[3]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-41h] BYREF
  struct IPropertyDescription *v24; // [rsp+50h] [rbp-39h] BYREF
  struct IPropertyStore *v25; // [rsp+58h] [rbp-31h] BYREF
  void *ppvObj; // [rsp+60h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-21h] BYREF
  struct IPropertyDescriptionList *v28; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v31[3]; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = 0;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  if ( (int)CIconListControl::_GetPropertyStoreFromValue(this, &v25) >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v25->lpVtbl->GetValue)(
           v25,
           &PKEY_PropList_StatusIconsDisplayFlag,
           &propvarIn) < 0 )
    {
LABEL_21:
      PropVariantClear(&propvarIn);
      goto LABEL_2;
    }
    v4 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 98);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC3A,
        (__int64)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v4);
      v2 = v5;
      goto LABEL_21;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v6, v25, &v28, &v23);
    v8 = PropertyDescriptionListFromStore;
    if ( PropertyDescriptionListFromStore < 0 )
    {
      v19 = 3135LL;
    }
    else
    {
      PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v23);
      v8 = PropertyDescriptionListFromStore;
      if ( PropertyDescriptionListFromStore >= 0 )
      {
        ppvObj = 0LL;
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&ppvObj);
        v9 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
        v10 = v9;
        if ( v9 < 0 )
        {
          v20 = 3140LL;
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
                 ppvObj,
                 *((unsigned int *)this + 95),
                 *((unsigned int *)this + 96));
          v10 = v9;
          if ( v9 >= 0 )
          {
            v11 = 0;
            memset(v22, 0, sizeof(v22));
            if ( v23 )
            {
              while ( 1 )
              {
                v12 = v28;
                v24 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
                v13 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v12->lpVtbl->GetAt)(
                        v12,
                        v11,
                        &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                        &v24);
                v14 = v13;
                if ( v13 < 0 )
                  break;
                ((void (__fastcall *)(struct IPropertyDescription *, _QWORD *))v24->lpVtbl->GetPropertyKey)(v24, v31);
                memset(&pvar, 0, sizeof(pvar));
                v15 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD *, PROPVARIANT *))v25->lpVtbl->GetValue)(
                        v25,
                        v31,
                        &pvar);
                v14 = v15;
                if ( v15 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0xC52,
                    (__int64)"shell\\shell32\\docpropcontrols.cpp",
                    (const char *)(unsigned int)v15);
                  goto LABEL_38;
                }
                if ( pvar.vt )
                  goto LABEL_22;
                v16 = v31[0] - *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1;
                if ( v31[0] == *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1 )
                  v16 = v31[1] - *(_QWORD *)GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data4;
                if ( !v16 )
                {
LABEL_22:
                  pv = 0LL;
                  CoTaskMemFree(0LL);
                  IconResourceString = CIconListControl::_GetIconResourceString(
                                         (__int64)this,
                                         (__int64)v24,
                                         (__int64)&pvar,
                                         (__int64)v22,
                                         &pv);
                  v14 = IconResourceString;
                  if ( IconResourceString < 0 )
                  {
                    v21 = 3161LL;
LABEL_36:
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)v21,
                      (__int64)"shell\\shell32\\docpropcontrols.cpp",
                      (const char *)(unsigned int)IconResourceString);
                    CoTaskMemFree(pv);
LABEL_38:
                    PropVariantClear(&pvar);
                    goto LABEL_40;
                  }
                  v18 = pv;
                  if ( pv )
                  {
                    IconResourceString = CIconListControl::_AddIconToList(
                                           this,
                                           (struct IImageList *)ppvObj,
                                           (unsigned __int16 *)pv);
                    v14 = IconResourceString;
                    if ( IconResourceString < 0 )
                    {
                      v21 = 3164LL;
                      goto LABEL_36;
                    }
                    CIconListControl::_AddToolTipToList(this, v24, v25);
                    v18 = pv;
                  }
                  CoTaskMemFree(v18);
                }
                PropVariantClear(&pvar);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
                if ( ++v11 >= v23 )
                  goto LABEL_17;
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0xC4D,
                (__int64)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)v13);
LABEL_40:
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
              v2 = v14;
            }
            else
            {
LABEL_17:
              CoTaskMemFree(*((LPVOID *)this + 45));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                (__int64)v22,
                (_QWORD *)this + 45);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22);
            goto LABEL_19;
          }
          v20 = 3142LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v20,
          (__int64)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v9);
        v2 = v10;
LABEL_19:
        Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&ppvObj);
LABEL_20:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        goto LABEL_21;
      }
      v19 = 3136LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore);
    v2 = v8;
    goto LABEL_20;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  return v2;
}
