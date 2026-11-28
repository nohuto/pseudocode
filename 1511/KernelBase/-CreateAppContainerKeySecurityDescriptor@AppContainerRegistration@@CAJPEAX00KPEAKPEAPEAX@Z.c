/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180003810
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180003338 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800BD480 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18003774C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180037A08 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     CreateWellKnownSid @ 0x180052A50 (CreateWellKnownSid.c)
 *     SetSecurityDescriptorDacl @ 0x1800608C0 (SetSecurityDescriptorDacl.c)
 *     InitializeAcl @ 0x180060B40 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x180060CE0 (InitializeSecurityDescriptor.c)
 *     SetSecurityDescriptorOwner @ 0x1800630C0 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x180063430 (SetSecurityDescriptorGroup.c)
 *     MakeSelfRelativeSD @ 0x180063B10 (MakeSelfRelativeSD.c)
 *     AddAccessAllowedAceEx @ 0x180068950 (AddAccessAllowedAceEx.c)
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
  signed int LastErrorValue; // r14d
  signed int LastError; // eax
  ULONG v14; // eax
  ULONG v15; // eax
  ULONG v16; // eax
  ULONG v17; // eax
  ULONG v18; // ecx
  ULONG v19; // eax
  ULONG v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  void *v24; // rcx
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+30h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+38h] [rbp-30h] BYREF
  PSID P; // [rsp+40h] [rbp-28h] BYREF
  PSID pSid; // [rsp+48h] [rbp-20h] BYREF
  PSID Sid; // [rsp+50h] [rbp-18h] BYREF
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
  LastErrorValue = Common::GlobalHeap::Alloc(0x44uLL, &pSid);
  if ( LastErrorValue < 0 )
    goto LABEL_44;
  if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
    goto LABEL_7;
  cbSid = 68;
  LastErrorValue = Common::GlobalHeap::Alloc(0x44uLL, &Sid);
  if ( LastErrorValue < 0 )
    goto LABEL_44;
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
    goto LABEL_7;
  cbSid = 68;
  LastErrorValue = Common::GlobalHeap::Alloc(0x44uLL, &P);
  if ( LastErrorValue < 0 )
    goto LABEL_44;
  if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, P, &cbSid) )
    goto LABEL_7;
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
    v20 = RtlLengthSid(a2);
    v18 = v20 + cbSid;
  }
  cbSid = (v18 + 3) & 0xFFFFFFFC;
  v21 = Common::GlobalHeap::Alloc(0x28uLL, &pSecurityDescriptor);
  v8 = pSecurityDescriptor;
  LastErrorValue = v21;
  if ( v21 < 0 )
    goto LABEL_44;
  if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
    goto LABEL_7;
  v22 = Common::GlobalHeap::Alloc(cbSid, (void **)&pAcl);
  v11 = pAcl;
  LastErrorValue = v22;
  if ( v22 < 0 )
    goto LABEL_44;
  if ( !InitializeAcl(pAcl, cbSid, 2u)
    || !AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, pSid)
    || !AddAccessAllowedAceEx(v11, 2u, 3u, 0x20019u, P)
    || !AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, Sid)
    || !AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, a1)
    || a2 && !AddAccessAllowedAceEx(v11, 2u, 3u, 0xF003Fu, a2)
    || a3 && !AddAccessAllowedAceEx(v11, 2u, 3u, AccessMask, a3)
    || !SetSecurityDescriptorDacl(v8, 1, v11, 0)
    || !SetSecurityDescriptorOwner(v8, a1, 0)
    || !SetSecurityDescriptorGroup(v8, a1, 0) )
  {
LABEL_7:
    LastError = GetLastError();
    goto LABEL_39;
  }
  cbSid = 0;
  if ( MakeSelfRelativeSD(v8, 0LL, &cbSid) )
  {
    LastErrorValue = -2147024895;
    goto LABEL_44;
  }
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( LastErrorValue == 122 )
  {
    v23 = Common::GlobalHeap::Alloc(cbSid, &pSelfRelativeSecurityDescriptor);
    v8 = pSecurityDescriptor;
    LastErrorValue = v23;
    v10 = pSelfRelativeSecurityDescriptor;
    if ( v23 >= 0 )
    {
      if ( !MakeSelfRelativeSD(pSecurityDescriptor, pSelfRelativeSecurityDescriptor, &cbSid) )
      {
        LastError = GetLastError();
        v11 = pAcl;
LABEL_39:
        LastErrorValue = LastError;
        if ( LastError > 0 )
        {
          LastErrorValue = (unsigned __int16)LastError;
          goto LABEL_41;
        }
        goto LABEL_44;
      }
      v24 = v10;
      v10 = 0LL;
      LastErrorValue = 0;
      *a5 = -2147483641;
      *a6 = v24;
    }
    v11 = pAcl;
    goto LABEL_44;
  }
  v8 = pSecurityDescriptor;
  v10 = pSelfRelativeSecurityDescriptor;
  v11 = pAcl;
  if ( LastErrorValue > 0 )
  {
    LastErrorValue = (unsigned __int16)LastErrorValue;
LABEL_41:
    LastErrorValue |= 0x80070000;
  }
LABEL_44:
  Common::GlobalHeap::Free(P);
  Common::GlobalHeap::Free(pSid);
  Common::GlobalHeap::Free(Sid);
  Common::GlobalHeap::Free(v11);
  Common::GlobalHeap::Free(v10);
  Common::GlobalHeap::Free(v8);
  return (unsigned int)LastErrorValue;
}
