/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAX@Z @ 0x180001B20
 * Callers:
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z @ 0x1800D68A4 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     ?Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001C7F0 (-Return_HrMsg_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180058690 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x1800685B0 (_TlgWrite.c)
 *     MakeSelfRelativeSD @ 0x18006E650 (MakeSelfRelativeSD.c)
 *     InitializeAcl @ 0x18006F870 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x18006FF00 (InitializeSecurityDescriptor.c)
 *     SetSecurityDescriptorOwner @ 0x1800724D0 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x180072840 (SetSecurityDescriptorGroup.c)
 *     AddAccessAllowedAceEx @ 0x180072CA0 (AddAccessAllowedAceEx.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800D6428 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
        const struct _GUID *a1,
        void *a2,
        void *a3,
        void *a4,
        DWORD AccessMask,
        unsigned int *a6,
        void **a7)
{
  int v7; // eax
  int v8; // eax
  PSID v9; // r15
  signed int LastError; // r12d
  _UNKNOWN **v11; // r13
  __int64 v12; // rbx
  _UNKNOWN **v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  ULONG v16; // r14d
  UCHAR v17; // di
  ULONG v18; // eax
  bool v19; // cf
  NTSTATUS v20; // eax
  int v21; // eax
  PSID v22; // r14
  __int64 v23; // rbx
  __int64 v24; // r8
  _UNKNOWN **v25; // rcx
  __int64 v26; // rax
  ULONG v27; // r12d
  UCHAR v28; // di
  ULONG v29; // eax
  NTSTATUS v30; // eax
  int v31; // eax
  PSID v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rax
  ULONG v36; // r12d
  UCHAR v37; // di
  ULONG v38; // eax
  NTSTATUS v39; // eax
  PACL v40; // rbx
  DWORD v41; // ecx
  PSECURITY_DESCRIPTOR v42; // r13
  DWORD v43; // ecx
  int v44; // eax
  PSECURITY_DESCRIPTOR v45; // rdi
  const char *v46; // r9
  PSID v47; // r12
  NTSTATUS v48; // eax
  int v49; // eax
  PSID v50; // rbx
  void **v51; // rcx
  PSID v52; // rax
  ULONG v54; // ecx
  const char *v55; // r9
  ULONG v56; // ecx
  const char *v57; // r9
  ULONG v58; // ecx
  const char *v59; // r9
  __int64 v60; // rdx
  signed int LastErrorMsg; // eax
  bool v62; // sf
  const char *pSid; // [rsp+20h] [rbp-D1h]
  const char *pSida; // [rsp+20h] [rbp-D1h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-C9h]
  DWORD nAclLength; // [rsp+30h] [rbp-C1h] BYREF
  BOOL v67; // [rsp+34h] [rbp-BDh] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-B9h] BYREF
  PACL pAcl; // [rsp+40h] [rbp-B1h] BYREF
  PSID pSelfRelativeSecurityDescriptor; // [rsp+48h] [rbp-A9h] BYREF
  PSID Sid; // [rsp+50h] [rbp-A1h] BYREF
  PSID DestinationSid; // [rsp+58h] [rbp-99h] BYREF
  PSID P; // [rsp+60h] [rbp-91h] BYREF
  BOOL v74; // [rsp+68h] [rbp-89h] BYREF
  DWORD v75; // [rsp+6Ch] [rbp-85h] BYREF
  PSID pOwner; // [rsp+70h] [rbp-81h]
  LPCGUID pActivityId; // [rsp+78h] [rbp-79h]
  unsigned int *v78; // [rsp+80h] [rbp-71h]
  void **v79; // [rsp+88h] [rbp-69h]
  char v80[32]; // [rsp+90h] [rbp-61h] BYREF
  BOOL *v81; // [rsp+B0h] [rbp-41h]
  __int64 v82; // [rsp+B8h] [rbp-39h]
  BOOL *v83; // [rsp+C0h] [rbp-31h]
  __int64 v84; // [rsp+C8h] [rbp-29h]
  DWORD *v85; // [rsp+D0h] [rbp-21h]
  __int64 v86; // [rsp+D8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]

  pActivityId = a1;
  v78 = a6;
  pSelfRelativeSecurityDescriptor = a4;
  v79 = a7;
  pOwner = a2;
  pSecurityDescriptor = a3;
  v7 = (a4 != 0LL) + 5;
  if ( !a3 )
    v7 = (a4 != 0LL) + 4;
  Sid = 0LL;
  v67 = v7;
  nAclLength = 68;
  v8 = Common::GlobalHeap::Alloc(0x44uLL, &Sid);
  v9 = Sid;
  LastError = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x14C,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v8,
      (int)pSid);
    goto LABEL_94;
  }
  v11 = &off_1800EE0C8;
  v12 = 0LL;
  v13 = &off_1800EE0C8;
  v14 = 0LL;
  while ( 1 )
  {
    v15 = 0LL;
    if ( *((_DWORD *)v13 + 2) )
      break;
LABEL_8:
    v12 = (unsigned int)(v12 + 1);
    ++v14;
    v13 += 3;
    if ( (unsigned int)v12 >= 0xD )
      goto LABEL_104;
  }
  while ( *((_DWORD *)*v13 + 2 * v15 + 1) != 22 )
  {
    v15 = (unsigned int)(v15 + 1);
    if ( (unsigned int)v15 >= *((_DWORD *)v13 + 2) )
      goto LABEL_8;
  }
  v16 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v14 + 1) + 8 * v15);
  if ( (unsigned int)v12 > 8 )
  {
    if ( (_DWORD)v12 == 9 || (_DWORD)v12 != 10 && (_DWORD)v12 != 11 )
      goto LABEL_13;
  }
  else
  {
    if ( (_DWORD)v12 == 8 || (unsigned int)v12 <= 4 )
    {
LABEL_13:
      v17 = 1;
      goto LABEL_14;
    }
    if ( (_DWORD)v12 == 6 )
      goto LABEL_104;
  }
  v17 = 2;
