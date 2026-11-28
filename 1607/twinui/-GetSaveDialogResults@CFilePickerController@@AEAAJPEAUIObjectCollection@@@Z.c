/*
 * XREFs of ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180496C00
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804A1E70 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180325618 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180491AAC (--$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18049DCB0 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1804A07E4 (-_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CFilePickerController::GetSaveDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  __int64 v4; // rbx
  HRESULT v5; // ebx
  struct IShellItem *v6; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rbx
  int NewStreamItem; // eax
  CFilePickerController *v11; // rcx
  __int64 v12; // rdx
  struct IShellItem *v13; // rbx
  int v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int Related; // eax
  __int64 v20; // rdx
  struct IShellItem *v21; // rbx
  __int64 v22; // rcx
  __int64 *p_punk; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  LPBC v32; // rcx
  struct IShellItem *v34; // [rsp+38h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-31h] BYREF
  int v36[2]; // [rsp+48h] [rbp-29h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp-21h] BYREF
  struct IShellItem *v38; // [rsp+58h] [rbp-19h] BYREF
  int v39[2]; // [rsp+60h] [rbp-11h] BYREF
  void *v40; // [rsp+68h] [rbp-9h] BYREF
  void *ppv; // [rsp+70h] [rbp-1h] BYREF
  PCWSTR pszName; // [rsp+78h] [rbp+7h] BYREF
  __int64 v43; // [rsp+80h] [rbp+Fh]
  __int64 v44; // [rsp+88h] [rbp+17h]
  __int64 v45; // [rsp+90h] [rbp+1Fh]
  __int64 v46[2]; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v45 = -2LL;
  v34 = (struct IShellItem *)*((_QWORD *)this + 30);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v34);
  if ( !v34 )
  {
    v4 = *((_QWORD *)this + 136);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
    if ( (*(int (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v4 + 160LL))(v4, &v34) < 0 )
    {
      v5 = 0;
      goto LABEL_58;
    }
  }
  ppbc = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 < 0 )
    goto LABEL_55;
  v46[0] = 16LL;
  v46[1] = 18LL;
  v5 = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->SetBindOptions)(ppbc, v46);
  if ( v5 >= 0 )
  {
    *(_QWORD *)v36 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, int *))v34->lpVtbl->BindToHandler)(
           v34,
           ppbc,
           &BHID_Stream,
           &GUID_0000000c_0000_0000_c000_000000000046,
           v36) < 0 )
    {
      v38 = 0LL;
      v6 = v34;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
      v7 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))v6->lpVtbl->GetParent)(v6, &v38);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x322,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v7);
LABEL_40:
        v24 = (__int64 *)&v38;
LABEL_46:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v24);
LABEL_53:
        v31 = *(_QWORD *)v36;
        if ( *(_QWORD *)v36 )
        {
          *(_QWORD *)v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        goto LABEL_56;
      }
      v46[0] = 0LL;
      v8 = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v34, v46);
      v5 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x325,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v8);
LABEL_39:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v46);
        goto LABEL_40;
      }
      pszName = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      v9 = v46[0];
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      v43 = -1LL;
      v44 = -1LL;
      NewStreamItem = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v9 + 136LL))(
                        v9,
                        &PKEY_FileName,
                        &pszName);
      v5 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        v12 = 807LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)NewStreamItem);
        goto LABEL_38;
      }
      NewStreamItem = CFilePickerController::_CreateNewStreamItem(v11, v38, (const unsigned __int16 *)pszName);
      v5 = NewStreamItem;
      if ( NewStreamItem < 0 )
      {
        if ( NewStreamItem != -2147286960 )
        {
          v12 = 830LL;
          goto LABEL_37;
        }
        v21 = v34;
        v22 = *(_QWORD *)v36;
        if ( *(_QWORD *)v36 )
        {
          *(_QWORD *)v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        NewStreamItem = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, int *))v21->lpVtbl->BindToHandler)(
                          v21,
                          ppbc,
                          &BHID_Stream,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          v36);
        v5 = NewStreamItem;
        if ( NewStreamItem < 0 )
        {
          v12 = 826LL;
          goto LABEL_37;
        }
      }
      else
      {
        punk = 0LL;
        v13 = v38;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v14 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))v13->lpVtbl->BindToHandler)(
                v13,
                0LL,
                &BHID_SFObject,
                &GUID_000214e6_0000_0000_c000_000000000046,
                &punk);
        v5 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x32E,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v14);
LABEL_28:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
LABEL_38:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
          goto LABEL_39;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
        v15 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        v5 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x330,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v15);
LABEL_27:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
          goto LABEL_28;
        }
        v40 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v40);
        v16 = SHCreateItemFromRelativeName(
                (IShellItem *)ppv,
                pszName,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v40);
        v5 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x332,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v16);
LABEL_26:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v40);
          goto LABEL_27;
        }
        *(_QWORD *)v39 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v39);
        Related = GetRelatedItem<IDelegateItem>((__int64)v40, v17, v18);
        v5 = Related;
        if ( Related < 0 )
        {
          v20 = 820LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)Related);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v39);
          goto LABEL_26;
        }
        Related = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(
                    a2,
                    *(_QWORD *)v39);
        v5 = Related;
        if ( Related < 0 )
        {
          v20 = 821LL;
          goto LABEL_25;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v39);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v40);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszName);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v46);
      p_punk = (__int64 *)&v38;
LABEL_48:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_punk);
      v29 = *(_QWORD *)v36;
      if ( *(_QWORD *)v36 )
      {
        *(_QWORD *)v36 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      v30 = CFilePickerController::ProtectFile(this, v34);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34B,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v30);
      v5 = 0;
      goto LABEL_53;
    }
    punk = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
    v27 = GetRelatedItem<IDelegateItem>((__int64)v34, v25, v26);
    v5 = v27;
    if ( v27 >= 0 )
    {
      v27 = ((__int64 (__fastcall *)(struct IObjectCollection *, IUnknown *))a2->lpVtbl->AddObject)(a2, punk);
      v5 = v27;
      if ( v27 >= 0 )
      {
        p_punk = (__int64 *)&punk;
        goto LABEL_48;
      }
      v28 = 838LL;
    }
    else
    {
      v28 = 837LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v27);
    v24 = (__int64 *)&punk;
    goto LABEL_46;
  }
  SafeRelease<IShellItemArray>((__int64 *)&ppbc);
LABEL_55:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31B,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_56:
  v32 = ppbc;
  if ( ppbc )
  {
    ppbc = 0LL;
    ((void (__fastcall *)(LPBC))v32->Release)(v32);
  }
LABEL_58:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
  return (unsigned int)v5;
}
