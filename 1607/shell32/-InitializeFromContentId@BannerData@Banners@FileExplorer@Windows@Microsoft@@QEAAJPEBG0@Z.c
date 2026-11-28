/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x18057C7BC
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x18057C168 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1800488CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180192DE4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJ_K0@Z @ 0x180461370 (-_EnsureCapacity@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@UITargetedContentCollection@23@@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentCollection@TargetedContent@ContentManagement@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UITargetedContentCollection@TargetedContent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18057A498 (--$BlockOnCompletionAndGetResults@PEAVTargetedContentCollection@TargetedContent@ContentManagemen.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@ContentManagement@@PEAPEAUHBITMAP__@@@Z @ 0x18057BBC8 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        LPVOID *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rbx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rbx
  HSTRING_HEADER *v24; // rax
  struct ContentManagement::TargetedContent::ITargetedContentValue *v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v29; // rbx
  HSTRING_HEADER *v30; // rax
  struct ContentManagement::TargetedContent::ITargetedContentValue *v31; // rbx
  PCWSTR v32; // rax
  _WORD *v33; // rax
  _WORD *v34; // rax
  __int64 v35; // rbx
  HSTRING_HEADER *v36; // rax
  struct ContentManagement::TargetedContent::ITargetedContentValue *v37; // rbx
  const WCHAR *v38; // rax
  int v39; // eax
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  int v42; // eax
  unsigned __int64 v43; // r9
  __int64 v44; // rdx
  LPVOID v45; // rdx
  HSTRING_HEADER *v46; // rdx
  LPVOID v47; // rdx
  _QWORD *v48; // rdx
  __int64 v49; // rdx
  const WCHAR *v50; // rax
  int v51; // eax
  LPVOID v52; // rdx
  HSTRING_HEADER *v53; // rdx
  __int64 v54; // r9
  __int64 v55; // rbx
  HSTRING_HEADER *v56; // rax
  struct ContentManagement::TargetedContent::ITargetedContentValue *v57; // rbx
  PCWSTR v58; // rax
  __int64 v59; // rbx
  HSTRING_HEADER *v60; // rax
  struct ContentManagement::TargetedContent::ITargetedContentValue *v61; // rbx
  PCWSTR v62; // rax
  __int64 v63; // rbx
  HSTRING_HEADER *v64; // rax
  struct ContentManagement::TargetedContent::ITargetedContentValue *v65; // rbx
  void **v66; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v67; // rcx
  int v68; // eax
  __int64 v69; // r9
  __int64 v70; // rbx
  HSTRING_HEADER *v71; // rax
  struct ContentManagement::TargetedContent::ITargetedContentValue *v72; // rbx
  void **v73; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v74; // rcx
  int HBitmapFromTargetedContentValue; // eax
  __int64 v76; // rbx
  HSTRING_HEADER *v77; // rax
  int v78; // eax
  __int64 v79; // rbx
  HSTRING_HEADER *v80; // rax
  int v81; // eax
  __int64 v82; // rbx
  HSTRING_HEADER *v83; // rax
  int v84; // eax
  HSTRING string; // [rsp+30h] [rbp-59h] BYREF
  char v87[8]; // [rsp+38h] [rbp-51h] BYREF
  struct ContentManagement::TargetedContent::ITargetedContentValue *v88; // [rsp+40h] [rbp-49h] BYREF
  __int64 v89; // [rsp+48h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-39h] BYREF
  __int64 v91; // [rsp+68h] [rbp-21h]
  __int64 v92; // [rsp+70h] [rbp-19h] BYREF
  __int64 v93; // [rsp+78h] [rbp-11h] BYREF
  __int64 v94; // [rsp+80h] [rbp-9h] BYREF
  __int64 v95; // [rsp+88h] [rbp-1h] BYREF
  int v96; // [rsp+90h] [rbp+7h] BYREF
  __int64 v97; // [rsp+98h] [rbp+Fh] BYREF
  LPVOID v98; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v99; // [rsp+A8h] [rbp+1Fh]
  __int64 v100; // [rsp+B0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  string = (HSTRING)a2;
  v95 = 0LL;
  v91 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ContentManagement.TargetedContent.TargetedContentSubscription",
    0x3Eu,
    0x3Du);
  v5 = v91;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_6cfef37d_8a37_4c33_a163_2b33a7ba0584, &v95);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v8 = v95;
    v94 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string);
    v10 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 56LL))(
            v8,
            v9[1].Reserved.Reserved1,
            &v94);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_120:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v94);
      goto LABEL_121;
    }
    v97 = 0LL;
    v11 = BlockOnCompletionAndGetResults<ContentManagement::TargetedContent::TargetedContentCollection *,ContentManagement::TargetedContent::ITargetedContentCollection>(
            v94,
            &v97);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 170LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v12);