LABEL_14:
  v18 = RtlLengthRequiredSid(v17);
  v19 = nAclLength < v18;
  nAclLength = v18;
  if ( v19 )
  {
    v54 = 122;
    goto LABEL_105;
  }
  if ( !v9 )
  {
LABEL_104:
    v54 = 87;
LABEL_105:
    RtlSetLastWin32Error(v54);
LABEL_106:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x151,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v55);
    goto LABEL_94;
  }
  v20 = RtlInitializeSid(v9, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v12, v17);
  if ( v20 < 0 )
  {
    BaseSetLastNTError((unsigned int)v20);
    goto LABEL_106;
  }
  switch ( (_DWORD)v12 )
  {
    case 5:
      *RtlSubAuthoritySid(v9, 0) = 32;
      break;
    case 7:
      *RtlSubAuthoritySid(v9, 0) = 64;
      break;
    case 9:
      *RtlSubAuthoritySid(v9, 0) = 65;
      break;
    case 0xA:
      *RtlSubAuthoritySid(v9, 0) = 2;
      break;
    case 0xB:
      *RtlSubAuthoritySid(v9, 0) = 3;
      break;
  }
  *RtlSubAuthoritySid(v9, (unsigned int)v17 - 1) = v16;
  DestinationSid = 0LL;
  nAclLength = 68;
  v21 = Common::GlobalHeap::Alloc(0x44uLL, &DestinationSid);
  v22 = DestinationSid;
  LastError = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x155,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v21,
      (int)pSid);
    goto LABEL_93;
  }
  v23 = 0LL;
  v24 = 0LL;
  v25 = &off_1800EE0C8;
  while ( 1 )
  {
    v26 = 0LL;
    if ( *((_DWORD *)v25 + 2) )
      break;
LABEL_28:
    v23 = (unsigned int)(v23 + 1);
    ++v24;
    v25 += 3;
    if ( (unsigned int)v23 >= 0xD )
      goto LABEL_108;
  }
  while ( *((_DWORD *)*v25 + 2 * v26 + 1) != 26 )
  {
    v26 = (unsigned int)(v26 + 1);
    if ( (unsigned int)v26 >= *((_DWORD *)v25 + 2) )
      goto LABEL_28;
  }
  v27 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v24 + 1) + 8LL * (unsigned int)v26);
  if ( (unsigned int)v23 > 8 )
  {
    if ( (_DWORD)v23 == 9 || (_DWORD)v23 != 10 && (_DWORD)v23 != 11 )
      goto LABEL_33;
  }
  else
  {
    if ( (_DWORD)v23 == 8 || (unsigned int)v23 <= 4 )
    {
LABEL_33:
      v28 = 1;
      goto LABEL_34;
    }
    if ( (_DWORD)v23 == 6 )
      goto LABEL_108;
  }
  v28 = 2;
