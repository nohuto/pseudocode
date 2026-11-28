/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000BBA4
 * Callers:
 *     AppXPreCreationExtension @ 0x18000B930 (AppXPreCreationExtension.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x18000BB24 (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x18000C188 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000C1BC (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x18000C618 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     GetPackageStatus @ 0x18000E070 (GetPackageStatus.c)
 *     OpenProcessToken @ 0x18000FAD0 (OpenProcessToken.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x1800207A8 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180020C74 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180021FE8 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800222C4 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180031E70 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18006AD78 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     IsPsmAdjustActivationTokenPresent @ 0x18007D414 (IsPsmAdjustActivationTokenPresent.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800B9420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        void *a1,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  unsigned int v5; // r12d
  HANDLE v9; // r13
  void *v10; // rdx
  int EffectivePackageMoniker; // eax
  unsigned int v12; // ebx
  _QWORD *v13; // rbx
  void *v14; // r14
  void *v15; // rsi
  AppXMiniRepository *v16; // rdi
  void *v17; // r15
  int v18; // eax
  int v19; // r13d
  int PackageInformationForCreateProcess; // eax
  int v21; // eax
  PVOID *v22; // r10
  int v23; // eax
  bool v24; // zf
  unsigned int v25; // r8d
  int v26; // r9d
  unsigned int v27; // r8d
  int v28; // r9d
  void *v29; // r13
  void *v30; // r13
  struct CreateProcessExtensions::ErrorContext *v31; // r13
  __int16 v32; // ax
  int v33; // ecx
  unsigned int PackageStatus; // eax
  struct _APPX_PROCESS_CONTEXT *v35; // r8
  int v36; // r13d
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  bool v39; // al
  void *v40; // rdx
  ARI::CreateProcessExtensions *v41; // rcx
  struct _APPX_PROCESS_CONTEXT **v42; // rcx
  volatile signed __int32 *v43; // rax
  NTSTATUS v45; // r13d
  void *v46; // rcx
  ULONG v47; // eax
  ULONG v48; // r13d
  void *v49; // rcx
  void *v50; // rdx
  signed int LastError; // eax
  __int64 v52; // rdx
  __int64 v53; // r9
  void **ReturnLength; // [rsp+20h] [rbp-E0h]
  void **v55; // [rsp+50h] [rbp-B0h] BYREF
  int v56; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pulDeviceFamily; // [rsp+5Ch] [rbp-A4h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  int v59; // [rsp+68h] [rbp-98h]
  unsigned int v60; // [rsp+6Ch] [rbp-94h] BYREF
  int v61; // [rsp+70h] [rbp-90h]
  int v62; // [rsp+74h] [rbp-8Ch] BYREF
  int v63; // [rsp+78h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+80h] [rbp-80h]
  PVOID v65; // [rsp+88h] [rbp-78h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-70h] BYREF
  HLOCAL v67; // [rsp+98h] [rbp-68h] BYREF
  int v68; // [rsp+A0h] [rbp-60h] BYREF
  int v69[2]; // [rsp+A8h] [rbp-58h]
  int v70; // [rsp+B0h] [rbp-50h]
  int v71; // [rsp+B8h] [rbp-48h] BYREF
  ULONG v72; // [rsp+BCh] [rbp-44h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+C0h] [rbp-40h] BYREF
  void *v74; // [rsp+C8h] [rbp-38h]
  HANDLE v75; // [rsp+D0h] [rbp-30h] BYREF
  void *v76; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v77; // [rsp+E0h] [rbp-20h] BYREF
  void *v78; // [rsp+E8h] [rbp-18h] BYREF
  struct CreateProcessExtensions::ErrorContext *v79; // [rsp+F0h] [rbp-10h]
  struct _APPX_PROCESS_CONTEXT **v80; // [rsp+F8h] [rbp-8h]
  char v81[8]; // [rsp+100h] [rbp+0h] BYREF
  void *v82; // [rsp+108h] [rbp+8h]
  PSID TokenInformation[10]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v5 = 0;
  v79 = a4;
  v9 = a1;
  TokenHandle = a1;
  v80 = a5;
  *(_QWORD *)v69 = 0LL;
  v68 = 0;
  v70 = 0;
  v75 = 0LL;
  if ( *((_QWORD *)a2 + 1)
    && *(_DWORD *)a2
    && (unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((const unsigned __int16 **)a2) )
  {
    goto LABEL_65;
  }
  *((_DWORD *)a4 + 1) = 200;
  if ( v9 )
  {
LABEL_5:
    EffectivePackageMoniker = CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
                                v9,
                                a2,
                                a3,
                                (struct Common::StringBuffer *)&v68,
                                &v71,
                                &v62);
    v12 = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x24C,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker);
      v5 = v12;
      goto LABEL_48;
    }
    if ( v68 )
    {
      P = 0LL;
      v65 = 0LL;
      v13 = 0LL;
      v56 = 0;
      v14 = 0LL;
      v63 = 0;
      v15 = 0LL;
      v60 = 0;
      v16 = 0LL;
      v67 = 0LL;
      v55 = 0LL;
      hMem = 0LL;
      v59 = 0;
      v76 = 0LL;
      Common::GlobalHeap::Alloc(0x58uLL, &v76);
      v74 = v76;
      v17 = v76;
      if ( v76 )
      {
        memset_0(v76, 0, 0x58uLL);
        v77 = 0LL;
        Common::GlobalHeap::Alloc(0x18uLL, &v77);
        v13 = v77;
        if ( v77 )
        {
          *(_QWORD *)v77 = 0LL;
          v13[1] = 0LL;
          v13[2] = 0LL;
          v18 = AppXMiniRepository::Open(v9, 0, (struct AppXMiniRepository **)&v65);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x26F,
              (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)v18);
            v16 = (AppXMiniRepository *)v65;
            goto LABEL_87;
          }
          v16 = (AppXMiniRepository *)v65;
          PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                                 (AppXMiniRepository *)v65,
                                                 (const struct Common::COMMON_STRING *)&v68,
                                                 (struct Common::COMMON_STRING *)v81,
                                                 (void **)v13,
                                                 &v60,
                                                 &v56,
                                                 (struct _SID_AND_ATTRIBUTES **)v13 + 1,
                                                 (unsigned int *)v13 + 4);
          v19 = PackageInformationForCreateProcess;
          if ( PackageInformationForCreateProcess < 0 )
          {
            v52 = 631LL;
          }
          else
          {
            PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                                   v16,
                                                   (const struct Common::COMMON_STRING *)&v68,
                                                   &v63);
            v19 = PackageInformationForCreateProcess;
            if ( PackageInformationForCreateProcess >= 0 )
            {
              pulDeviceFamily = 0;
              RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
              if ( pulDeviceFamily != 4 )
              {
                ReturnLength = (void **)((char *)&v55 + 4);
                v21 = QueryApplicationCapabilities(*(_QWORD *)v69, &v67, &v55, &hMem);
                v19 = v21;
                if ( v21 != -2147024444 )
                {
                  if ( v21 < 0 )
                    goto LABEL_87;
                  v22 = (PVOID *)(v13 + 1);
                  if ( v13[1] )
                  {
                    Common::GlobalHeap::Free(*v22);
                    v22 = (PVOID *)(v13 + 1);
                    v13[1] = 0LL;
                  }
                  v23 = v56;
                  if ( v59 == 2 )
                    v23 = 1;
                  v24 = (_DWORD)v55 + HIDWORD(v55) == 0;
                  *((_DWORD *)v13 + 4) = (_DWORD)v55 + HIDWORD(v55);
                  v56 = v23;
                  if ( !v24 )
                  {
                    LODWORD(ReturnLength) = HIDWORD(v55);
                    v19 = ReservedForLocalUse::ReallocateCapabilityArray(
                            (ReservedForLocalUse *)v22,
                            (struct _SID_AND_ATTRIBUTES **)v67,
                            (void **)(unsigned int)v55,
                            (unsigned int)hMem,
                            ReturnLength,
                            0);
                    ReservedForLocalUse::FreeSidsInSidArray(
                      (ReservedForLocalUse *)v67,
                      (void **)(unsigned int)v55,
                      v25,
                      v26);
                    ReservedForLocalUse::FreeSidsInSidArray(
                      (ReservedForLocalUse *)hMem,
                      (void **)HIDWORD(v55),
                      v27,
                      v28);
                  }
                  if ( v19 < 0 )
                  {
                    if ( v13[1] )
                      Common::GlobalHeap::Free((PVOID)v13[1]);
                    if ( *v13 )
                      Common::GlobalHeap::Free((PVOID)*v13);
                    goto LABEL_87;
                  }
                }
              }
              v29 = v82;
              if ( v82 )
              {
                Common::GlobalHeap::Free(0LL);
                v15 = v29;
              }
              Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, *v13);
              v30 = (void *)v13[1];
              if ( v30 )
              {
                Common::GlobalHeap::Free(0LL);
                v14 = v30;
              }
              v31 = v79;
              v32 = v60;
              *((_DWORD *)v79 + 1) = 300;
              if ( (v32 & 0x20) != 0 )
              {
                v19 = -2147009280;
                goto LABEL_87;
              }
              if ( (v32 & 0x800) != 0 )
              {
                v19 = -2147009265;
                goto LABEL_87;
              }
              if ( (v32 & 0x307) == 0 )
              {
                if ( (v32 & 0x98) != 0 )
                  goto LABEL_79;
                v33 = v69[0];
                *((_DWORD *)v31 + 1) = 400;
                PackageStatus = GetPackageStatus(v33);
                if ( PackageStatus )
                {
                  v19 = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)0x2F3,
                          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                          (const char *)PackageStatus,
                          (unsigned int)ReturnLength);
                  goto LABEL_87;
                }
                if ( (v61 & 0x307) == 0 )
                {
                  if ( (v61 & 0x98) == 0 )
                  {
                    *((_DWORD *)v31 + 1) = 500;
                    if ( !v71 )
                    {
LABEL_34:
                      v36 = v56;
                      v37 = v13;
                      v38 = v74;
                      if ( v56 )
                        v37 = 0LL;
                      *((_QWORD *)v74 + 1) = v37;
                      if ( v62 )
                      {
                        v38[3] = 0LL;
                        Common::GlobalHeap::Free(v15);
                        v38 = v74;
                        v15 = 0LL;
                      }
                      else
                      {
                        v38[3] = v82;
                      }
                      v39 = v36 || v62;
                      *(_BYTE *)v38 = v39;
                      v40 = v38;
                      v38[4] = *(_QWORD *)v69;
                      v41 = (ARI::CreateProcessExtensions *)TokenHandle;
                      *((_DWORD *)v79 + 1) = 600;
                      PackageInformationForCreateProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                             v41,
                                                             v40,
                                                             v35);
                      v19 = PackageInformationForCreateProcess;
                      if ( PackageInformationForCreateProcess >= 0 )
                      {
                        if ( (unsigned __int8)IsPsmAdjustActivationTokenPresent()
                          && v63
                          && ((pulDeviceFamily - 3) & 0xFFFFFFFD) == 0 )
                        {
                          PsmAdjustActivationTokenPkgClaim(TokenHandle, 16LL);
                        }
                        v42 = v80;
                        v17 = 0LL;
                        v43 = (volatile signed __int32 *)v74;
                        *v80 = (struct _APPX_PROCESS_CONTEXT *)v74;
                        _InterlockedIncrement(v43 + 14);
                        if ( *((_QWORD *)*v42 + 1) )
                        {
                          P = 0LL;
                          v14 = 0LL;
                          v13 = 0LL;
                        }
                        v16 = (AppXMiniRepository *)v65;
                        v15 = 0LL;
                        *(_QWORD *)v69 = 0LL;
                        v68 = 0;
                        v70 = 0;
                        goto LABEL_47;
                      }
                      v52 = 858LL;
                      goto LABEL_85;
                    }
                    v72 = 76;
                    v45 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, &v72);
                    if ( v45 < 0 )
                      goto LABEL_82;
                    v45 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
                    if ( v45 < 0 )
                      goto LABEL_82;
                    v46 = (void *)*v13;
                    if ( AppContainerSidType == ChildAppContainerSidType )
                    {
                      if ( RtlIsParentOfChildAppContainer(v46, TokenInformation[0]) )
                      {
                        *((_DWORD *)v13 + 4) = 0;
                        v13[1] = 0LL;
                        Common::GlobalHeap::Free(v14);
                        v14 = 0LL;
                        v47 = RtlLengthSid(TokenInformation[0]);
                        v78 = 0LL;
                        v48 = v47;
                        Common::GlobalHeap::Alloc(v47, &v78);
                        v49 = v78;
                        *v13 = v78;
                        if ( v49 )
                        {
                          Common::GlobalHeap::Free(P);
                          v50 = (void *)*v13;
                          P = 0LL;
                          Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, v50);
                          v45 = RtlCopySid(v48, (PSID)*v13, TokenInformation[0]);
                          if ( v45 >= 0 )
                            goto LABEL_34;
LABEL_82:
                          v19 = v45 | 0x10000000;
                          goto LABEL_87;
                        }
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x332,
                          (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                          (const char *)0x8007000ELL);
                        v19 = -2147024882;
                      }
                      else
                      {
                        v19 = -2147418113;
                      }
                    }
                    else
                    {
                      if ( RtlEqualSid(v46, TokenInformation[0]) )
                        goto LABEL_34;
                      v19 = -2147024809;
                    }
LABEL_87:
                    v5 = v19;
LABEL_47:
                    LocalFree(hMem);
                    LocalFree(v67);
                    Common::AutoPtrDeallocate<AppXMiniRepository>(v16);
                    Common::GlobalHeap::Free(v15);
                    Common::GlobalHeap::Free(v17);
                    Common::GlobalHeap::Free(v14);
                    Common::GlobalHeap::Free(P);
                    Common::GlobalHeap::Free(v13);
                    goto LABEL_48;
                  }
LABEL_79:
                  v19 = -2147009190;
                  goto LABEL_87;
                }
              }
              v19 = -2147009284;
              goto LABEL_87;
            }
            v52 = 635LL;
          }
LABEL_85:
          v53 = (unsigned int)PackageInformationForCreateProcess;
          goto LABEL_86;
        }
        v52 = 619LL;
        v19 = -2147024882;
        v53 = 2147942414LL;
      }
      else
      {
        v52 = 617LL;
        v19 = -2147024882;
        v53 = 2147942414LL;
      }
LABEL_86:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v52,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)v53);
      goto LABEL_87;
    }
LABEL_65:
    *a5 = 0LL;
    goto LABEL_48;
  }
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &v75) )
  {
    v9 = v75;
    TokenHandle = v75;
    goto LABEL_5;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
  else
    v5 = LastError;
LABEL_48:
  Common::CloseHandleHelper((Common *)v75, v10);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v68);
  return v5;
}