LABEL_119:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v97);
      goto LABEL_120;
    }
    v14 = v97;
    if ( !v97 )
    {
      v7 = -2147023728;
      v13 = 171LL;
      v12 = 2147943568LL;
      goto LABEL_9;
    }
    v92 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
    v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, &v92);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v17 = 174LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v16);
LABEL_118:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v92);
      goto LABEL_119;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v92 + 56LL))(v92, &v96);
    v7 = v18;
    if ( v18 < 0 )
    {
      v16 = (unsigned int)v18;
      v17 = 177LL;
      goto LABEL_16;
    }
    if ( v96 != 1 )
    {
      v7 = -2147024809;
      v17 = 178LL;
      v16 = 2147942487LL;
      goto LABEL_16;
    }
    v19 = v92;
    v93 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 48LL))(v19, 0LL, &v93);
    v7 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v20);
LABEL_117:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v93);
      goto LABEL_118;
    }
    v21 = v93;
    v89 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v89);
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 56LL))(v21, &v89);
    v7 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v22);
LABEL_116:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v89);
      goto LABEL_117;
    }
    v23 = v89;
    v88 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1805DBC50);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v23 + 48LL))(
           v23,
           v24[1].Reserved.Reserved1,
           &v88) >= 0 )
    {
      v25 = v88;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v26 = (*(__int64 (__fastcall **)(struct ContentManagement::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v25 + 56LL))(
              v25,
              &string);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 190LL;
LABEL_83:
        v54 = (unsigned int)v26;
        goto LABEL_84;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 6,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 191LL;
        goto LABEL_83;
      }
      WindowsDeleteString(string);
    }
    v29 = v89;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1805DBC48);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v29 + 48LL))(
           v29,
           v30[1].Reserved.Reserved1,
           &v88) >= 0 )
    {
      v31 = v88;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v26 = (*(__int64 (__fastcall **)(struct ContentManagement::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v31 + 56LL))(
              v31,
              &string);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 197LL;
        goto LABEL_83;
      }
      v32 = WindowsGetStringRawBuffer(string, 0LL);
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 9,
              (__int64)v32,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v26;
      if ( v26 < 0 )
      {
        v27 = 198LL;
        goto LABEL_83;
      }
      WindowsDeleteString(string);
    }
    v33 = this[6];
    if ( !v33 || !*v33 || (v34 = this[9]) == 0LL || !*v34 )
    {
      v49 = 202LL;
      goto LABEL_113;
    }
    v35 = v89;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1805DBC40);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v35 + 48LL))(
           v35,
           v36[1].Reserved.Reserved1,
           &v88) < 0 )
    {
LABEL_61:
      if ( !this[25] )
      {
        v49 = 235LL;
LABEL_113:
        v7 = -2147023728;
        v69 = 2147943568LL;
        goto LABEL_114;
      }
      v55 = v89;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
      v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1805DBC70);
      if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v55 + 48LL))(
             v55,
             v56[1].Reserved.Reserved1,
             &v88) >= 0 )
      {
        v57 = v88;
        *(double *)&string = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v26 = (*(__int64 (__fastcall **)(struct ContentManagement::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v57 + 56LL))(
                v57,
                &string);
        v7 = v26;
        if ( v26 < 0 )
        {
          v27 = 240LL;
          goto LABEL_83;
        }
        v58 = WindowsGetStringRawBuffer(string, 0LL);
        v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                this + 18,
                (__int64)v58,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v26;
        if ( v26 < 0 )
        {
          v27 = 241LL;
          goto LABEL_83;
        }
        WindowsDeleteString(string);
      }
      v59 = v89;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
      v60 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1805DBC68);
      if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v59 + 48LL))(
             v59,
             v60[1].Reserved.Reserved1,
             &v88) >= 0 )
      {
        v61 = v88;
        *(double *)&string = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v26 = (*(__int64 (__fastcall **)(struct ContentManagement::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v61 + 56LL))(
                v61,
                &string);
        v7 = v26;
        if ( v26 < 0 )
        {
          v27 = 247LL;
          goto LABEL_83;
        }
        v62 = WindowsGetStringRawBuffer(string, 0LL);
        v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                this + 21,
                (__int64)v62,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v26;
        if ( v26 < 0 )
        {
          v27 = 248LL;
          goto LABEL_83;
        }
        WindowsDeleteString(string);
      }
      v63 = v89;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
      v64 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1805DBC60);
      if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v63 + 48LL))(
             v63,
             v64[1].Reserved.Reserved1,
             &v88) < 0
        || (v65 = v88,
            v66 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&(this + 30),
            v68 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                    v67,
                    v65,
                    (HBITMAP *)v66),
            v7 = v68,
            v68 >= 0) )
      {
        v70 = v89;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
        v71 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&off_1805DBC58);
        if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v70 + 48LL))(
               v70,
               v71[1].Reserved.Reserved1,
               &v88) < 0
          || (v72 = v88,
              v73 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>>::operator&(this + 31),
              HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                                  v74,
                                                  v72,
                                                  (HBITMAP *)v73),
              v7 = HBitmapFromTargetedContentValue,
              HBitmapFromTargetedContentValue >= 0) )
        {
          v76 = v89;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
          v77 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&off_1805DBC78);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v76 + 48LL))(
                 v76,
                 v77[1].Reserved.Reserved1,
                 &v88) >= 0 )
          {
            v78 = (*(__int64 (__fastcall **)(struct ContentManagement::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v88 + 72LL))(
                    v88,
                    &string);
            v7 = v78;
            if ( v78 < 0 )
            {
              v69 = (unsigned int)v78;
              v49 = 264LL;
              goto LABEL_114;
            }
            *((_DWORD *)this + 66) = (int)*(double *)&string;
          }
          v79 = v89;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
          v80 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&off_1805DBC88);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v79 + 48LL))(
                 v79,
                 v80[1].Reserved.Reserved1,
                 &v88) >= 0 )
          {
            v81 = (*(__int64 (__fastcall **)(struct ContentManagement::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v88 + 80LL))(
                    v88,
                    v87);
            v7 = v81;
            if ( v81 < 0 )
            {
              v69 = (unsigned int)v81;
              v49 = 271LL;
              goto LABEL_114;
            }
            *((_BYTE *)this + 268) = v87[0] != 0;
          }
          v82 = v89;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
          v83 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&off_1805DBC80);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct ContentManagement::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v82 + 48LL))(
                 v82,
                 v83[1].Reserved.Reserved1,
                 &v88) >= 0 )
          {
            v84 = (*(__int64 (__fastcall **)(struct ContentManagement::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v88 + 80LL))(
                    v88,
                    v87);
            v7 = v84;
            if ( v84 < 0 )
            {
              v69 = (unsigned int)v84;
              v49 = 278LL;
              goto LABEL_114;
            }
            *((_BYTE *)this + 269) = v87[0] != 0;
          }
          v7 = 0;
          goto LABEL_115;
        }
        v69 = (unsigned int)HBitmapFromTargetedContentValue;
        v49 = 258LL;
      }
      else
      {
        v69 = (unsigned int)v68;
        v49 = 253LL;
      }