LABEL_34:
  v29 = RtlLengthRequiredSid(v28);
  v19 = nAclLength < v29;
  nAclLength = v29;
  if ( v19 )
  {
    v56 = 122;
    goto LABEL_109;
  }
  if ( !v22 )
  {
LABEL_108:
    v56 = 87;
LABEL_109:
    RtlSetLastWin32Error(v56);
LABEL_110:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x15A,
                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v57);
    goto LABEL_93;
  }
  v30 = RtlInitializeSid(v22, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v23, v28);
  if ( v30 < 0 )
  {
    BaseSetLastNTError((unsigned int)v30);
    goto LABEL_110;
  }
  switch ( (_DWORD)v23 )
  {
    case 5:
      *RtlSubAuthoritySid(v22, 0) = 32;
      break;
    case 7:
      *RtlSubAuthoritySid(v22, 0) = 64;
      break;
    case 9:
      *RtlSubAuthoritySid(v22, 0) = 65;
      break;
    case 0xA:
      *RtlSubAuthoritySid(v22, 0) = 2;
      break;
    case 0xB:
      *RtlSubAuthoritySid(v22, 0) = 3;
      break;
  }
  *RtlSubAuthoritySid(v22, (unsigned int)v28 - 1) = v27;
  P = 0LL;
  nAclLength = 68;
  v31 = Common::GlobalHeap::Alloc(0x44uLL, &P);
  v32 = P;
  LastError = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x15E,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v31,
      (int)pSid);
    goto LABEL_92;
  }
  v33 = 0LL;
  v34 = 0LL;
  while ( 1 )
  {
    v35 = 0LL;
    if ( *((_DWORD *)v11 + 2) )
      break;
LABEL_48:
    v33 = (unsigned int)(v33 + 1);
    ++v34;
    v11 += 3;
    if ( (unsigned int)v33 >= 0xD )
      goto LABEL_112;
  }
  while ( *((_DWORD *)*v11 + 2 * v35 + 1) != 3 )
  {
    v35 = (unsigned int)(v35 + 1);
    if ( (unsigned int)v35 >= *((_DWORD *)v11 + 2) )
      goto LABEL_48;
  }
  v36 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v34 + 1) + 8LL * (unsigned int)v35);
  if ( (unsigned int)v33 > 8 )
  {
    if ( (_DWORD)v33 == 9 || (_DWORD)v33 != 10 && (_DWORD)v33 != 11 )
      goto LABEL_53;
LABEL_102:
    v37 = 2;
    goto LABEL_54;
  }
  if ( (_DWORD)v33 != 8 && (unsigned int)v33 > 4 )
  {
    if ( (_DWORD)v33 == 6 )
      goto LABEL_112;
    goto LABEL_102;
  }
LABEL_53:
  v37 = 1;
