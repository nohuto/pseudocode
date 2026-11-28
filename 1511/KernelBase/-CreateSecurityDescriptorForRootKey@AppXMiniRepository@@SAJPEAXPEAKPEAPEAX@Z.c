/*
 * XREFs of ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800BC6A8
 * Callers:
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800BD420 (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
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

__int64 __fastcall AppXMiniRepository::CreateSecurityDescriptorForRootKey(void *a1, unsigned int *a2, void **a3)
{
  PSECURITY_DESCRIPTOR v3; // rdi
  ACL *v4; // rbx
  PSECURITY_DESCRIPTOR v5; // rsi
  PSID v6; // r14
  PSID v7; // r15
  PSID v8; // r12
  PSID v9; // r13
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  ULONG v14; // eax
  ULONG v15; // eax
  ULONG v16; // eax
  ULONG v17; // eax
  ULONG v18; // eax
  ULONG v19; // eax
  int v20; // eax
  int v21; // eax
  signed int LastError; // eax
  int v23; // eax
  void *v24; // rax
  DWORD cbSid; // [rsp+38h] [rbp-39h] BYREF
  PSID pSid; // [rsp+40h] [rbp-31h] BYREF
  PSID Sid; // [rsp+48h] [rbp-29h] BYREF
  PSID v29; // [rsp+50h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+58h] [rbp-19h] BYREF
  PSID v31; // [rsp+60h] [rbp-11h] BYREF
  PACL pAcl; // [rsp+68h] [rbp-9h] BYREF
  PSID v33; // [rsp+70h] [rbp-1h] BYREF
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+78h] [rbp+7h] BYREF
  int v38; // [rsp+F0h] [rbp+7Fh]

  v3 = 0LL;
  v4 = 0LL;
  pSecurityDescriptor = 0LL;
  pSid = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  pSelfRelativeSecurityDescriptor = 0LL;
  pAcl = 0LL;
  v7 = 0LL;
  Sid = 0LL;
  v8 = 0LL;
  v31 = 0LL;
  v9 = 0LL;
  v33 = 0LL;
  v29 = 0LL;
  cbSid = 68;
  v38 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
  if ( v38 < 0 )
    goto LABEL_31;
  if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
  {
    cbSid = 68;
    v10 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &v31);
    v7 = v31;
    v38 = v10;
    if ( v10 < 0 )
      goto LABEL_31;
    if ( CreateWellKnownSid(WinLocalServiceSid, 0LL, v31, &cbSid) )
    {
      cbSid = 68;
      v11 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &v33);
      v8 = v33;
      v38 = v11;
      if ( v11 < 0 )
        goto LABEL_31;
      if ( CreateWellKnownSid(WinNetworkServiceSid, 0LL, v33, &cbSid) )
      {
        cbSid = 68;
        v12 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &Sid);
        v6 = Sid;
        v38 = v12;
        if ( v12 < 0 )
          goto LABEL_31;
        if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
        {
          cbSid = 68;
          v13 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &v29);
          v9 = v29;
          v38 = v13;
          if ( v13 < 0 )
            goto LABEL_31;
          if ( CreateWellKnownSid(WinCreatorOwnerSid, 0LL, v29, &cbSid) )
          {
            cbSid = 80;
            v14 = RtlLengthSid(v6);
            cbSid += v14;
            v15 = RtlLengthSid(v9);
            cbSid += v15;
            v16 = RtlLengthSid(v7);
            cbSid += v16;
            v17 = RtlLengthSid(v8);
            cbSid += v17;
            v18 = RtlLengthSid(pSid);
            cbSid += v18;
            v19 = RtlLengthSid(a1);
            cbSid = (v19 + cbSid + 3) & 0xFFFFFFFC;
            v20 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &pSecurityDescriptor);
            v3 = pSecurityDescriptor;
            v38 = v20;
            if ( v20 < 0 )
              goto LABEL_31;
            if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
            {
              v21 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, (void **)&pAcl);
              v4 = pAcl;
              v38 = v21;
              if ( v21 < 0 )
                goto LABEL_31;
              if ( InitializeAcl(pAcl, cbSid, 2u)
                && AddAccessAllowedAceEx(v4, 2u, 3u, 0xF003Fu, pSid)
                && AddAccessAllowedAceEx(v4, 2u, 3u, 0x20019u, v7)
                && AddAccessAllowedAceEx(v4, 2u, 3u, 0x20019u, v8)
                && AddAccessAllowedAceEx(v4, 2u, 3u, 0x20019u, v9)
                && AddAccessAllowedAceEx(v4, 2u, 3u, 0x20019u, v6)
                && AddAccessAllowedAceEx(v4, 2u, 3u, 0x20019u, a1)
                && SetSecurityDescriptorDacl(v3, 1, v4, 0)
                && SetSecurityDescriptorOwner(v3, pSid, 0)
                && SetSecurityDescriptorGroup(v3, pSid, 0) )
              {
                cbSid = 0;
                MakeSelfRelativeSD(v3, 0LL, &cbSid);
                LastError = GetLastError();
                v38 = LastError;
                if ( LastError != 122 )
                  goto LABEL_28;
                v23 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &pSelfRelativeSecurityDescriptor);
                v5 = pSelfRelativeSecurityDescriptor;
                v38 = v23;
                if ( v23 < 0 )
                  goto LABEL_31;
                if ( MakeSelfRelativeSD(v3, pSelfRelativeSecurityDescriptor, &cbSid) )
                {
                  *a2 = -2147483641;
                  v24 = v5;
                  v5 = 0LL;
                  *a3 = v24;
                  v38 = 0;
                  goto LABEL_31;
                }
              }
            }
          }
        }
      }
    }
  }
  LastError = GetLastError();
  v38 = LastError;
LABEL_28:
  if ( LastError > 0 )
    v38 = (unsigned __int16)LastError | 0x80070000;
LABEL_31:
  Common::GlobalHeap::Free(v9);
  Common::GlobalHeap::Free(v8);
  Common::GlobalHeap::Free(v7);
  Common::GlobalHeap::Free(pSid);
  Common::GlobalHeap::Free(v6);
  Common::GlobalHeap::Free(v4);
  Common::GlobalHeap::Free(v5);
  Common::GlobalHeap::Free(v3);
  return (unsigned int)v38;
}