LABEL_114:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v49,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v69);
      goto LABEL_115;
    }
    v37 = v88;
    *(double *)&string = 0.0;
    WindowsDeleteString(0LL);
    *(double *)&string = 0.0;
    v26 = (*(__int64 (__fastcall **)(struct ContentManagement::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v37 + 56LL))(
            v37,
            &string);
    v7 = v26;
    if ( v26 < 0 )
    {
      v27 = 207LL;
      goto LABEL_83;
    }
    v38 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v38, -1, L"systemRoot", -1, 1) == 2 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v39 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &hstringHeader.Reserved.Reserved1,
              (__int64)L"::{679f85cb-0220-4080-b29b-5540cc05aab6}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v39;
      if ( v39 < 0 )
      {
        v40 = (unsigned int)v39;
        v41 = 213LL;
LABEL_74:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v41,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v40);
        goto LABEL_75;
      }
      v98 = 0LL;
      v99 = 0LL;
      v100 = 0LL;
      v42 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v98,
              (__int64)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}",
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v42;
      if ( v42 < 0 )
      {
        v43 = (unsigned int)v42;
        v44 = 215LL;
LABEL_58:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v44,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v43);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v98);
LABEL_75:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
LABEL_85:
        WindowsDeleteString(string);
LABEL_115:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v88);
        goto LABEL_116;
      }
      v45 = this[25];
      if ( v45 == this[27]
        && (v7 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                   (__int64)(this + 24),
                   (unsigned __int64)v45 + 1),
            v7 < 0) )
      {
        v44 = 216LL;
      }
      else
      {
        this[25] = (char *)this[25] + 1;
        v46 = (HSTRING_HEADER *)((char *)this[24] + 24 * (_QWORD)this[25] - 24);
        if ( v46 )
        {
          *v46 = hstringHeader;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
        }
        v47 = this[25];
        if ( v47 != this[27]
          || (v7 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                     (__int64)(this + 24),
                     (unsigned __int64)v47 + 1),
              v7 >= 0) )
        {
          this[25] = (char *)this[25] + 1;
          v48 = (char *)this[24] + 24 * (_QWORD)this[25] - 24;
          if ( v48 )
          {
            v48[1] = v99;
            v48[2] = v100;
            *v48 = v98;
            v98 = 0LL;
            v100 = 0LL;
            v99 = 0LL;
          }
          *((_BYTE *)this + 270) = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v98);