LABEL_54:
  v38 = RtlLengthRequiredSid(v37);
  v19 = nAclLength < v38;
  nAclLength = v38;
  if ( v19 )
  {
    v58 = 122;
    goto LABEL_113;
  }
  if ( v32 )
  {
    v39 = RtlInitializeSid(v32, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v33, v37);
    if ( v39 >= 0 )
    {
      switch ( (_DWORD)v33 )
      {
        case 5:
          *RtlSubAuthoritySid(v32, 0) = 32;
          break;
        case 7:
          *RtlSubAuthoritySid(v32, 0) = 64;
          break;
        case 9:
          *RtlSubAuthoritySid(v32, 0) = 65;
          break;
        case 0xA:
          *RtlSubAuthoritySid(v32, 0) = 2;
          break;
        case 0xB:
          *RtlSubAuthoritySid(v32, 0) = 3;
          break;
      }
      *RtlSubAuthoritySid(v32, (unsigned int)v37 - 1) = v36;
      v40 = 0LL;
      pAcl = 0LL;
      nAclLength = RtlLengthSid(v22) + 12 * v67 + 8;
      nAclLength += RtlLengthSid(v32);
      nAclLength += RtlLengthSid(v9);
      v41 = RtlLengthSid(pOwner) + nAclLength;
      nAclLength = v41;
      if ( pSelfRelativeSecurityDescriptor )
      {
        v41 = RtlLengthSid(pSelfRelativeSecurityDescriptor) + nAclLength;
        nAclLength = v41;
      }
      v42 = pSecurityDescriptor;
      if ( pSecurityDescriptor )
        v41 = RtlLengthSid(pSecurityDescriptor) + nAclLength;
      v43 = (v41 + 3) & 0xFFFFFFFC;
      nAclLength = v43;
      if ( dword_180230420 > 5u )
      {
        v82 = 4LL;
        v84 = 4LL;
        v75 = v43;
        v86 = 4LL;
        v67 = pSecurityDescriptor != 0LL;
        v81 = &v67;
        v74 = pSelfRelativeSecurityDescriptor != 0LL;
        v83 = &v74;
        v85 = &v75;
        TlgWrite(
          (TraceLoggingHProvider)&dword_180230420,
          &unk_180200A35,
          pActivityId,
          0LL,
          5u,
          (EVENT_DATA_DESCRIPTOR *)v80);
      }
      pSecurityDescriptor = 0LL;
      v44 = Common::GlobalHeap::Alloc(0x28uLL, &pSecurityDescriptor);
      v45 = pSecurityDescriptor;
      LastError = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17E,
          (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v44,
          (int)pSid);
        goto LABEL_91;
      }
      if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
      {
        LastError = Common::GlobalHeap::Alloc(nAclLength, (void **)&pAcl);
        if ( LastError < 0 )
        {
          LODWORD(pData) = nAclLength;
          wil::details::in1diag3::Return_HrMsg_NoOriginate(
            retaddr,
            (void *)0x182,
            (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)LastError,
            (int)"Size %u",
            (const char *)pData);
LABEL_90:
          v40 = pAcl;
LABEL_91:
          Common::GlobalHeap::Free(v45);
          Common::GlobalHeap::Free(v40);
          goto LABEL_92;
        }
        v40 = pAcl;
        if ( !InitializeAcl(pAcl, nAclLength, 2u) )
        {
          LODWORD(pSid) = nAclLength;
          LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                           retaddr,
                           (void *)0x183,
                           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                           "Size %u",
                           pSid);
LABEL_156:
          LastError = LastErrorMsg;
          goto LABEL_91;
        }
        if ( AddAccessAllowedAceEx(v40, 2u, 3u, 0xF003Fu, v9) )
        {
          if ( AddAccessAllowedAceEx(v40, 2u, 3u, 0x20019u, v32) )
          {
            if ( AddAccessAllowedAceEx(v40, 2u, 3u, 0xF003Fu, v22) )
            {
              v47 = pOwner;
              if ( AddAccessAllowedAceEx(v40, 2u, 3u, 0xF003Fu, pOwner) )
              {
                if ( v42 && !AddAccessAllowedAceEx(v40, 2u, 3u, 0xF003Fu, v42) )
                {
                  v60 = 424LL;
                  goto LABEL_155;
                }
                if ( pSelfRelativeSecurityDescriptor
                  && !AddAccessAllowedAceEx(v40, 2u, 3u, AccessMask, pSelfRelativeSecurityDescriptor) )
                {
                  v60 = 434LL;
                  goto LABEL_155;
                }
                v48 = RtlSetDaclSecurityDescriptor(v45, 1u, v40, 0);
                if ( v48 < 0 )
                {
                  BaseSetLastNTError((unsigned int)v48);
                  v60 = 438LL;
                  goto LABEL_155;
                }
                if ( !SetSecurityDescriptorOwner(v45, v47, 0) )
                {
                  v60 = 439LL;
                  goto LABEL_155;
                }
                if ( !SetSecurityDescriptorGroup(v45, v47, 0) )
                {
                  v60 = 440LL;
                  goto LABEL_155;
                }
                nAclLength = 0;
                if ( MakeSelfRelativeSD(v45, 0LL, &nAclLength) )
                {
                  LastError = -2147024895;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1BF,
                    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    (const char *)0x80070001LL,
                    (int)pSida);
                  goto LABEL_91;
                }
                LastError = NtCurrentTeb()->LastErrorValue;
                if ( LastError == 122 )
                {
                  pSelfRelativeSecurityDescriptor = 0LL;
                  v49 = Common::GlobalHeap::Alloc(nAclLength, &pSelfRelativeSecurityDescriptor);
                  v45 = pSecurityDescriptor;
                  LastError = v49;
                  v50 = pSelfRelativeSecurityDescriptor;
                  if ( v49 < 0 )
                  {
                    LODWORD(pData) = nAclLength;
                    wil::details::in1diag3::Return_HrMsg_NoOriginate(
                      retaddr,
                      (void *)0x1C4,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)v49,
                      (int)"Size %u",
                      (const char *)pData);
                  }
                  else if ( MakeSelfRelativeSD(pSecurityDescriptor, pSelfRelativeSecurityDescriptor, &nAclLength) )
                  {
                    v51 = v79;
                    *v78 = -2147483641;
                    v52 = v50;
                    v50 = 0LL;
                    *v51 = v52;
                    LastError = 0;
                  }
                  else
                  {
                    LODWORD(pSida) = nAclLength;
                    LastError = wil::details::in1diag3::Return_GetLastErrorMsg(
                                  retaddr,
                                  (void *)0x1C5,
                                  (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                                  "Size %u",
                                  pSida);
                  }
                  Common::GlobalHeap::Free(v50);
                }
                else
                {
                  v62 = LastError < 0;
                  if ( LastError > 0 )
                  {
                    LastError = (unsigned __int16)LastError | 0x80070000;
                    v62 = LastError < 0;
                  }
                  if ( v62 )
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1C1,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)LastError,
                      (int)pSida);
                  v45 = pSecurityDescriptor;
                }
                v32 = P;
                v22 = DestinationSid;
                v9 = Sid;
                goto LABEL_90;
              }
              v60 = 415LL;
            }
            else
            {
              v60 = 408LL;
            }
          }
          else
          {
            v60 = 401LL;
          }
        }
        else
        {
          v60 = 394LL;
        }
      }
      else
      {
        v60 = 383LL;
      }
LABEL_155:
      LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)v60,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       v46);
      goto LABEL_156;
    }
    BaseSetLastNTError((unsigned int)v39);
    goto LABEL_114;
  }
LABEL_112:
  v58 = 87;
LABEL_113:
  RtlSetLastWin32Error(v58);
LABEL_114:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x163,
                (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                v59);
LABEL_92:
  Common::GlobalHeap::Free(v32);
LABEL_93:
  Common::GlobalHeap::Free(v22);
LABEL_94:
  Common::GlobalHeap::Free(v9);
  return (unsigned int)LastError;
}
