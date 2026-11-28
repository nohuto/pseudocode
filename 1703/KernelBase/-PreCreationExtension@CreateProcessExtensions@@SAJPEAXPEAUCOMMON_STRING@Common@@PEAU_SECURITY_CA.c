/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800132B0
 * Callers:
 *     AppXPreCreationExtension @ 0x180012C50 (AppXPreCreationExtension.c)
 * Callees:
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x180012E48 (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180012EB8 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x180013958 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180013988 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     GetPackageStatus @ 0x180014840 (GetPackageStatus.c)
 *     OpenProcessToken @ 0x1800152F0 (OpenProcessToken.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C500 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18001C8DC (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001E664 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180020CD0 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180036540 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     EqualSid @ 0x180078930 (EqualSid.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsPsmAdjustActivationTokenPresent @ 0x180088BE4 (IsPsmAdjustActivationTokenPresent.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        HANDLE TokenHandle,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  void *v5; // r13
  int v6; // r12d
  HANDLE v10; // rsi
  int EffectivePackageMoniker; // eax
  PSID *v12; // rsi
  void *v13; // r14
  PVOID *v14; // rdi
  volatile signed __int32 *v15; // r13
  volatile signed __int32 *v16; // r15
  _QWORD *v17; // rbx
  int v18; // eax
  int PackageInformationForCreateProcess; // eax
  int v20; // eax
  ReservedForLocalUse *v21; // r10
  void *v22; // rcx
  int v23; // eax
  bool v24; // zf
  unsigned int v25; // r8d
  int v26; // r9d
  unsigned int v27; // r8d
  int v28; // r9d
  unsigned int v29; // r8d
  int v30; // r9d
  void *v31; // r12
  PSID *v32; // r12
  struct CreateProcessExtensions::ErrorContext *v33; // rcx
  __int16 v34; // ax
  void *v35; // r12
  unsigned int PackageStatus; // eax
  struct _APPX_PROCESS_CONTEXT *v37; // r8
  bool v38; // al
  ARI::CreateProcessExtensions *v39; // rcx
  struct CreateProcessExtensions::ErrorContext *v40; // rax
  int ContextForChildProcess; // eax
  struct _APPX_PROCESS_CONTEXT **v42; // rax
  PVOID v43; // rcx
  HKEY v44; // rcx
  NTSTATUS v46; // r12d
  void *v47; // rcx
  ULONG v48; // eax
  ULONG v49; // r12d
  void *v50; // rcx
  void *v51; // rdx
  signed int LastError; // eax
  __int64 v53; // rdx
  void *v54; // rcx
  unsigned int v55; // eax
  PSID *v56; // rax
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  void **ReturnLengtha; // [rsp+20h] [rbp-E0h]
  void **v59; // [rsp+30h] [rbp-D0h]
  int v60; // [rsp+60h] [rbp-A0h] BYREF
  void **v61; // [rsp+64h] [rbp-9Ch] BYREF
  void **v62; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD pulDeviceFamily; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID v64; // [rsp+78h] [rbp-88h] BYREF
  int v65; // [rsp+80h] [rbp-80h]
  unsigned int v66; // [rsp+84h] [rbp-7Ch] BYREF
  int v67; // [rsp+88h] [rbp-78h]
  unsigned int v68; // [rsp+8Ch] [rbp-74h]
  int v69; // [rsp+90h] [rbp-70h] BYREF
  int v70[2]; // [rsp+98h] [rbp-68h]
  HANDLE TokenHandlea; // [rsp+A0h] [rbp-60h]
  PVOID v72; // [rsp+A8h] [rbp-58h] BYREF
  HLOCAL hMem; // [rsp+B0h] [rbp-50h]
  HLOCAL v74; // [rsp+B8h] [rbp-48h] BYREF
  HLOCAL v75; // [rsp+C0h] [rbp-40h] BYREF
  int v76; // [rsp+C8h] [rbp-38h] BYREF
  ULONG v77; // [rsp+CCh] [rbp-34h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v79; // [rsp+D4h] [rbp-2Ch]
  struct CreateProcessExtensions::ErrorContext *v80; // [rsp+D8h] [rbp-28h]
  HANDLE hObject; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v82; // [rsp+E8h] [rbp-18h] BYREF
  void *v83; // [rsp+F0h] [rbp-10h]
  int v84; // [rsp+F8h] [rbp-8h]
  void *v85; // [rsp+100h] [rbp+0h] BYREF
  PVOID P; // [rsp+108h] [rbp+8h] BYREF
  void *v87; // [rsp+110h] [rbp+10h] BYREF
  PSID *v88; // [rsp+118h] [rbp+18h]
  struct _APPX_PROCESS_CONTEXT **v89; // [rsp+120h] [rbp+20h]
  _UNICODE_STRING UnicodeString; // [rsp+128h] [rbp+28h] BYREF
  char v91[8]; // [rsp+138h] [rbp+38h] BYREF
  void *v92; // [rsp+140h] [rbp+40h]
  _BYTE CapabilitySid[80]; // [rsp+150h] [rbp+50h] BYREF
  char CapabilityGroupSid[80]; // [rsp+1A0h] [rbp+A0h] BYREF
  PSID TokenInformation[10]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v5 = 0LL;
  v6 = 0;
  v80 = a4;
  v10 = TokenHandle;
  TokenHandlea = TokenHandle;
  v89 = a5;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0;
  hObject = 0LL;
  if ( *((_QWORD *)a2 + 1)
    && *(_DWORD *)a2
    && (unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((const unsigned __int16 **)a2) )
  {
    *a5 = 0LL;
    goto LABEL_58;
  }
  *((_DWORD *)a4 + 1) = 200;
  if ( v10 )
  {
LABEL_5:
    EffectivePackageMoniker = CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
                                v10,
                                (const unsigned __int16 **)a2,
                                a3,
                                &v82,
                                &v76,
                                &v69);
    v6 = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x261,
        (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker,
        ReturnLength);
    }
    else
    {
      if ( (_DWORD)v82 )
      {
        v64 = 0LL;
        v72 = 0LL;
        v60 = 0;
        v12 = 0LL;
        v13 = 0LL;
        v66 = 0;
        v14 = 0LL;
        v75 = 0LL;
        v61 = 0LL;
        v74 = 0LL;
        hMem = 0LL;
        v62 = 0LL;
        v65 = 0;
        v85 = 0LL;
        Common::GlobalHeap::Alloc(0x60uLL, &v85);
        v15 = (volatile signed __int32 *)v85;
        if ( v85 )
          memset_0(v85, 0, 0x60uLL);
        else
          v15 = 0LL;
        v16 = v15;
        if ( !v15 )
        {
          v5 = v83;
          v6 = -2147024882;
          goto LABEL_53;
        }
        P = 0LL;
        Common::GlobalHeap::Alloc(0x18uLL, &P);
        v17 = P;
        if ( P )
        {
          *(_QWORD *)P = 0LL;
          v17[1] = 0LL;
          v17[2] = 0LL;
        }
        if ( v17 )
        {
          v18 = AppXMiniRepository::Open(TokenHandlea, 0, (struct AppXMiniRepository **)&v72);
          v6 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x285,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)v18,
              ReturnLength);
            v14 = (PVOID *)v72;
          }
          else
          {
            v14 = (PVOID *)v72;
            PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                                   (AppXMiniRepository *)v72,
                                                   (const struct Common::COMMON_STRING *)&v82,
                                                   (struct Common::COMMON_STRING *)v91,
                                                   (void **)v17,
                                                   &v66,
                                                   &v60,
                                                   (struct _SID_AND_ATTRIBUTES **)v17 + 1,
                                                   (unsigned int *)v17 + 4);
            v6 = PackageInformationForCreateProcess;
            if ( PackageInformationForCreateProcess < 0 )
            {
              v53 = 653LL;
            }
            else
            {
              PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                                     (AppXMiniRepository *)v14,
                                                     (const struct Common::COMMON_STRING *)&v82,
                                                     (int *)&v62 + 1);
              v6 = PackageInformationForCreateProcess;
              if ( PackageInformationForCreateProcess >= 0 )
              {
                pulDeviceFamily = 0;
                RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
                *(_QWORD *)v70 = v83;
                if ( pulDeviceFamily != 4 )
                {
                  v59 = (void **)&v62;
                  ReturnLengtha = (void **)((char *)&v61 + 4);
                  v20 = QueryApplicationCapabilitiesEx(v83, &v75, &v61, &v74);
                  v6 = v20;
                  if ( v20 != -2147024444 )
                  {
                    if ( v20 < 0 )
                      goto LABEL_114;
                    v21 = (ReservedForLocalUse *)(v17 + 1);
                    v22 = (void *)v17[1];
                    if ( v22 )
                    {
                      Common::GlobalHeap::Free(v22);
                      v21 = (ReservedForLocalUse *)(v17 + 1);
                      v17[1] = 0LL;
                    }
                    v23 = v60;
                    if ( v65 == 2 )
                      v23 = 1;
                    v24 = (_DWORD)v61 + HIDWORD(v61) + (_DWORD)v62 == 0;
                    *((_DWORD *)v17 + 4) = (_DWORD)v61 + HIDWORD(v61) + (_DWORD)v62;
                    v60 = v23;
                    if ( !v24 )
                    {
                      LODWORD(v59) = (_DWORD)v62;
                      LODWORD(ReturnLengtha) = HIDWORD(v61);
                      v6 = ReservedForLocalUse::ReallocateCapabilityArray(
                             v21,
                             (struct _SID_AND_ATTRIBUTES **)v75,
                             (void **)(unsigned int)v61,
                             (unsigned int)v74,
                             ReturnLengtha,
                             (unsigned int)hMem,
                             v59,
                             0);
                      ReservedForLocalUse::FreeSidsInSidArray(
                        (ReservedForLocalUse *)v75,
                        (void **)(unsigned int)v61,
                        v25,
                        v26);
                      ReservedForLocalUse::FreeSidsInSidArray(
                        (ReservedForLocalUse *)v74,
                        (void **)HIDWORD(v61),
                        v27,
                        v28);
                      ReservedForLocalUse::FreeSidsInSidArray(
                        (ReservedForLocalUse *)hMem,
                        (void **)(unsigned int)v62,
                        v29,
                        v30);
                    }
                    if ( v6 < 0 )
                    {
                      v54 = (void *)v17[1];
                      if ( v54 )
                        Common::GlobalHeap::Free(v54);
                      if ( *v17 )
                        Common::GlobalHeap::Free((PVOID)*v17);
                      goto LABEL_114;
                    }
                  }
                }
                v31 = v92;
                if ( v92 )
                {
                  Common::GlobalHeap::Free(0LL);
                  v13 = v31;
                }
                Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&v64, *v17);
                v32 = (PSID *)v17[1];
                if ( v32 )
                {
                  Common::GlobalHeap::Free(0LL);
                  v12 = v32;
                }
                v33 = v80;
                v34 = v66;
                *((_DWORD *)v80 + 1) = 300;
                if ( (v34 & 0x20) != 0 )
                {
                  v6 = -2147009280;
                  goto LABEL_114;
                }
                if ( (v34 & 0x800) != 0 )
                {
                  v6 = -2147009265;
                  goto LABEL_114;
                }
                if ( (v34 & 0x307) == 0 )
                {
                  if ( (v34 & 0x98) != 0 )
                    goto LABEL_98;
                  v35 = *(void **)v70;
                  *((_DWORD *)v33 + 1) = 400;
                  PackageStatus = GetPackageStatus((int)v35);
                  if ( PackageStatus )
                  {
                    v6 = wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0x310,
                           (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                           (const char *)PackageStatus,
                           (unsigned int)ReturnLengtha);
                    goto LABEL_114;
                  }
                  if ( (v67 & 0x347) == 0 )
                  {
                    if ( (v67 & 0x98) == 0 )
                    {
                      v24 = v76 == 0;
                      *((_DWORD *)v80 + 1) = 500;
                      if ( v24 )
                      {
LABEL_38:
                        *((_BYTE *)v15 + 88) &= ~1u;
                        if ( HIDWORD(v62) && *v17 )
                        {
                          if ( v60 )
                            goto LABEL_72;
                          if ( !v12 )
                            goto LABEL_40;
                          *(_DWORD *)&UnicodeString.Length = 1703960;
                          UnicodeString.Buffer = L"protectedApp";
                          if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) < 0 )
                            goto LABEL_40;
                          v55 = *((_DWORD *)v17 + 4);
                          v68 = 0;
                          v79 = v55;
                          if ( !v55 )
                            goto LABEL_40;
                          v56 = v12;
                          v88 = v12;
                          while ( !EqualSid(*v56, CapabilitySid) )
                          {
                            v56 = v88 + 2;
                            ++v68;
                            v88 += 2;
                            if ( v68 >= v79 )
                              goto LABEL_40;
                          }
                          *((_BYTE *)v15 + 88) |= 1u;
                        }
                        if ( !v60 )
                        {
LABEL_40:
                          *((_QWORD *)v15 + 1) = v17;
LABEL_41:
                          if ( v69 )
                          {
                            *((_QWORD *)v15 + 3) = 0LL;
                            Common::GlobalHeap::Free(v13);
                            v13 = 0LL;
                          }
                          else
                          {
                            *((_QWORD *)v15 + 3) = v92;
                          }
                          v38 = v60 || v69;
                          v39 = (ARI::CreateProcessExtensions *)TokenHandlea;
                          *(_BYTE *)v15 = v38;
                          v40 = v80;
                          *((_QWORD *)v15 + 4) = v35;
                          *((_DWORD *)v40 + 1) = 600;
                          ContextForChildProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                     v39,
                                                     (void *)v15,
                                                     v37);
                          v6 = ContextForChildProcess;
                          if ( ContextForChildProcess >= 0 )
                          {
                            if ( (unsigned __int8)IsPsmAdjustActivationTokenPresent()
                              && HIDWORD(v62)
                              && ((pulDeviceFamily - 3) & 0xFFFFFFFD) == 0 )
                            {
                              PsmAdjustActivationTokenPkgClaim(TokenHandlea, 16LL);
                            }
                            v42 = v89;
                            v16 = 0LL;
                            *v89 = (struct _APPX_PROCESS_CONTEXT *)v15;
                            _InterlockedAdd(v15 + 14, 1u);
                            if ( *((_QWORD *)*v42 + 1) )
                            {
                              v64 = 0LL;
                              v12 = 0LL;
                              v17 = 0LL;
                            }
                            v13 = 0LL;
                            v5 = 0LL;
                            v6 = 0;
                            v14 = (PVOID *)v72;
                            goto LABEL_52;
                          }
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x39B,
                            (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
                            (const char *)(unsigned int)ContextForChildProcess,
                            (int)ReturnLengtha);
LABEL_114:
                          v5 = *(void **)v70;
LABEL_52:
                          Common::GlobalHeap::Free(v17);
LABEL_53:
                          Common::GlobalHeap::Free((PVOID)v16);
                          LocalFree(hMem);
                          LocalFree(v74);
                          LocalFree(v75);
                          if ( v14 )
                          {
                            Common::GlobalHeap::Free(v14[1]);
                            v43 = v14[3];
                            v14[1] = 0LL;
                            Common::GlobalHeap::Free(v43);
                            v44 = (HKEY)*v14;
                            v14[3] = 0LL;
                            *((_DWORD *)v14 + 4) = 0;
                            if ( (unsigned __int64)v44 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                              RegCloseKey(v44);
                            Common::GlobalHeap::Free(v14);
                          }
                          Common::GlobalHeap::Free(v13);
                          Common::GlobalHeap::Free(v12);
                          Common::GlobalHeap::Free(v64);
                          goto LABEL_58;
                        }
LABEL_72:
                        *((_QWORD *)v15 + 1) = 0LL;
                        goto LABEL_41;
                      }
                      v77 = 76;
                      v46 = NtQueryInformationToken(TokenHandlea, TokenAppContainerSid, TokenInformation, 0x4Cu, &v77);
                      if ( v46 >= 0 )
                      {
                        v46 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
                        if ( v46 >= 0 )
                        {
                          v47 = (void *)*v17;
                          if ( AppContainerSidType != ChildAppContainerSidType )
                          {
                            if ( !RtlEqualSid(v47, TokenInformation[0]) )
                            {
                              v6 = -2147024809;
                              goto LABEL_114;
                            }
                            goto LABEL_69;
                          }
                          if ( !RtlIsParentOfChildAppContainer(v47, TokenInformation[0]) )
                          {
                            v6 = -2147418113;
                            goto LABEL_114;
                          }
                          *((_DWORD *)v17 + 4) = 0;
                          v17[1] = 0LL;
                          Common::GlobalHeap::Free(v12);
                          v12 = 0LL;
                          v48 = RtlLengthSid(TokenInformation[0]);
                          v87 = 0LL;
                          v49 = v48;
                          Common::GlobalHeap::Alloc(v48, &v87);
                          v50 = v87;
                          *v17 = v87;
                          if ( !v50 )
                          {
                            v6 = -2147024882;
                            goto LABEL_114;
                          }
                          Common::GlobalHeap::Free(v64);
                          v51 = (void *)*v17;
                          v64 = 0LL;
                          Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&v64, v51);
                          v46 = RtlCopySid(v49, (PSID)*v17, TokenInformation[0]);
                          if ( v46 >= 0 )
                          {
LABEL_69:
                            v35 = *(void **)v70;
                            goto LABEL_38;
                          }
                        }
                      }
                      v6 = v46 | 0x10000000;
                      goto LABEL_114;
                    }
LABEL_98:
                    v6 = -2147009190;
                    goto LABEL_114;
                  }
                }
                v6 = -2147009284;
                goto LABEL_114;
              }
              v53 = 657LL;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v53,
              (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)(unsigned int)PackageInformationForCreateProcess,
              (int)ReturnLengtha);
          }
        }
        else
        {
          v6 = -2147024882;
        }
        *(_QWORD *)v70 = v83;
        goto LABEL_114;
      }
      *a5 = 0LL;
      v6 = 0;
    }
    v5 = v83;
    goto LABEL_58;
  }
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &hObject) )
  {
    v10 = hObject;
    TokenHandlea = hObject;
    goto LABEL_5;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
LABEL_58:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  return (unsigned int)v6;
}
