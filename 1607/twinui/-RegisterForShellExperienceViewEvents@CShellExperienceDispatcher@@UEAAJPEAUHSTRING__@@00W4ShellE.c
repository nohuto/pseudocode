/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180119030
 * Callers:
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180111DBC (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800C2034 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x1800C9648 (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x1800C9D74 (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800C9EB0 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x1800C9F10 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800C9F38 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800C9F90 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@Desktop@894@@Z @ 0x1800C9FBC (-Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@Vie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$ResultFromException@V_lambda_6038515d42e146e8f0c00e345829694f_@@@wil@@YAJ$$QEAV_lambda_6038515d42e146e8f0c00e345829694f_@@@Z @ 0x1801A25AC (--$ResultFromException@V_lambda_6038515d42e146e8f0c00e345829694f_@@@wil@@YAJ$$QEAV_lambda_603851.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        HSTRING a4,
        char a5,
        IUnknown *a6,
        _QWORD *a7)
{
  HSTRING v8; // r15
  char v10; // r12
  HSTRING v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rax
  HRESULT v15; // eax
  HSTRING v16; // r8
  __int64 v17; // r15
  __int64 v18; // rcx
  Windows::Internal::ComTaskPool::TaskData **v19; // rbx
  int v20; // eax
  int v21; // edi
  HSTRING v22; // rcx
  int v23; // eax
  int v24; // eax
  HSTRING v26; // r15
  HSTRING v27; // rax
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // eax
  void (*v32)(void); // rax
  __int64 (__fastcall *v33)(__int64); // rax
  void (*v34)(void); // rax
  void (*v35)(void); // rax
  unsigned int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // rdx
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  unsigned int v44; // [rsp+20h] [rbp-B1h]
  __int64 v45; // [rsp+30h] [rbp-A1h] BYREF
  HSTRING v46; // [rsp+38h] [rbp-99h]
  HSTRING v47; // [rsp+40h] [rbp-91h] BYREF
  INT32 result[2]; // [rsp+48h] [rbp-89h] BYREF
  HSTRING v49; // [rsp+50h] [rbp-81h] BYREF
  IUnknown *v50; // [rsp+58h] [rbp-79h] BYREF
  HSTRING v51; // [rsp+60h] [rbp-71h]
  _QWORD *v52; // [rsp+68h] [rbp-69h] BYREF
  HSTRING newString[2]; // [rsp+70h] [rbp-61h] BYREF
  Windows::Internal::ComTaskPool::TaskData **v54[2]; // [rsp+80h] [rbp-51h] BYREF
  char v55; // [rsp+90h] [rbp-41h]
  __int64 v56; // [rsp+98h] [rbp-39h]
  __int64 v57; // [rsp+A0h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-29h] BYREF
  HSTRING v59; // [rsp+C0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]

  v56 = -2LL;
  v51 = a4;
  v47 = a3;
  v8 = a2;
  v46 = a2;
  v50 = a6;
  v52 = a7;
  v10 = 0;
  LODWORD(v45) = 0;
  *a7 = 0LL;
  if ( !a6 || !v52 )
  {
    v36 = -2147467261;
    v37 = 428LL;
    goto LABEL_66;
  }
  if ( WindowsIsStringEmpty(a2) )
  {
    v36 = -2147024809;
    v37 = 429LL;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)v36);
    return v36;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    v36 = -2147024809;
    v37 = 430LL;
    goto LABEL_66;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
  v57 = a1 + 136;
  v11 = 0LL;
  v49 = 0LL;
  v12 = *(_QWORD *)(a1 + 48);
  v13 = *(_QWORD *)(a1 + 56);
  while ( 1 )
  {
    if ( v12 == v13 )
    {
      if ( v11 )
        goto LABEL_17;
      v26 = v47;
      if ( !v47 )
      {
        v59 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.TopLevelApplication",
          0x35u,
          0x34u);
        v10 = 1;
        LODWORD(v45) = 1;
        v26 = v59;
      }
      v27 = v59;
      if ( (v10 & 1) != 0 )
        v27 = 0LL;
      v59 = v27;
      v28 = CreateRefCountedObj<ShellExperienceAppidRegistration>(&v45);
      Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
        (__int64 *)&v49,
        (char *)v28);
      v29 = v45;
      if ( v45 )
      {
        v45 = 0LL;
        v35 = *(void (**)(void))(*(_QWORD *)v29 + 16LL);
        if ( (char *)v35 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
          CRefCountedObject<ShellExperienceAppidRegistration>::Release(v29);
        else
          v35();
      }
      v11 = v49;
      if ( v49 )
      {
        v30 = a1 - 8;
        if ( a1 == 128 )
          v30 = 0LL;
        v31 = ShellExperienceAppidRegistration::Initialize(
                (_QWORD *)v49 + 1,
                v30,
                v46,
                (__int64)v26,
                a5,
                *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 120));
        v21 = v31;
        if ( v31 >= 0 )
        {
LABEL_17:
          *(_OWORD *)newString = 0LL;
          v54[0] = 0LL;
          v55 = 0;
          v19 = (Windows::Internal::ComTaskPool::TaskData **)++*(_QWORD *)(a1 + 128);
          v47 = v51;
          v20 = Microsoft::WRL::Wrappers::HString::Set(newString, &v47);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD4,
              (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
              (const char *)(unsigned int)v20);
          }
          else
          {
            if ( newString[1] != v11 )
            {
              v47 = v11;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v47);
              v22 = newString[1];
              newString[1] = v11;
              if ( v22 )
              {
                v32 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
                if ( (char *)v32 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
                  CRefCountedObject<ShellExperienceAppidRegistration>::Release((__int64)v22);
                else
                  v32();
              }
            }
            v54[1] = v19;
            LODWORD(v45) = 2;
            Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)v54);
            Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)v54);
            v23 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    v54,
                    &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
                    &v50,
                    (int *)&v45);
            v21 = v23;
            if ( v23 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xD7,
                (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
                (const char *)(unsigned int)v23);
            else
              v21 = 0;
          }
          if ( v21 < 0 )
          {
            v42 = (unsigned int)v21;
            v43 = 479LL;
          }
          else
          {
            hstringHeader.Reserved.Reserved1 = (PVOID)(a1 - 128);
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = newString;
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v52;
            v24 = wil::ResultFromException<_lambda_6038515d42e146e8f0c00e345829694f_>(&hstringHeader);
            v21 = v24;
            if ( v24 >= 0 )
            {
LABEL_24:
              ShellExperienceListener::~ShellExperienceListener((SizeConversionViewInfo **)newString);
              goto LABEL_25;
            }
            v42 = (unsigned int)v24;
            v43 = 485LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v43,
            (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
            (const char *)v42);
          goto LABEL_24;
        }
        v40 = (unsigned int)v31;
        v41 = 472LL;
      }
      else
      {
        v21 = -2147024882;
        v40 = 2147942414LL;
        v41 = 471LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v41,
        (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)v40);
      goto LABEL_25;
    }
    v14 = *(_QWORD *)(v12 + 8);
    result[0] = 0;
    v15 = WindowsCompareStringOrdinal(*(HSTRING *)(v14 + 8), v8, result);
    if ( v15 < 0 )
    {
      RaiseException(v15, 1u, 0, 0LL);
      JUMPOUT(0x180245B81LL);
    }
    if ( result[0] )
      goto LABEL_15;
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          *(Microsoft::WRL::Wrappers::Details **)v12,
                          v51,
                          v16) )
      break;
    v17 = *(_QWORD *)(v12 + 8);
    if ( *(_DWORD *)(v17 + 16) != ((a5 & 1) != 0) )
    {
      v38 = 1004LL;
      v39 = 450LL;
      goto LABEL_52;
    }
    if ( v11 == (HSTRING)v17 )
    {
      v8 = v46;
    }
    else
    {
      *(_QWORD *)result = *(_QWORD *)(v12 + 8);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)result);
      v18 = (__int64)v11;
      v11 = (HSTRING)v17;
      v49 = (HSTRING)v17;
      if ( v18 )
      {
        v34 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
        if ( (char *)v34 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
          CRefCountedObject<ShellExperienceAppidRegistration>::Release(v18);
        else
          v34();
      }
      v8 = v46;
    }
LABEL_15:
    v12 += 40LL;
  }
  v38 = 183LL;
  v39 = 446LL;
LABEL_52:
  v21 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)v39,
          (unsigned int)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          (const char *)v38,
          v44);
LABEL_25:
  if ( v11 )
  {
    v49 = 0LL;
    v33 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL);
    if ( v33 == CRefCountedObject<ShellExperienceAppidRegistration>::Release )
      CRefCountedObject<ShellExperienceAppidRegistration>::Release((__int64)v11);
    else
      v33((__int64)v11);
  }
  if ( a1 != -136 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 136));
  return (unsigned int)v21;
}
