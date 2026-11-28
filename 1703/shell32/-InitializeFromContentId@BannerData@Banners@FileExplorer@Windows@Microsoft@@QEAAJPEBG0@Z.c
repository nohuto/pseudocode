/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1804D472C
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1804D404C (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B81C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180103B30 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18046BBC0 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1804D278C (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x1804D3B18 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1804D635C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TargetedContentAPI@@@wil@@CAX_NW4Rep.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  int v7; // ebx
  __int64 v8; // rbx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  void (__fastcall ***v11)(__int64, GUID *, __int64 *); // rsi
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rbx
  HSTRING_HEADER *v23; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v28; // rbx
  HSTRING_HEADER *v29; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v30; // rbx
  PCWSTR v31; // rax
  _WORD *v32; // rax
  _WORD *v33; // rax
  __int64 v34; // rbx
  HSTRING_HEADER *v35; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v36; // rbx
  const WCHAR *v37; // rax
  int v38; // eax
  PVOID Reserved1; // r12
  __int64 v40; // rsi
  _WORD *v41; // rcx
  __int64 v42; // rdx
  signed __int64 v43; // rax
  __int64 v44; // r8
  __int16 v45; // r9
  _WORD *v46; // rax
  int v47; // eax
  _BYTE *v48; // r15
  _WORD *v49; // rcx
  signed __int64 v50; // rax
  __int64 v51; // rdx
  __int16 v52; // r8
  _WORD *v53; // rax
  __int64 v54; // rdx
  _QWORD *v55; // rdx
  unsigned __int64 v56; // r9
  __int64 v57; // rdx
  __int64 v58; // rdx
  _QWORD *v59; // rdx
  __int64 v60; // rdx
  const WCHAR *v61; // rax
  __int64 v62; // rdx
  int v63; // eax
  unsigned __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // rdx
  HSTRING_HEADER *v67; // rdx
  __int64 v68; // rbx
  HSTRING_HEADER *v69; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v70; // rbx
  PCWSTR v71; // rax
  __int64 v72; // rbx
  HSTRING_HEADER *v73; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v74; // rbx
  PCWSTR v75; // rax
  __int64 v76; // rbx
  HSTRING_HEADER *v77; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v78; // rcx
  void *v79; // r15
  DWORD LastError; // ebx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v81; // rdx
  int HBitmapFromTargetedContentValue; // eax
  __int64 v83; // rbx
  HSTRING_HEADER *v84; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v85; // rcx
  void *v86; // r15
  DWORD v87; // ebx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v88; // rdx
  int v89; // eax
  __int64 v90; // rbx
  HSTRING_HEADER *v91; // rax
  int v92; // eax
  __int64 v93; // rbx
  HSTRING_HEADER *v94; // rax
  int v95; // eax
  __int64 v96; // rbx
  HSTRING_HEADER *v97; // rax
  int v98; // eax
  HSTRING string; // [rsp+30h] [rbp-79h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v101; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v102[8]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v103; // [rsp+48h] [rbp-61h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-59h] BYREF
  __int64 v105; // [rsp+68h] [rbp-41h]
  __int64 v106; // [rsp+70h] [rbp-39h] BYREF
  __int64 v107; // [rsp+78h] [rbp-31h] BYREF
  __int64 v108; // [rsp+80h] [rbp-29h] BYREF
  __int64 v109; // [rsp+88h] [rbp-21h] BYREF
  void (__fastcall ***v110)(__int64, GUID *, __int64 *); // [rsp+90h] [rbp-19h] BYREF
  __int64 v111; // [rsp+98h] [rbp-11h] BYREF
  int v112; // [rsp+A0h] [rbp-9h] BYREF
  int v113; // [rsp+A4h] [rbp-5h] BYREF
  _BYTE *v114; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v115; // [rsp+B0h] [rbp+7h]
  __int64 v116; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  string = (HSTRING)a2;
  wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::ReportUsageToService();
  v111 = 0LL;
  v105 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = v105;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, &v111);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v8 = v111;
    v110 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v110);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string);
    v10 = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v8 + 48LL))(
            v8,
            v9[1].Reserved.Reserved1,
            &v110);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_140:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v110);
      goto LABEL_141;
    }
    v107 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
    v11 = v110;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v110);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64, GUID *, __int64 *), __int64 *))(*v11)[8])(v11, &v107);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB5,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v7);
