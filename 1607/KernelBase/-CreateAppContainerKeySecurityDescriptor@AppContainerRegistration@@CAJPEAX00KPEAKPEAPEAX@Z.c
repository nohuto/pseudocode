/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180002594
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800020AC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800BDAA8 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     SetSecurityDescriptorDacl @ 0x1800655B0 (SetSecurityDescriptorDacl.c)
 *     InitializeAcl @ 0x180065840 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x180065D20 (InitializeSecurityDescriptor.c)
 *     MakeSelfRelativeSD @ 0x1800689C0 (MakeSelfRelativeSD.c)
 *     SetSecurityDescriptorOwner @ 0x18006AB20 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x18006B400 (SetSecurityDescriptorGroup.c)
 *     AddAccessAllowedAceEx @ 0x18006B430 (AddAccessAllowedAceEx.c)
 *     CreateWellKnownSid @ 0x180074730 (CreateWellKnownSid.c)
 */

__int64 __fastcall AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
        void *a1,
        void *a2,
        void *a3,
        DWORD a4,
        unsigned int *a5,
        void **a6)
{
  PSECURITY_DESCRIPTOR v8; // rdi
  int v9; // r15d
  PSECURITY_DESCRIPTOR v10; // rsi
  ACL *v11; // rbx
  int v12; // eax
  signed int LastErrorValue; // r14d
  ULONG v14; // eax
  ULONG v15; // eax
  ULONG v16; // eax
  ULONG v17; // eax
  ULONG v18; // ecx
  ULONG v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  void *v23; // rcx
  ULONG v25; // eax
  __int64 v26; // rdx
  signed int LastError; // eax
  int v28; // [rsp+20h] [rbp-48h]
  int v29; // [rsp+20h] [rbp-48h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+30h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+38h] [rbp-30h] BYREF
  PSID P; // [rsp+40h] [rbp-28h] BYREF
  PSID pSid; // [rsp+48h] [rbp-20h] BYREF
  PSID Sid; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  DWORD cbSid; // [rsp+B8h] [rbp+50h] BYREF
  PACL pAcl; // [rsp+C0h] [rbp+58h] BYREF
  DWORD AccessMask; // [rsp+C8h] [rbp+60h]

  AccessMask = a4;
  pSecurityDescriptor = 0LL;
  pSelfRelativeSecurityDescriptor = 0LL;
  v8 = 0LL;
  pAcl = 0LL;
  Sid = 0LL;
  v9 = 4;
  pSid = 0LL;
  if ( a3 )
    v9 = 5;
  P = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( a2 )
    ++v9;
  cbSid = 68;
  v12 = Common::GlobalHeap::Alloc(0x44uLL, &pSid);
  LastErrorValue = v12;
  if ( v12 < 0 )
  {
    v26 = 341LL;
LABEL_42:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v12,
      v28);
    goto LABEL_35;
  }
  if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
  {
LABEL_39:
    LastError = GetLastError();
LABEL_50:
    LastErrorValue = LastError;
    if ( LastError <= 0 )
      goto LABEL_35;
    LastErrorValue = (unsigned __int16)LastError;
    goto LABEL_52;
  }
  cbSid = 68;
  v12 = Common::GlobalHeap::Alloc(0x44uLL, &Sid);
  LastErrorValue = v12;
  if ( v12 < 0 )
  {
    v26 = 351LL;
    goto LABEL_42;
  }
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
    goto LABEL_39;
  cbSid = 68;
  v12 = Common::GlobalHeap::Alloc(0x44uLL, &P);
  LastErrorValue = v12;
  if ( v12 < 0 )
  {
    v26 = 361LL;
    goto LABEL_42;
  }
  if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, P, &cbSid) )
    goto LABEL_39;
  cbSid = 12 * v9 + 8;
  v14 = RtlLengthSid(Sid);
  cbSid += v14;
  v15 = RtlLengthSid(P);
  cbSid += v15;
  v16 = RtlLengthSid(pSid);
  cbSid += v16;
  v17 = RtlLengthSid(a1);
  v18 = v17 + cbSid;
  cbSid += v17;
  if ( a3 )
  {
    v19 = RtlLengthSid(a3);
    v18 = v19 + cbSid;
    cbSid += v19;
  }
  if ( a2 )
  {
    v25 = RtlLengthSid(a2);
    v18 = v25 + cbSid;
  }
  cbSid = (v18 + 3) & 0xFFFFFFFC;
  v20 = Common::GlobalHeap::Alloc(0x28uLL, &pSecurityDescriptor);
  LastErrorValue = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x185,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v20,
      v28);
    v8 = pSecurityDescriptor;
    goto LABEL_35;
  }
  v8 = pSecurityDescriptor;
  if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
    goto LABEL_39;
  v21 = Common::GlobalHeap::Alloc(cbSid, (void **)&pAcl);
  LastErrorValue = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18B,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v21,
      v28);
    goto LABEL_34;
  }
  v11 = pAcl;
  if ( !InitializeAcl(pAcl, cbSid, 2u)
    || !AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, pSid)
    || !AddAccessAllowedAceEx(v11, 2u, 3u, 0x20019u, P)
    || !AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, Sid)
    || !AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, a1)
    || a2 && !AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, a2) )
  {
    goto LABEL_39;
  }
  if ( a3 && !AddAccessAllowedAceEx(v11, 2u, 3u, AccessMask, a3)
    || !SetSecurityDescriptorDacl(v8, 1, v11, 0)
    || !SetSecurityDescriptorOwner(v8, a1, 0)
    || !SetSecurityDescriptorGroup(v8, a1, 0) )
  {
    goto LABEL_39;
  }
  cbSid = 0;
  if ( MakeSelfRelativeSD(v8, 0LL, &cbSid) )
  {
    LastErrorValue = -2147024895;
    goto LABEL_35;
  }
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( LastErrorValue != 122 )
  {
    v8 = pSecurityDescriptor;
    v10 = pSelfRelativeSecurityDescriptor;
    v11 = pAcl;
    if ( LastErrorValue <= 0 )
      goto LABEL_35;
    LastErrorValue = (unsigned __int16)LastErrorValue;
LABEL_52:
    LastErrorValue |= 0x80070000;
    goto LABEL_35;
  }
  v22 = Common::GlobalHeap::Alloc(cbSid, &pSelfRelativeSecurityDescriptor);
  LastErrorValue = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D2,
      (unsigned int)"base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v22,
      v29);
    v8 = pSecurityDescriptor;
    v10 = pSelfRelativeSecurityDescriptor;
    goto LABEL_34;
  }
  v10 = pSelfRelativeSecurityDescriptor;
  v8 = pSecurityDescriptor;
  if ( !MakeSelfRelativeSD(pSecurityDescriptor, pSelfRelativeSecurityDescriptor, &cbSid) )
  {
    LastError = GetLastError();
    v11 = pAcl;
    goto LABEL_50;
  }
  v23 = v10;
  v10 = 0LL;
  LastErrorValue = 0;
  *a5 = -2147483641;
  *a6 = v23;
LABEL_34:
  v11 = pAcl;
LABEL_35:
  Common::GlobalHeap::Free(P);
  Common::GlobalHeap::Free(pSid);
  Common::GlobalHeap::Free(Sid);
  Common::GlobalHeap::Free(v11);
  Common::GlobalHeap::Free(v10);
  Common::GlobalHeap::Free(v8);
  return (unsigned int)LastErrorValue;
}
