/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x1800793C0
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800CFD1C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AddAccessAllowedAceEx @ 0x180079780 (AddAccessAllowedAceEx.c)
 *     CreateWellKnownSid @ 0x180079A10 (CreateWellKnownSid.c)
 *     MakeSelfRelativeSD @ 0x180079EC0 (MakeSelfRelativeSD.c)
 *     SetSecurityDescriptorGroup @ 0x180079F00 (SetSecurityDescriptorGroup.c)
 *     SetSecurityDescriptorOwner @ 0x180079F30 (SetSecurityDescriptorOwner.c)
 *     InitializeAcl @ 0x180079F60 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x180079F90 (InitializeSecurityDescriptor.c)
 */

__int64 __fastcall AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
        PSID pGroup,
        PSID pSid,
        void *a3,
        DWORD a4,
        unsigned int *a5,
        void **a6)
{
  PSECURITY_DESCRIPTOR v8; // rdi
  PSECURITY_DESCRIPTOR v9; // rsi
  ACL *v10; // rbx
  int v12; // eax
  int v13; // eax
  signed int LastErrorValue; // r14d
  ULONG v15; // eax
  ULONG v16; // eax
  ULONG v17; // eax
  ULONG v18; // eax
  ULONG v19; // ecx
  ULONG v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  void *v25; // rcx
  __int64 v27; // rdx
  signed int LastError; // eax
  ULONG v29; // eax
  PACL pAcl; // [rsp+30h] [rbp-30h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+40h] [rbp-20h] BYREF
  PSID P; // [rsp+48h] [rbp-18h] BYREF
  PSID pSida; // [rsp+50h] [rbp-10h] BYREF
  PSID Sid; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  DWORD cbSid; // [rsp+A8h] [rbp+48h] BYREF
  int v38; // [rsp+B0h] [rbp+50h]
  DWORD AccessMask; // [rsp+B8h] [rbp+58h]

  AccessMask = a4;
  pSecurityDescriptor = 0LL;
  v8 = 0LL;
  pSelfRelativeSecurityDescriptor = 0LL;
  pAcl = 0LL;
  Sid = 0LL;
  pSida = 0LL;
  v9 = 0LL;
  P = 0LL;
  v10 = 0LL;
  v12 = (a3 != 0LL) + 5;
  if ( !pSid )
    v12 = (a3 != 0LL) + 4;
  v38 = v12;
  cbSid = 68;
  v13 = Common::GlobalHeap::Alloc(0x44uLL, &pSida);
  LastErrorValue = v13;
  if ( v13 < 0 )
  {
    v27 = 346LL;
LABEL_39:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v27,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_33;
  }
  if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSida, &cbSid) )
  {
LABEL_36:
    LastError = GetLastError();
LABEL_49:
    LastErrorValue = LastError;
    if ( LastError <= 0 )
      goto LABEL_33;
    LastErrorValue = (unsigned __int16)LastError;
    goto LABEL_51;
  }
  cbSid = 68;
  v13 = Common::GlobalHeap::Alloc(0x44uLL, &Sid);
  LastErrorValue = v13;
  if ( v13 < 0 )
  {
    v27 = 356LL;
    goto LABEL_39;
  }
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
    goto LABEL_36;
  cbSid = 68;
  v13 = Common::GlobalHeap::Alloc(0x44uLL, &P);
  LastErrorValue = v13;
  if ( v13 < 0 )
  {
    v27 = 366LL;
    goto LABEL_39;
  }
  if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, P, &cbSid) )
    goto LABEL_36;
  cbSid = 12 * v38 + 8;
  v15 = RtlLengthSid(Sid);
  cbSid += v15;
  v16 = RtlLengthSid(P);
  cbSid += v16;
  v17 = RtlLengthSid(pSida);
  cbSid += v17;
  v18 = RtlLengthSid(pGroup);
  v19 = v18 + cbSid;
  cbSid += v18;
  if ( a3 )
  {
    v20 = RtlLengthSid(a3);
    v19 = v20 + cbSid;
    cbSid += v20;
  }
  if ( pSid )
  {
    v29 = RtlLengthSid(pSid);
    v19 = v29 + cbSid;
  }
  cbSid = (v19 + 3) & 0xFFFFFFFC;
  v21 = Common::GlobalHeap::Alloc(0x28uLL, &pSecurityDescriptor);
  LastErrorValue = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18A,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v21);
    v8 = pSecurityDescriptor;
    goto LABEL_33;
  }
  v8 = pSecurityDescriptor;
  if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
    goto LABEL_36;
  v22 = Common::GlobalHeap::Alloc(cbSid, (void **)&pAcl);
  LastErrorValue = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x190,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_32;
  }
  v10 = pAcl;
  if ( !InitializeAcl(pAcl, cbSid, 2u)
    || !AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, pSida)
    || !AddAccessAllowedAceEx(v10, 2u, 3u, 0x20019u, P)
    || !AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, Sid)
    || !AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, pGroup)
    || pSid && !AddAccessAllowedAceEx(v10, 2u, 3u, 0xF003Fu, pSid) )
  {
    goto LABEL_36;
  }
  if ( a3 && !AddAccessAllowedAceEx(v10, 2u, 3u, AccessMask, a3) )
    goto LABEL_36;
  v23 = RtlSetDaclSecurityDescriptor(v8, 1u, v10, 0);
  if ( v23 < 0 )
  {
    BaseSetLastNTError(v23);
    goto LABEL_36;
  }
  if ( !SetSecurityDescriptorOwner(v8, pGroup, 0) || !SetSecurityDescriptorGroup(v8, pGroup, 0) )
    goto LABEL_36;
  cbSid = 0;
  if ( MakeSelfRelativeSD(v8, 0LL, &cbSid) )
  {
    LastErrorValue = -2147024895;
    goto LABEL_33;
  }
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( LastErrorValue != 122 )
  {
    v8 = pSecurityDescriptor;
    v9 = pSelfRelativeSecurityDescriptor;
    v10 = pAcl;
    if ( LastErrorValue <= 0 )
      goto LABEL_33;
    LastErrorValue = (unsigned __int16)LastErrorValue;
LABEL_51:
    LastErrorValue |= 0x80070000;
    goto LABEL_33;
  }
  v24 = Common::GlobalHeap::Alloc(cbSid, &pSelfRelativeSecurityDescriptor);
  LastErrorValue = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D7,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v24);
    v8 = pSecurityDescriptor;
    v9 = pSelfRelativeSecurityDescriptor;
    goto LABEL_32;
  }
  v9 = pSelfRelativeSecurityDescriptor;
  v8 = pSecurityDescriptor;
  if ( !MakeSelfRelativeSD(pSecurityDescriptor, pSelfRelativeSecurityDescriptor, &cbSid) )
  {
    LastError = GetLastError();
    v10 = pAcl;
    goto LABEL_49;
  }
  v25 = v9;
  v9 = 0LL;
  LastErrorValue = 0;
  *a5 = -2147483641;
  *a6 = v25;
LABEL_32:
  v10 = pAcl;
LABEL_33:
  Common::GlobalHeap::Free(P);
  Common::GlobalHeap::Free(pSida);
  Common::GlobalHeap::Free(Sid);
  Common::GlobalHeap::Free(v10);
  Common::GlobalHeap::Free(v9);
  Common::GlobalHeap::Free(v8);
  return (unsigned int)LastErrorValue;
}