LABEL_60:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          WindowsDeleteString(string);
          goto LABEL_61;
        }
        v44 = 217LL;
      }
      v43 = (unsigned int)v7;
      goto LABEL_58;
    }
    v50 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v50, -1, L"syncRoot", -1, 1) == 2 )
    {
      if ( a3 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v51 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &hstringHeader.Reserved.Reserved1,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v51;
        if ( v51 < 0 )
        {
          v40 = (unsigned int)v51;
          v41 = 225LL;
          goto LABEL_74;
        }
        v52 = this[25];
        if ( v52 == this[27] )
        {
          v7 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
                 (__int64)(this + 24),
                 (unsigned __int64)v52 + 1);
          if ( v7 < 0 )
          {
            v40 = (unsigned int)v7;
            v41 = 226LL;
            goto LABEL_74;
          }
        }
        this[25] = (char *)this[25] + 1;
        v53 = (HSTRING_HEADER *)((char *)this[24] + 24 * (_QWORD)this[25] - 24);
        if ( v53 )
        {
          *v53 = hstringHeader;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
        }
        goto LABEL_60;
      }
      v27 = 223LL;
    }
    else
    {
      v27 = 230LL;
    }
    v7 = -2147024809;
    v54 = 2147942487LL;
LABEL_84:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v54);
    goto LABEL_85;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA3,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_121:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v95);
  return (unsigned int)v7;
}