LABEL_139:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
      goto LABEL_140;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v107 + 64LL))(v107, &v112);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB8,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_139;
    }
    if ( v112 != 2 )
    {
      v7 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB9,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x8007139FLL);
      goto LABEL_139;
    }
    v13 = v107;
    v109 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v109);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 72LL))(v13, &v109);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xBC,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v14);
LABEL_138:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v109);
      goto LABEL_139;
    }
    v15 = v109;
    if ( !v109 )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x80070490LL);
      goto LABEL_138;
    }
    v106 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v106);
    v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 96LL))(v15, &v106);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC0,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v16);
LABEL_137:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v106);
      goto LABEL_138;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v106 + 56LL))(v106, &v113);
    v7 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC3,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_137;
    }
    if ( v113 != 1 )
    {
      v7 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x80070057LL);
      goto LABEL_137;
    }
    v18 = v106;
    v108 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, 0LL, &v108);
    v7 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC7,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v19);
LABEL_136:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
      goto LABEL_137;
    }
    v20 = v108;
    v103 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
    v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 80LL))(v20, &v103);
    v7 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v21);
LABEL_135:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
      goto LABEL_136;
    }
    v22 = v103;
    v101 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180530558);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v22 + 48LL))(
           v22,
           v23[1].Reserved.Reserved1,
           &v101) >= 0 )
    {
      v24 = v101;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v24 + 64LL))(
              v24,
              &string);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 208LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v26,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v25);
