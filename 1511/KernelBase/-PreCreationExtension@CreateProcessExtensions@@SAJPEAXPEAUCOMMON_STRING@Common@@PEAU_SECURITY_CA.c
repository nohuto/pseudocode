/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038E2C
 * Callers:
 *     AppXPreCreationExtension @ 0x1800393E0 (AppXPreCreationExtension.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800265C0 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     OpenProcessToken @ 0x180032BC0 (OpenProcessToken.c)
 *     GetPackageStatus @ 0x180034C70 (GetPackageStatus.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x180036600 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180036830 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180036FB8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x1800387E0 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038A58 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x1800393A8 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x1800395FC (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18003B4FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        HANDLE TokenHandle,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  unsigned int v5; // r15d
  HANDLE v9; // rdi
  void *v10; // rdx
  int LastError; // eax
  _QWORD *v12; // rbx
  void *v13; // rdi
  void *v14; // rsi
  int v15; // eax
  _QWORD *v16; // r13
  int PackageInformationForCreateProcess; // r12d
  void *v18; // r14
  int v19; // eax
  HANDLE v20; // rcx
  int v21; // eax
  PVOID *v22; // r10
  int v23; // eax
  bool v24; // zf
  void *v25; // r12
  void *v26; // r12
  struct CreateProcessExtensions::ErrorContext *v27; // rcx
  __int16 v28; // ax
  int PackageStatus; // eax
  struct _APPX_PROCESS_CONTEXT *v30; // r8
  unsigned __int16 **v31; // r9
  _QWORD *v32; // rax
  ARI::CreateProcessExtensions *v33; // rcx
  struct _APPX_PROCESS_CONTEXT **v34; // rax
  NTSTATUS v36; // r12d
  void *v37; // rcx
  ULONG v38; // eax
  void *v39; // rdx
  void **ReturnLength; // [rsp+20h] [rbp-E0h]
  void **v41; // [rsp+50h] [rbp-B0h] BYREF
  void **v42; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pulDeviceFamily; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v46; // [rsp+70h] [rbp-90h] BYREF
  int v47; // [rsp+74h] [rbp-8Ch]
  HANDLE TokenHandlea; // [rsp+78h] [rbp-88h]
  HLOCAL hMem; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL v50; // [rsp+88h] [rbp-78h] BYREF
  const unsigned __int16 *v51; // [rsp+90h] [rbp-70h] BYREF
  int v52[2]; // [rsp+98h] [rbp-68h]
  int v53; // [rsp+A0h] [rbp-60h]
  PVOID v54; // [rsp+A8h] [rbp-58h] BYREF
  struct CreateProcessExtensions::ErrorContext *v55; // [rsp+B0h] [rbp-50h]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+B8h] [rbp-48h] BYREF
  int v57; // [rsp+BCh] [rbp-44h] BYREF
  HANDLE v58; // [rsp+C0h] [rbp-40h] BYREF
  ULONG v59; // [rsp+C8h] [rbp-38h] BYREF
  ULONG DestinationSidLength; // [rsp+CCh] [rbp-34h]
  void *v61; // [rsp+D0h] [rbp-30h] BYREF
  void *v62; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v63; // [rsp+E0h] [rbp-20h] BYREF
  struct _APPX_PROCESS_CONTEXT **v64; // [rsp+E8h] [rbp-18h]
  char v65[8]; // [rsp+F0h] [rbp-10h] BYREF
  void *v66; // [rsp+F8h] [rbp-8h]
  PSID TokenInformation[10]; // [rsp+100h] [rbp+0h] BYREF

  v5 = 0;
  v55 = a4;
  v9 = TokenHandle;
  TokenHandlea = TokenHandle;
  v64 = a5;
  *(_QWORD *)v52 = 0LL;
  LODWORD(v51) = 0;
  v53 = 0;
  v58 = 0LL;
  if ( *((_QWORD *)a2 + 1) && *(_DWORD *)a2 && (unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation(a2) )
    goto LABEL_56;
  *((_DWORD *)a4 + 1) = 200;
  if ( !v9 )
  {
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &v58) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_40;
      }
LABEL_55:
      v5 = LastError;
      goto LABEL_40;
    }
    v9 = v58;
    TokenHandlea = v58;
  }
  LastError = CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
                v9,
                (const unsigned __int16 **)a2,
                a3,
                (PVOID *)&v51,
                &v57);
  if ( LastError < 0 )
    goto LABEL_55;
  if ( !(_DWORD)v51 )
  {
LABEL_56:
    *a5 = 0LL;
    goto LABEL_40;
  }
  P = 0LL;
  v54 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v46 = 0;
  v14 = 0LL;
  v50 = 0LL;
  LODWORD(v42) = 0;
  hMem = 0LL;
  v41 = 0LL;
  v47 = 0;
  v61 = 0LL;
  v15 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x58, &v61);
  v16 = v61;
  PackageInformationForCreateProcess = v15;
  v18 = v61;
  if ( v15 < 0 )
    goto LABEL_52;
  memset_0(v61, 0, 0x58uLL);
  v63 = 0LL;
  v19 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v63);
  v12 = v63;
  PackageInformationForCreateProcess = v19;
  if ( v19 < 0 )
    goto LABEL_52;
  v20 = TokenHandlea;
  *(_QWORD *)v63 = 0LL;
  v12[1] = 0LL;
  v12[2] = 0LL;
  PackageInformationForCreateProcess = AppXMiniRepository::Open(v20, 0, (struct AppXMiniRepository **)&v54);
  if ( PackageInformationForCreateProcess < 0 )
    goto LABEL_52;
  PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                         (HKEY *)v54,
                                         &v51,
                                         (struct Common::COMMON_STRING *)v65,
                                         (void **)v12,
                                         &v46,
                                         (int *)&v41 + 1,
                                         (struct _SID_AND_ATTRIBUTES **)v12 + 1,
                                         (unsigned int *)v12 + 4);
  if ( PackageInformationForCreateProcess < 0 )
    goto LABEL_52;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 4 )
  {
    v21 = QueryApplicationCapabilities(*(_QWORD *)v52, &v50, &v42, &hMem, &v41);
    PackageInformationForCreateProcess = v21;
    if ( v21 != -2147024444 )
    {
      if ( v21 < 0 )
        goto LABEL_52;
      v22 = (PVOID *)(v12 + 1);
      if ( v12[1] )
      {
        Common::GlobalHeap::Free(*v22);
        v22 = (PVOID *)(v12 + 1);
        v12[1] = 0LL;
      }
      v23 = HIDWORD(v41);
      if ( v47 == 2 )
        v23 = 1;
      v24 = (_DWORD)v42 + (_DWORD)v41 == 0;
      *((_DWORD *)v12 + 4) = (_DWORD)v42 + (_DWORD)v41;
      HIDWORD(v41) = v23;
      if ( !v24 )
      {
        LODWORD(ReturnLength) = (_DWORD)v41;
        PackageInformationForCreateProcess = ReservedForLocalUse::ReallocateCapabilityArray(
                                               (ReservedForLocalUse *)v22,
                                               (struct _SID_AND_ATTRIBUTES **)v50,
                                               (void **)(unsigned int)v42,
                                               (ReservedForLocalUse *)hMem,
                                               ReturnLength);
        ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v50, (void **)(unsigned int)v42);
        ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)hMem, (void **)(unsigned int)v41);
      }
      if ( PackageInformationForCreateProcess < 0 )
      {
        if ( v12[1] )
          Common::GlobalHeap::Free((PVOID)v12[1]);
        if ( *v12 )
          Common::GlobalHeap::Free((PVOID)*v12);
        goto LABEL_52;
      }
    }
  }
  v25 = v66;
  if ( v66 )
  {
    Common::GlobalHeap::Free(0LL);
    v14 = v25;
  }
  Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, *v12);
  v26 = (void *)v12[1];
  if ( v26 )
  {
    Common::GlobalHeap::Free(0LL);
    v13 = v26;
  }
  v27 = v55;
  v28 = v46;
  *((_DWORD *)v55 + 1) = 300;
  if ( (v28 & 0x20) != 0 )
  {
    PackageInformationForCreateProcess = -2147009280;
    goto LABEL_52;
  }
  if ( (v28 & 0x800) != 0 )
  {
    PackageInformationForCreateProcess = -2147009265;
    goto LABEL_52;
  }
  if ( (v28 & 0x307) != 0 )
    goto LABEL_63;
  if ( (v28 & 0x98) != 0 )
  {
LABEL_64:
    PackageInformationForCreateProcess = -2147009190;
    goto LABEL_52;
  }
  *((_DWORD *)v27 + 1) = 400;
  PackageStatus = GetPackageStatus(*(char **)v52, &v45);
  PackageInformationForCreateProcess = PackageStatus;
  if ( PackageStatus )
  {
    if ( PackageStatus > 0 )
      PackageInformationForCreateProcess = (unsigned __int16)PackageStatus | 0x80070000;
    goto LABEL_52;
  }
  if ( (v45 & 0x307) != 0 )
  {
LABEL_63:
    PackageInformationForCreateProcess = -2147009284;
    goto LABEL_52;
  }
  if ( (v45 & 0x98) != 0 )
    goto LABEL_64;
  *((_DWORD *)v55 + 1) = 500;
  if ( !v57 )
    goto LABEL_33;
  v59 = 76;
  v36 = NtQueryInformationToken(TokenHandlea, TokenAppContainerSid, TokenInformation, 0x4Cu, &v59);
  if ( v36 < 0 || (v36 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType), v36 < 0) )
  {
LABEL_68:
    PackageInformationForCreateProcess = v36 | 0x10000000;
    goto LABEL_52;
  }
  v37 = (void *)*v12;
  if ( AppContainerSidType != ChildAppContainerSidType )
  {
    if ( !RtlEqualSid(v37, TokenInformation[0]) )
    {
      PackageInformationForCreateProcess = -2147024809;
      goto LABEL_52;
    }
    goto LABEL_33;
  }
  if ( !RtlIsParentOfChildAppContainer(v37, TokenInformation[0]) )
  {
    PackageInformationForCreateProcess = -2147418113;
    goto LABEL_52;
  }
  *((_DWORD *)v12 + 4) = 0;
  v12[1] = 0LL;
  Common::GlobalHeap::Free(v13);
  v13 = 0LL;
  v38 = RtlLengthSid(TokenInformation[0]);
  v62 = 0LL;
  DestinationSidLength = v38;
  PackageInformationForCreateProcess = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v38, &v62);
  *v12 = v62;
  if ( PackageInformationForCreateProcess >= 0 )
  {
    Common::GlobalHeap::Free(P);
    v39 = (void *)*v12;
    P = 0LL;
    Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, v39);
    v36 = RtlCopySid(DestinationSidLength, (PSID)*v12, TokenInformation[0]);
    if ( v36 >= 0 )
    {
LABEL_33:
      v32 = v12;
      v24 = HIDWORD(v41) == 0;
      *(_BYTE *)v16 = BYTE4(v41);
      v33 = (ARI::CreateProcessExtensions *)TokenHandlea;
      if ( !v24 )
        v32 = 0LL;
      v16[1] = v32;
      v16[3] = v66;
      v16[4] = *(_QWORD *)v52;
      *((_DWORD *)v55 + 1) = 600;
      PackageInformationForCreateProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(v33, v16, v30, v31);
      if ( PackageInformationForCreateProcess >= 0 )
      {
        v34 = v64;
        v18 = 0LL;
        *v64 = (struct _APPX_PROCESS_CONTEXT *)v16;
        _InterlockedAdd((volatile signed __int32 *)v16 + 14, 1u);
        if ( *((_QWORD *)*v34 + 1) )
        {
          P = 0LL;
          v13 = 0LL;
          v12 = 0LL;
        }
        v14 = 0LL;
        *(_QWORD *)v52 = 0LL;
        LODWORD(v51) = 0;
        v53 = 0;
        goto LABEL_39;
      }
      goto LABEL_52;
    }
    goto LABEL_68;
  }
LABEL_52:
  v5 = PackageInformationForCreateProcess;
LABEL_39:
  LocalFree(hMem);
  LocalFree(v50);
  Common::AutoPtrDeallocate<AppXMiniRepository>((PVOID *)v54);
  Common::GlobalHeap::Free(v14);
  Common::GlobalHeap::Free(v18);
  Common::GlobalHeap::Free(v13);
  Common::GlobalHeap::Free(P);
  Common::GlobalHeap::Free(v12);
LABEL_40:
  Common::CloseHandleHelper((Common *)v58, v10);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v51);
  return v5;
}
