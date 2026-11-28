/*
 * XREFs of ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D6A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$CMemString@UCMemString_PolicyCoTaskMem@@@@UDummy@Details@23@@Z @ 0x1802C5510 (--$-0V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1804D4508 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804D4A1C (--$ActivateInstance@V-$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$Callback@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V_lambda_00e2116c306ac933ea0f1d11b7840c92_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@01@V_lambda_00e2116c306ac933ea0f1d11b7840c92_@@@Z @ 0x1804D5158 (--$Callback@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V_lambda_00e2116c306ac9.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetScreenshotDataPackage(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a3)
{
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v3; // rbx
  __int64 *v6; // r15
  int StringWithSourceTitle; // esi
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // r8
  unsigned int v16; // edx
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  HSTRING_HEADER *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rbx
  unsigned __int16 *v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // rsi
  __int64 v28; // rbx
  unsigned __int16 *v30; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v31; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+68h] [rbp-98h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  struct Windows::ApplicationModel::DataTransfer::IDataPackage **v41; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v46; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t v47[256]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v41 = a3;
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v6 = (__int64 *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
    goto LABEL_41;
  v33 = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataPackage",
    0x32u,
    0x31u);
  StringWithSourceTitle = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>>(
                            v45,
                            &v33);
  if ( StringWithSourceTitle < 0 )
    goto LABEL_40;
  v8 = v33;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v32);
  if ( StringWithSourceTitle >= 0 )
  {
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
    v9 = *(_QWORD *)a2;
    v10 = -1LL;
    v39 = -1LL;
    v40 = -1LL;
    StringWithSourceTitle = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, int *, const WCHAR **))(v9 + 24))(
                              a2,
                              &v36,
                              &v38);
    if ( StringWithSourceTitle < 0 )
    {
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      goto LABEL_39;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    StringWithSourceTitle = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xAB8u,
           v11,
           (const unsigned __int16 **)&v34,
           &v31) )
    {
      StringWithSourceTitle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)&hstringHeader,
                                (__int64)v34,
                                v31,
                                v12);
    }
    if ( StringWithSourceTitle < 0
      || (v13 = v32,
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&hstringHeader),
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v13 + 56LL))(
                                    v13,
                                    v14[1].Reserved.Reserved1),
          StringWithSourceTitle < 0) )
    {
LABEL_37:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_38;
    }
    memset(&v42, 0, sizeof(v42));
    if ( (v36 & 0xFFFFFFFD) != 0 )
    {
      switch ( v36 )
      {
        case 1:
          v16 = 2783;
          break;
        case 3:
          v16 = 2781;
          break;
        case 4:
          v16 = 2782;
          break;
        default:
          StringWithSourceTitle = -2147418113;
          goto LABEL_26;
      }
      StringWithSourceTitle = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v16,
              v15,
              (const unsigned __int16 **)&v34,
              &v31) )
      {
LABEL_24:
        if ( StringWithSourceTitle >= 0 )
        {
          v21 = v32;
          v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&v42);
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v21 + 72LL))(
                                    v21,
                                    v22[1].Reserved.Reserved1);
        }
        goto LABEL_26;
      }
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v42,
              (__int64)v34,
              v31,
              v17);
    }
    else
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(v36, v38, *((HWND *)this + 11), 0, 0xADCu, v47);
      if ( StringWithSourceTitle < 0 )
      {
LABEL_26:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        if ( StringWithSourceTitle >= 0 )
        {
          v23 = v32;
          v35 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
          StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 96LL))(v23, &v35);
          if ( StringWithSourceTitle >= 0 )
          {
            v24 = v35;
            v43 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L".png", 5u, 4u);
            StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 104LL))(v24, v43);
            if ( StringWithSourceTitle >= 0 )
            {
              Microsoft::WRL::Callback<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,_lambda_00e2116c306ac933ea0f1d11b7840c92_>(&v34);
              v25 = v34;
              if ( v34 )
              {
                v26 = v33;
                v43 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"Shell IDList Array", 0x13u, 0x12u);
                StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v26 + 120LL))(
                                          v26,
                                          v43,
                                          v25);
                if ( StringWithSourceTitle >= 0 )
                {
                  v27 = v33;
                  v43 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v42, L"Bitmap", 7u, 6u);
                  StringWithSourceTitle = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *))(*(_QWORD *)v27 + 120LL))(
                                            v27,
                                            v43,
                                            v25);
                  if ( StringWithSourceTitle >= 0 )
                  {
                    v28 = v33;
                    if ( *v6 != v33 )
                    {
                      v37 = v33;
                      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v37);
                      v37 = *v6;
                      *v6 = v28;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                    }
                  }
                }
              }
              else
              {
                StringWithSourceTitle = -2147024882;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        }
        goto LABEL_37;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      *(_QWORD *)&v42.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v42.Reserved.Reserved2[16] = -1LL;
      do
        ++v10;
      while ( v47[v10] );
      v18 = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, v47, v10, (__int64)v30, (unsigned __int16 **)&v42);
    }
    StringWithSourceTitle = v18;
    goto LABEL_24;
  }
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v3 = v41;
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  if ( StringWithSourceTitle >= 0 )
  {
LABEL_41:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 4);
    StringWithSourceTitle = 0;
    *v3 = (struct Windows::ApplicationModel::DataTransfer::IDataPackage *)*v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
  return (unsigned int)StringWithSourceTitle;
}