LABEL_39:
        WindowsDeleteString(string);
        goto LABEL_134;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 48,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 209LL;
        goto LABEL_38;
      }
      WindowsDeleteString(string);
    }
    v28 = v103;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180530570);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v28 + 48LL))(
           v28,
           v29[1].Reserved.Reserved1,
           &v101) >= 0 )
    {
      v30 = v101;
      *(double *)&string = 0.0;
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v30 + 64LL))(
              v30,
              &string);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 215LL;
        goto LABEL_38;
      }
      v31 = WindowsGetStringRawBuffer(string, 0LL);
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 72,
              (__int64)v31,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v25;
      if ( v25 < 0 )
      {
        v26 = 216LL;
        goto LABEL_38;
      }
      WindowsDeleteString(string);
    }
    v32 = (_WORD *)*((_QWORD *)this + 6);
    if ( !v32 || !*v32 || (v33 = (_WORD *)*((_QWORD *)this + 9)) == 0LL || !*v33 )
    {
      v60 = 220LL;
      goto LABEL_133;
    }
    v34 = v103;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
    v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180530550);
    if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v34 + 48LL))(
           v34,
           v35[1].Reserved.Reserved1,
           &v101) < 0 )
    {
LABEL_77:
      if ( *((_QWORD *)this + 25) )
      {
        v68 = v103;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
        v69 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&off_180530568);
        if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v68 + 48LL))(
               v68,
               v69[1].Reserved.Reserved1,
               &v101) >= 0 )
        {
          v70 = v101;
          *(double *)&string = 0.0;
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v70 + 64LL))(
                  v70,
                  &string);
          v7 = v25;
          if ( v25 < 0 )
          {
            v26 = 258LL;
            goto LABEL_38;
          }
          v71 = WindowsGetStringRawBuffer(string, 0LL);
          v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)this + 144,
                  (__int64)v71,
                  0xFFFFFFFFFFFFFFFFuLL);
          v7 = v25;
          if ( v25 < 0 )
          {
            v26 = 259LL;
            goto LABEL_38;
          }
          WindowsDeleteString(string);
        }
        v72 = v103;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
        v73 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&off_180530590);
        if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v72 + 48LL))(
               v72,
               v73[1].Reserved.Reserved1,
               &v101) >= 0 )
        {
          v74 = v101;
          *(double *)&string = 0.0;
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v74 + 64LL))(
                  v74,
                  &string);
          v7 = v25;
          if ( v25 < 0 )
          {
            v26 = 265LL;
            goto LABEL_38;
          }
          v75 = WindowsGetStringRawBuffer(string, 0LL);
          v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)this + 168,
                  (__int64)v75,
                  0xFFFFFFFFFFFFFFFFuLL);
          v7 = v25;
          if ( v25 < 0 )
          {
            v26 = 266LL;
            goto LABEL_38;
          }
          WindowsDeleteString(string);
        }
        v76 = v103;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
        v77 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&off_180530578);
        if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v76 + 48LL))(
               v76,
               v77[1].Reserved.Reserved1,
               &v101) < 0 )
          goto LABEL_114;
        v79 = (void *)*((_QWORD *)this + 30);
        if ( v79 )
        {
          LastError = GetLastError();
          DeleteObject(v79);
          SetLastError(LastError);
        }
        v81 = v101;
        *((_QWORD *)this + 30) = 0LL;
        HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                            v78,
                                            v81,
                                            (HBITMAP *)this + 30);
        v7 = HBitmapFromTargetedContentValue;
        if ( HBitmapFromTargetedContentValue >= 0 )
        {
LABEL_114:
          v83 = v103;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
          v84 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&off_180530560);
          if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v83 + 48LL))(
                 v83,
                 v84[1].Reserved.Reserved1,
                 &v101) < 0 )
            goto LABEL_119;
          v86 = (void *)*((_QWORD *)this + 31);
          if ( v86 )
          {
            v87 = GetLastError();
            DeleteObject(v86);
            SetLastError(v87);
          }
          v88 = v101;
          *((_QWORD *)this + 31) = 0LL;
          v89 = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                  v85,
                  v88,
                  (HBITMAP *)this + 31);
          v7 = v89;
          if ( v89 >= 0 )
          {
LABEL_119:
            v90 = v103;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
            v91 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&off_180530580);
            if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v90 + 48LL))(
                   v90,
                   v91[1].Reserved.Reserved1,
                   &v101) >= 0 )
            {
              v92 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v101 + 80LL))(
                      v101,
                      &string);
              v7 = v92;
              if ( v92 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x11A,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v92);
                goto LABEL_134;
              }
              *((_DWORD *)this + 66) = (int)*(double *)&string;
            }
            v93 = v103;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
            v94 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&off_180530588);
            if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v93 + 48LL))(
                   v93,
                   v94[1].Reserved.Reserved1,
                   &v101) >= 0 )
            {
              v95 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v101 + 88LL))(
                      v101,
                      v102);
              v7 = v95;
              if ( v95 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x121,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v95);
                goto LABEL_134;
              }
              *((_BYTE *)this + 268) = v102[0] != 0;
            }
            v96 = v103;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
            v97 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&off_180530598);
            if ( (*(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v96 + 48LL))(
                   v96,
                   v97[1].Reserved.Reserved1,
                   &v101) >= 0 )
            {
              v98 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v101 + 88LL))(
                      v101,
                      v102);
              v7 = v98;
              if ( v98 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x128,
                  (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                  (const char *)(unsigned int)v98);
                goto LABEL_134;
              }
              *((_BYTE *)this + 269) = v102[0] != 0;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v103);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v108);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v106);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v109);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v107);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v110);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x114,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v89);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x10F,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)HBitmapFromTargetedContentValue);
        }
LABEL_134:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v101);
        goto LABEL_135;
      }
      v60 = 253LL;
