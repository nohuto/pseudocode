/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180031390
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180031100 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1802935D0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x180010F00 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x180010FA0 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180011124 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180020A50 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x180031010 (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     SHGetImageList @ 0x180034010 (SHGetImageList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180293CEC (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x180293DCC (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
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
  int v21; // [rsp+20h] [rbp-69h]
  _QWORD v22[3]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-41h] BYREF
  struct IPropertyDescription *v24; // [rsp+50h] [rbp-39h] BYREF
  struct IPropertyStore *v25; // [rsp+58h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-29h] BYREF
  void *ppvObj; // [rsp+68h] [rbp-21h] BYREF
  struct IPropertyDescriptionList *v28; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+90h] [rbp+7h] BYREF
  _QWORD v31[3]; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = 0;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
  if ( (int)CIconListControl::_GetPropertyStoreFromValue(this, &v25) >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v25->lpVtbl->GetValue)(
           v25,
           &PKEY_PropList_StatusIconsDisplayFlag,
           &propvarIn) < 0 )
    {
LABEL_20:
      PropVariantClear(&propvarIn);
      goto LABEL_2;
    }
    v4 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 99);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC35,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v4,
        v21);
      v2 = v5;
      goto LABEL_20;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v6, v25, &v28, &v23);
    v8 = PropertyDescriptionListFromStore;
    if ( PropertyDescriptionListFromStore < 0 )
    {
      v19 = 3130LL;
    }
    else
    {
      PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v23);
      v8 = PropertyDescriptionListFromStore;
      if ( PropertyDescriptionListFromStore >= 0 )
      {
        ppvObj = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
        v9 = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xC3F,
            (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
            (const char *)(unsigned int)v9,
            v21);
          v2 = v10;
        }
        else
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
                  (void *)0xC4B,
                  (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                  (const char *)(unsigned int)v15,
                  v21);
                goto LABEL_37;
              }
              if ( pvar.vt )
                goto LABEL_21;
              v16 = v31[0] - *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1;
              if ( v31[0] == *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1 )
                v16 = v31[1] - *(_QWORD *)GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data4;
              if ( !v16 )
              {
LABEL_21:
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
                  v20 = 3154LL;
LABEL_35:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)v20,
                    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                    (const char *)(unsigned int)IconResourceString,
                    v21);
                  CoTaskMemFree(pv);
LABEL_37:
                  PropVariantClear(&pvar);
                  goto LABEL_39;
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
                    v20 = 3157LL;
                    goto LABEL_35;
                  }
                  CIconListControl::_AddToolTipToList(this, v24, v25);
                  v18 = pv;
                }
                else if ( *((int *)this + 100) > 0 )
                {
                  *((_BYTE *)this + 409) = 1;
                }
                CoTaskMemFree(v18);
              }
              PropVariantClear(&pvar);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
              if ( ++v11 >= v23 )
                goto LABEL_16;
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xC46,
              (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
              (const char *)(unsigned int)v13,
              v21);
LABEL_39:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
            v2 = v14;
          }
          else
          {
LABEL_16:
            CoTaskMemFree(*((LPVOID *)this + 46));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              v22,
              (_QWORD *)this + 46);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvObj);
        goto LABEL_19;
      }
      v19 = 3131LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore,
      v21);
    v2 = v8;
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    goto LABEL_20;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v25);
  return v2;
}
