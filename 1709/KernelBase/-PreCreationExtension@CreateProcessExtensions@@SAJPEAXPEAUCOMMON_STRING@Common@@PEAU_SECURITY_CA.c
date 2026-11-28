/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180055CF0
 * Callers:
 *     AppXPreCreationExtension @ 0x1800564E0 (AppXPreCreationExtension.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     OpenProcessToken @ 0x18001CC30 (OpenProcessToken.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x180046E48 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18004DE40 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18004E22C (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18004E92C (--1StringBuffer@Common@@QEAA@XZ.c)
 *     GetPackageStatus @ 0x180052D40 (GetPackageStatus.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH4@Z @ 0x180054C58 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180055050 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x1800558E4 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1?$AutoPtrLocal@PEAX@Common@@QEAA@XZ @ 0x180056488 (--1-$AutoPtrLocal@PEAX@Common@@QEAA@XZ.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x180056490 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800564C0 (--1AutoHandle@Common@@QEAA@XZ.c)
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x1800566D8 (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     EqualSid @ 0x180064FE0 (EqualSid.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     ??1?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAA@XZ @ 0x1800AC964 (--1-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAA@XZ.c)
 *     ??1?$AutoPtr@VAppXMiniRepository@@$1??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@@Z@Common@@QEAA@XZ @ 0x1800AC96C (--1-$AutoPtr@VAppXMiniRepository@@$1--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAV1@.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        HANDLE TokenHandle,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  unsigned int v5; // esi
  HANDLE v9; // r14
  signed int LastError; // eax
  int EffectivePackageMoniker; // eax
  unsigned int v12; // ebx
  PSID *v13; // rbx
  void *v14; // rdi
  _QWORD *v15; // r15
  void **v16; // r12
  signed int PackageInformationForCreateProcess; // eax
  int v18; // r14d
  __int64 v19; // rdx
  PVOID *v20; // r13
  int v21; // eax
  int v22; // eax
  bool v23; // zf
  void *v24; // r14
  PSID *v25; // r14
  struct CreateProcessExtensions::ErrorContext *v26; // r14
  __int16 v27; // ax
  char *v28; // rcx
  unsigned int PackageStatus; // eax
  struct _APPX_PROCESS_CONTEXT *v30; // r8
  unsigned __int16 **v31; // r9
  NTSTATUS v32; // r14d
  void *v33; // rcx
  ULONG v34; // eax
  ULONG v35; // r14d
  void *v36; // rcx
  void *v37; // rdx
  int v38; // r13d
  unsigned int v39; // r14d
  bool v40; // al
  struct CreateProcessExtensions::ErrorContext *v41; // r13
  ARI::CreateProcessExtensions *v42; // rcx
  struct _APPX_PROCESS_CONTEXT **v43; // rax
  void **ReturnLength; // [rsp+20h] [rbp-E0h]
  void **v46; // [rsp+30h] [rbp-D0h]
  int v47; // [rsp+60h] [rbp-A0h] BYREF
  void **v48; // [rsp+64h] [rbp-9Ch] BYREF
  _DWORD P[3]; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD pulDeviceFamily; // [rsp+78h] [rbp-88h] BYREF
  int v51; // [rsp+7Ch] [rbp-84h]
  unsigned int v52; // [rsp+80h] [rbp-80h] BYREF
  int v53; // [rsp+84h] [rbp-7Ch] BYREF
  int v54; // [rsp+88h] [rbp-78h] BYREF
  int v55; // [rsp+8Ch] [rbp-74h] BYREF
  struct _SID_AND_ATTRIBUTES **v56; // [rsp+90h] [rbp-70h] BYREF
  struct AppXMiniRepository *v57; // [rsp+98h] [rbp-68h] BYREF
  void *v58; // [rsp+A0h] [rbp-60h] BYREF
  PSID *v59; // [rsp+A8h] [rbp-58h] BYREF
  ReservedForLocalUse *v60; // [rsp+B0h] [rbp-50h] BYREF
  ReservedForLocalUse *v61; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v62; // [rsp+C0h] [rbp-40h] BYREF
  int v63[2]; // [rsp+C8h] [rbp-38h]
  int v64; // [rsp+D0h] [rbp-30h]
  int v65; // [rsp+D8h] [rbp-28h] BYREF
  ULONG v66; // [rsp+DCh] [rbp-24h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v68; // [rsp+E4h] [rbp-1Ch]
  HANDLE v69; // [rsp+E8h] [rbp-18h]
  HANDLE TokenHandlea; // [rsp+F0h] [rbp-10h] BYREF
  void *v71; // [rsp+F8h] [rbp-8h] BYREF
  void **v72; // [rsp+100h] [rbp+0h] BYREF
  void *v73; // [rsp+108h] [rbp+8h] BYREF
  struct CreateProcessExtensions::ErrorContext *v74; // [rsp+110h] [rbp+10h]
  void **v75; // [rsp+118h] [rbp+18h] BYREF
  _QWORD *v76; // [rsp+120h] [rbp+20h] BYREF
  struct _APPX_PROCESS_CONTEXT **v77; // [rsp+128h] [rbp+28h]
  _UNICODE_STRING UnicodeString; // [rsp+130h] [rbp+30h] BYREF
  char v79[8]; // [rsp+140h] [rbp+40h] BYREF
  void *v80; // [rsp+148h] [rbp+48h]
  _BYTE CapabilitySid[80]; // [rsp+150h] [rbp+50h] BYREF
  char CapabilityGroupSid[80]; // [rsp+1A0h] [rbp+A0h] BYREF
  PSID TokenInformation[10]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v5 = 0;
  v74 = a4;
  v9 = TokenHandle;
  v69 = TokenHandle;
  v77 = a5;
  v62 = 0LL;
  *(_QWORD *)v63 = 0LL;
  v64 = 0;
  TokenHandlea = 0LL;
  if ( *((_QWORD *)a2 + 1) && *(_DWORD *)a2 && (unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation(a2) )
    goto LABEL_13;
  *((_DWORD *)a4 + 1) = 200;
  if ( v9 )
    goto LABEL_10;
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &TokenHandlea) )
  {
    v9 = TokenHandlea;
    v69 = TokenHandlea;
LABEL_10:
    EffectivePackageMoniker = CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
                                v9,
                                (const unsigned __int16 **)a2,
                                a3,
                                &v62,
                                &v65,
                                &v55);
    v12 = EffectivePackageMoniker;
    if ( EffectivePackageMoniker < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x261,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)EffectivePackageMoniker);
      v5 = v12;
      goto LABEL_99;
    }
    if ( !(_DWORD)v62 )
    {
LABEL_13:
      *a5 = 0LL;
      goto LABEL_99;
    }
    v13 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    v57 = 0LL;
    v14 = 0LL;
    v47 = 0;
    v54 = 0;
    v52 = 0;
    v56 = 0LL;
    v48 = 0LL;
    v61 = 0LL;
    v60 = 0LL;
    memset(P, 0, sizeof(P));
    v51 = 0;
    v71 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x60, &v71);
    v15 = v71;
    if ( v71 )
      memset_0(v71, 0, 0x60uLL);
    else
      v15 = 0LL;
    v76 = v15;
    if ( !v15 )
    {
      v5 = -2147024882;
LABEL_98:
      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&v76);
      Common::AutoPtrLocal<void *>::~AutoPtrLocal<void *>(&v60);
      Common::AutoPtrLocal<void *>::~AutoPtrLocal<void *>(&v61);
      Common::AutoPtrLocal<void *>::~AutoPtrLocal<void *>(&v56);
      Common::AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>::~AutoPtr<AppXMiniRepository,&void Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *)>(&v57);
      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&v58);
      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&v59);
      Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&P[1]);
      goto LABEL_99;
    }
    v72 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)&v72);
    v16 = v72;
    if ( v72 )
    {
      *v72 = 0LL;
      v16[1] = 0LL;
      v16[2] = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    v75 = v16;
    if ( !v16 )
      goto LABEL_68;
    PackageInformationForCreateProcess = AppXMiniRepository::Open(v9, 0, &v57);
    v18 = PackageInformationForCreateProcess;
    if ( PackageInformationForCreateProcess < 0 )
    {
      v19 = 645LL;
LABEL_92:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v19,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)(unsigned int)PackageInformationForCreateProcess);
      goto LABEL_93;
    }
    v20 = v16 + 1;
    PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                           v57,
                                           (const struct Common::COMMON_STRING *)&v62,
                                           (struct Common::COMMON_STRING *)v79,
                                           v16,
                                           &v52,
                                           &v47,
                                           (struct _SID_AND_ATTRIBUTES **)v16 + 1,
                                           (unsigned int *)v16 + 4);
    v18 = PackageInformationForCreateProcess;
    if ( PackageInformationForCreateProcess < 0 )
    {
      v19 = 653LL;
      goto LABEL_92;
    }
    PackageInformationForCreateProcess = AppXMiniRepository::GetDevelopmentMode(
                                           v57,
                                           (const struct Common::COMMON_STRING *)&v62,
                                           &v54);
    v18 = PackageInformationForCreateProcess;
    if ( PackageInformationForCreateProcess < 0 )
    {
      v19 = 657LL;
      goto LABEL_92;
    }
    pulDeviceFamily = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    if ( pulDeviceFamily != 4 )
    {
      v21 = QueryApplicationCapabilitiesEx(*(_QWORD *)v63, &v56, &v48, &v61, (char *)&v48 + 4, &v60, P);
      v18 = v21;
      if ( v21 != -2147024444 )
      {
        if ( v21 < 0 )
        {
LABEL_93:
          v5 = v18;
LABEL_97:
          Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::~AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>(&v75);
          goto LABEL_98;
        }
        if ( *v20 )
        {
          Common::GlobalHeap::Free(*v20);
          *v20 = 0LL;
        }
        v22 = v47;
        if ( v51 == 2 )
          v22 = 1;
        v23 = (_DWORD)v48 + HIDWORD(v48) + P[0] == 0;
        *((_DWORD *)v16 + 4) = (_DWORD)v48 + HIDWORD(v48) + P[0];
        v47 = v22;
        if ( !v23 )
        {
          LODWORD(v46) = P[0];
          LODWORD(ReturnLength) = HIDWORD(v48);
          v18 = ReservedForLocalUse::ReallocateCapabilityArray(
                  (ReservedForLocalUse *)(v16 + 1),
                  v56,
                  (void **)(unsigned int)v48,
                  v61,
                  ReturnLength,
                  v60,
                  v46);
          ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v56, (void **)(unsigned int)v48);
          ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v61, (void **)HIDWORD(v48));
          ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v60, (void **)P[0]);
        }
        if ( v18 < 0 )
        {
          if ( *v20 )
            Common::GlobalHeap::Free(*v20);
          if ( *v16 )
            Common::GlobalHeap::Free(*v16);
          goto LABEL_93;
        }
      }
    }
    v24 = v80;
    if ( v80 )
    {
      Common::GlobalHeap::Free(0LL);
      v14 = v24;
      v58 = v24;
    }
    Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P[1], *v16);
    v25 = (PSID *)*v20;
    if ( *v20 )
    {
      Common::GlobalHeap::Free(0LL);
      v13 = v25;
      v59 = v25;
    }
    v26 = v74;
    v27 = v52;
    *((_DWORD *)v74 + 1) = 300;
    if ( (v27 & 0x20) != 0 )
    {
      v18 = -2147009280;
      goto LABEL_93;
    }
    if ( (v27 & 0x800) != 0 )
    {
      v18 = -2147009265;
      goto LABEL_93;
    }
    if ( (v27 & 0x307) != 0 )
    {
LABEL_56:
      v18 = -2147009284;
      goto LABEL_93;
    }
    if ( (v27 & 0x98) != 0 )
      goto LABEL_58;
    v28 = *(char **)v63;
    *((_DWORD *)v26 + 1) = 400;
    PackageStatus = GetPackageStatus(v28, &v53);
    if ( PackageStatus )
    {
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x310,
              (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)PackageStatus);
      goto LABEL_93;
    }
    if ( (v53 & 0x347) != 0 )
      goto LABEL_56;
    if ( (v53 & 0x98) != 0 )
    {
LABEL_58:
      v18 = -2147009190;
      goto LABEL_93;
    }
    *((_DWORD *)v26 + 1) = 500;
    if ( !v65 )
    {
LABEL_71:
      *((_BYTE *)v15 + 88) &= ~1u;
      v38 = v47;
      if ( *v16 && v54 )
      {
        if ( v47 )
        {
LABEL_84:
          v15[1] = 0LL;
          goto LABEL_80;
        }
        if ( !v13
          || (*(_DWORD *)&UnicodeString.Length = 1703960,
              UnicodeString.Buffer = L"protectedApp",
              RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid) < 0)
          || (v39 = 0, (v68 = *((_DWORD *)v16 + 4)) == 0) )
        {
LABEL_79:
          v15[1] = v16;
LABEL_80:
          if ( v55 )
          {
            v15[3] = 0LL;
            Common::GlobalHeap::Free(v14);
            v58 = 0LL;
          }
          else
          {
            v15[3] = v80;
          }
          v40 = v38 || v55;
          v41 = v74;
          v42 = (ARI::CreateProcessExtensions *)v69;
          *(_BYTE *)v15 = v40;
          v15[4] = *(_QWORD *)v63;
          *((_DWORD *)v41 + 1) = 600;
          PackageInformationForCreateProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                                 v42,
                                                 v15,
                                                 v30,
                                                 v31);
          v18 = PackageInformationForCreateProcess;
          if ( PackageInformationForCreateProcess >= 0 )
          {
            v43 = v77;
            v76 = 0LL;
            *v77 = (struct _APPX_PROCESS_CONTEXT *)v15;
            _InterlockedAdd((volatile signed __int32 *)v15 + 14, 1u);
            if ( *((_QWORD *)*v43 + 1) )
            {
              *(_QWORD *)&P[1] = 0LL;
              v59 = 0LL;
              v75 = 0LL;
            }
            v58 = 0LL;
            *(_QWORD *)v63 = 0LL;
            LODWORD(v62) = 0;
            v64 = 0;
            goto LABEL_97;
          }
          v19 = 923LL;
          goto LABEL_92;
        }
        while ( !EqualSid(*v13, CapabilitySid) )
        {
          ++v39;
          v13 += 2;
          if ( v39 >= v68 )
            goto LABEL_79;
        }
        *((_BYTE *)v15 + 88) |= 1u;
      }
      if ( v38 )
        goto LABEL_84;
      goto LABEL_79;
    }
    v66 = 76;
    v32 = NtQueryInformationToken(v69, TokenAppContainerSid, TokenInformation, 0x4Cu, &v66);
    if ( v32 >= 0 )
    {
      v32 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
      if ( v32 >= 0 )
      {
        v33 = *v16;
        if ( AppContainerSidType != ChildAppContainerSidType )
        {
          if ( !RtlEqualSid(v33, TokenInformation[0]) )
          {
            v18 = -2147024809;
            goto LABEL_93;
          }
          goto LABEL_71;
        }
        if ( !RtlIsParentOfChildAppContainer(v33, TokenInformation[0]) )
        {
          v18 = -2147418113;
          goto LABEL_93;
        }
        *((_DWORD *)v16 + 4) = 0;
        *v20 = 0LL;
        Common::GlobalHeap::Free(v13);
        v13 = 0LL;
        v59 = 0LL;
        v34 = RtlLengthSid(TokenInformation[0]);
        v73 = 0LL;
        v35 = v34;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)v34, &v73);
        v36 = v73;
        *v16 = v73;
        if ( !v36 )
        {
LABEL_68:
          v18 = -2147024882;
          goto LABEL_93;
        }
        Common::GlobalHeap::Free(*(PVOID *)&P[1]);
        v37 = *v16;
        *(_QWORD *)&P[1] = 0LL;
        Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P[1], v37);
        v32 = RtlCopySid(v35, *v16, TokenInformation[0]);
        if ( v32 >= 0 )
          goto LABEL_71;
      }
    }
    v18 = v32 | 0x10000000;
    goto LABEL_93;
  }
  LastError = GetLastError();
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
  else
    v5 = LastError;
LABEL_99:
  Common::AutoHandle::~AutoHandle((Common::AutoHandle *)&TokenHandlea);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v62);
  return v5;
}
