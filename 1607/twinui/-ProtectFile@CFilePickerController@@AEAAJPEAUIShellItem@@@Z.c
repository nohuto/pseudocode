/*
 * XREFs of ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18049DCB0
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180496C00 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x180491488 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x180491B94 (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x1804922DC (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CFilePickerController::ProtectFile(CFilePickerController *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int String; // eax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  int v16; // eax
  GUID fmtid; // [rsp+20h] [rbp-49h] BYREF
  __int64 v19; // [rsp+30h] [rbp-39h]
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  PWSTR *v21; // [rsp+48h] [rbp-21h] BYREF
  __int64 v22; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v25[2]; // [rsp+78h] [rbp+Fh] BYREF
  char v26; // [rsp+88h] [rbp+1Fh]
  __int64 v27; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  ULONG v29; // [rsp+D0h] [rbp+67h] BYREF
  int v30; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v31; // [rsp+E8h] [rbp+7Fh] BYREF

  v27 = -2LL;
  v22 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((_QWORD *)this + 136, &v22);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v20 = 0LL;
    v6 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 240LL))(v6, &v20);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x379,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v7);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_45;
    }
    v23 = v20;
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    fmtid = PKEY_Security_EncryptionOwners.fmtid;
    LODWORD(v19) = PKEY_Security_EncryptionOwners.pid;
    String = CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(
               &v23,
               (__int64)&fmtid,
               &v21,
               &v29);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37E,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)String);
LABEL_43:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v23);
      goto LABEL_44;
    }
    *(_QWORD *)&fmtid.Data1 = &v21;
    *(_QWORD *)fmtid.Data4 = &v29;
    wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v25, (__int128 *)&fmtid);
    if ( v29 )
    {
      fmtid = (GUID)0LL;
      v19 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
      *(_QWORD *)fmtid.Data4 = -1LL;
      v19 = -1LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, GUID *))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &fmtid);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 905LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_38;
      }
      v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x2000LL, &v30);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 907LL;
        goto LABEL_37;
      }
      if ( **v21 )
      {
        pvar.vt = 0;
        if ( (v30 & 0x2000) != 0 )
        {
          v31 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          v11 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                  a2,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  &v31);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 917LL;
LABEL_24:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v12,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v11);
            goto LABEL_25;
          }
          v13 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v31 + 104LL))(
                  v31,
                  &PKEY_Security_EncryptionOwners,
                  &pvar);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x396,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v13);
          v14 = EfsClientDecryptFile(*(_QWORD *)&fmtid.Data1, 0LL);
          if ( v14 )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x397,
                   (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                   (const char *)v14);
LABEL_25:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_32:
            PropVariantClear(&pvar);
LABEL_38:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
            goto LABEL_41;
          }
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 96LL))(v31, 0LL);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 920LL;
            goto LABEL_24;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        }
        v15 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 232LL))(
                this,
                a2,
                *v21);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x39A,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v15);
          if ( pvar.lVal )
          {
            if ( **pvar.cabstr.pElems )
            {
              v16 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *))(*(_QWORD *)this + 232LL))(
                      this,
                      a2);
              v5 = v16;
              if ( v16 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x39F,
                  (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                  (const char *)(unsigned int)v16);
                goto LABEL_32;
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else if ( (v30 & 0x2000) != 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 232LL))(
               this,
               a2,
               0LL);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 936LL;
          goto LABEL_37;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
    }
    v5 = 0;
LABEL_41:
    if ( v26 )
    {
      v26 = 0;
      SHCoFreeArray<unsigned short>(*(LPVOID **)v25[0], *(unsigned int *)v25[1]);
    }
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x376,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v5;
}