LABEL_133:
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v60,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x80070490LL);
      goto LABEL_134;
    }
    v36 = v101;
    *(double *)&string = 0.0;
    WindowsDeleteString(0LL);
    *(double *)&string = 0.0;
    v25 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v36 + 64LL))(
            v36,
            &string);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 225LL;
      goto LABEL_38;
    }
    v37 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v37, -1, L"systemRoot", -1, 1) == 2 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v38 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              &hstringHeader.Reserved.Reserved1,
              0x28uLL);
      v7 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xE7,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v38);
      }
      else
      {
        Reserved1 = hstringHeader.Reserved.Reserved1;
        v40 = 41LL;
        v41 = hstringHeader.Reserved.Reserved1;
        v42 = 41LL;
        v43 = (char *)L"::{679f85cb-0220-4080-b29b-5540cc05aab6}" - (char *)hstringHeader.Reserved.Reserved1;
        do
        {
          v44 = v42 - 1;
          if ( v42 == 1 )
            break;
          v45 = *(_WORD *)((char *)v41 + v43);
          if ( !v45 )
            break;
          *v41 = v45;
          --v42;
          ++v41;
        }
        while ( v44 );
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 40LL;
        v46 = v41 - 1;
        v114 = 0LL;
        if ( v42 )
          v46 = v41;
        v115 = 0LL;
        v116 = 0LL;
        *v46 = 0;
        v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)&v114,
                0x28uLL);
        v7 = v47;
        if ( v47 < 0 )
        {
          v56 = (unsigned int)v47;
          v57 = 233LL;
        }
        else
        {
          v48 = v114;
          v49 = v114;
          v50 = (char *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}" - v114;
          do
          {
            v51 = v40 - 1;
            if ( v40 == 1 )
              break;
            v52 = *(_WORD *)((char *)v49 + v50);
            if ( !v52 )
              break;
            *v49 = v52;
            --v40;
            ++v49;
          }
          while ( v51 );
          v115 = 40LL;
          v53 = v49 - 1;
          if ( v40 )
            v53 = v49;
          *v53 = 0;
          v54 = *((_QWORD *)this + 25);
          if ( v54 == *((_QWORD *)this + 27)
            && (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                       (__int64)this + 192,
                       v54 + 1),
                v7 < 0) )
          {
            v56 = (unsigned int)v7;
            v57 = 234LL;
          }
          else
          {
            ++*((_QWORD *)this + 25);
            v55 = (_QWORD *)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
            if ( v55 )
            {
              v55[2] = *(_QWORD *)&hstringHeader.Reserved.Reserved2[16];
              v55[1] = 40LL;
              memset(&hstringHeader, 0, sizeof(hstringHeader));
              *v55 = Reserved1;
            }
            v58 = *((_QWORD *)this + 25);
            if ( v58 != *((_QWORD *)this + 27)
              || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                         (__int64)this + 192,
                         v58 + 1),
                  v7 >= 0) )
            {
              ++*((_QWORD *)this + 25);
              v59 = (_QWORD *)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
              if ( v59 )
              {
                v59[2] = v116;
                v59[1] = 40LL;
                v114 = 0LL;
                v116 = 0LL;
                v115 = 0LL;
                *v59 = v48;
              }
              *((_BYTE *)this + 270) = 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v114);
LABEL_76:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              WindowsDeleteString(string);
              goto LABEL_77;
            }
            v56 = (unsigned int)v7;
            v57 = 235LL;
          }
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v57,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v56);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v114);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_39;
    }
    v61 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v61, -1, L"syncRoot", -1, 1) == 2 )
    {
      if ( a3 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v63 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&hstringHeader,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v63;
        if ( v63 >= 0 )
        {
          v66 = *((_QWORD *)this + 25);
          if ( v66 != *((_QWORD *)this + 27)
            || (v7 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                       (__int64)this + 192,
                       v66 + 1),
                v7 >= 0) )
          {
            ++*((_QWORD *)this + 25);
            v67 = (HSTRING_HEADER *)(*((_QWORD *)this + 24) + 8 * (3LL * *((_QWORD *)this + 25) - 3));
            if ( v67 )
            {
              *v67 = hstringHeader;
              memset(&hstringHeader, 0, sizeof(hstringHeader));
            }
            goto LABEL_76;
          }
          v64 = (unsigned int)v7;
          v65 = 244LL;
        }
        else
        {
          v64 = (unsigned int)v63;
          v65 = 243LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v65,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)v64);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_39;
      }
      v62 = 241LL;
    }
    else
    {
      v62 = 248LL;
    }
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v62,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x80070057LL);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xAE,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_141:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v111);
  return (unsigned int)v7;
}
