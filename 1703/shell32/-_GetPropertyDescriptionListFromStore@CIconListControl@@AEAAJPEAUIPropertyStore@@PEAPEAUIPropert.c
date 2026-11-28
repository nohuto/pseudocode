/*
 * XREFs of ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x180010FA0
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180031390 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z @ 0x180292BC0 (-ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CIconListControl::_GetPropertyDescriptionListFromStore(
        CIconListControl *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3,
        unsigned int *a4)
{
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *bstrVal; // rcx
  HRESULT v11; // eax
  int v12; // eax
  __int64 v14; // rdx
  struct IPropertyStoreVtbl *v15; // rax
  int v16; // eax
  HRESULT v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  unsigned __int16 v21; // dx
  const struct tagPROPVARIANT *v22; // r8
  __int64 v23; // rdx
  unsigned int v24; // edi
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // [rsp+20h] [rbp-49h] BYREF
  void *v29; // [rsp+28h] [rbp-41h] BYREF
  void *ppv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v31; // [rsp+38h] [rbp-31h] BYREF
  __int64 v32; // [rsp+40h] [rbp-29h] BYREF
  __int64 v33; // [rsp+48h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+68h] [rbp-1h] BYREF
  PROPVARIANT v36; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a3 = 0LL;
  *a4 = 0;
  lpVtbl = a2->lpVtbl;
  pvar.vt = 0;
  v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))lpVtbl->GetValue)(
         a2,
         &PKEY_PropList_StatusIcons,
         &pvar);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD2E,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v8,
      v28);
    goto LABEL_13;
  }
  if ( pvar.vt == 31 )
  {
    if ( pvar.hVal.QuadPart )
      goto LABEL_4;
LABEL_16:
    v9 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2F,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)0x80070490LL,
      v28);
    goto LABEL_13;
  }
  if ( pvar.vt != 8 )
    goto LABEL_16;
LABEL_4:
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( pvar.vt != 31 && pvar.vt != 8 || (bstrVal = pvar.bstrVal) == 0LL )
    bstrVal = &pszPath;
  v11 = PSGetPropertyDescriptionListFromString(bstrVal, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD32,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v11,
      v28);
    goto LABEL_12;
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
  v12 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
          ppv,
          &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
          &v33);
  v9 = v12;
  if ( v12 < 0 )
  {
    v14 = 3383LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v12,
      v28);
    goto LABEL_11;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v33 + 56LL))(v33, &PKEY_StorageProviderCustomStates) )
    goto LABEL_9;
  v12 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v33 + 64LL))(v33, &PKEY_StorageProviderCustomStates);
  v9 = v12;
  if ( v12 < 0 )
  {
    v14 = 3388LL;
    goto LABEL_57;
  }
  v15 = a2->lpVtbl;
  v36.vt = 0;
  v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v15->GetValue)(
          a2,
          &PKEY_StorageProviderCustomStates,
          &v36);
  v9 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD3F,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v16,
      v28);
LABEL_55:
    PropVariantClear(&v36);
    goto LABEL_11;
  }
  if ( v36.vt )
  {
    if ( v36.vt != 4113 )
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD43,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)0x8000FFFFLL,
        v28);
      goto LABEL_55;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    v17 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v29);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 3398LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v17,
        v28);
LABEL_54:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      goto LABEL_55;
    }
    v17 = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)v29 + 32LL))(
            v29,
            v36.bstrblobVal.pData,
            v36.ulVal);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 3399LL;
      goto LABEL_32;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v28);
    v19 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v29)(
            v29,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            &v28);
    v9 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD4A,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v19,
        v28);
LABEL_53:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v28);
      goto LABEL_54;
    }
    ppropvarDest.vt = 0;
    v20 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(
            v28,
            &PKEY_ItemCustomState_StateList,
            &ppropvarDest);
    v9 = v20;
    if ( v20 < 0 )
    {
      v23 = 3405LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v23,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v20,
        v28);
LABEL_52:
      PropVariantClear(&ppropvarDest);
      goto LABEL_53;
    }
    v20 = wil::PropVariant::ChangeType(&ppropvarDest, v21, v22);
    v9 = v20;
    if ( v20 < 0 )
    {
      v23 = 3407LL;
      goto LABEL_39;
    }
    v24 = 0;
    if ( ppropvarDest.lVal )
    {
      while ( 1 )
      {
        v32 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
        v25 = CustomStatePropertyDescription_CreateWithItemPropertyStore(
                v28,
                v24,
                &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                &v32);
        v9 = v25;
        if ( v25 < 0 )
          break;
        v31 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
        v26 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                ppv,
                &GUID_1c943eb9_337c_46de_a85a_77942b039099,
                &v31);
        v9 = v26;
        if ( v26 < 0 )
        {
          v27 = 3415LL;
          goto LABEL_49;
        }
        v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 48LL))(v31, v32);
        v9 = v26;
        if ( v26 < 0 )
        {
          v27 = 3416LL;
LABEL_49:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v27,
            (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
            (const char *)(unsigned int)v26,
            v28);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
          goto LABEL_51;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
        if ( ++v24 >= ppropvarDest.lVal )
          goto LABEL_45;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD54,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v25,
        v28);
LABEL_51:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      goto LABEL_52;
    }
LABEL_45:
    PropVariantClear(&ppropvarDest);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
  }
  PropVariantClear(&v36);
LABEL_9:
  v12 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyDescriptionList **))ppv)(
          ppv,
          &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
          a3);
  v9 = v12;
  if ( v12 < 0 )
  {
    v14 = 3421LL;
    goto LABEL_57;
  }
  ((void (__fastcall *)(_QWORD, unsigned int *))(*a3)->lpVtbl->GetCount)(*a3, a4);
  v9 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_13:
  PropVariantClear(&pvar);
  return v9;
}
