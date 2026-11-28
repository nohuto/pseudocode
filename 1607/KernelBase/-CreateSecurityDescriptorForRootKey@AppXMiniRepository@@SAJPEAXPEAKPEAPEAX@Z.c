/*
 * XREFs of ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800BCB2C
 * Callers:
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800BDA20 (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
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
  int v14; // eax
  ULONG v15; // eax
  ULONG v16; // eax
  ULONG v17; // eax
  ULONG v18; // eax
  ULONG v19; // eax
  ULONG v20; // eax
  int v21; // eax
  int v22; // eax
  signed int LastError; // eax
  int v24; // eax
  void *v25; // rax
  DWORD cbSid; // [rsp+38h] [rbp-39h] BYREF
  PSID pSid; // [rsp+40h] [rbp-31h] BYREF
  PSID v29; // [rsp+48h] [rbp-29h] BYREF
  PSID v30; // [rsp+50h] [rbp-21h] BYREF
  PSID Sid; // [rsp+58h] [rbp-19h] BYREF
  PSID v32; // [rsp+60h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+68h] [rbp-9h] BYREF
  PACL pAcl; // [rsp+70h] [rbp-1h] BYREF
  PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  unsigned int v40; // [rsp+F0h] [rbp+7Fh]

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
  v29 = 0LL;
  v9 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  cbSid = 68;
  v10 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &pSid);
  v40 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x501,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_39;
  }
  if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
  {
    cbSid = 68;
    v11 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &v29);
    v40 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x50B,
        (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v11);
      v7 = v29;
      goto LABEL_39;
    }
    v7 = v29;
    if ( CreateWellKnownSid(WinLocalServiceSid, 0LL, v29, &cbSid) )
    {
      cbSid = 68;
      v12 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &v30);
      v40 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x515,
          (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)v12);
        v8 = v30;
        goto LABEL_39;
      }
      v8 = v30;
      if ( CreateWellKnownSid(WinNetworkServiceSid, 0LL, v30, &cbSid) )
      {
        cbSid = 68;
        v13 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &Sid);
        v40 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x51F,
            (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)(unsigned int)v13);
          v6 = Sid;
          goto LABEL_39;
        }
        v6 = Sid;
        if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
        {
          cbSid = 68;
          v14 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &v32);
          v40 = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x529,
              (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)(unsigned int)v14);
            v9 = v32;
            goto LABEL_39;
          }
          v9 = v32;
          if ( CreateWellKnownSid(WinCreatorOwnerSid, 0LL, v32, &cbSid) )
          {
            cbSid = 80;
            v15 = RtlLengthSid(v6);
            cbSid += v15;
            v16 = RtlLengthSid(v9);
            cbSid += v16;
            v17 = RtlLengthSid(v7);
            cbSid += v17;
            v18 = RtlLengthSid(v8);
            cbSid += v18;
            v19 = RtlLengthSid(pSid);
            cbSid += v19;
            v20 = RtlLengthSid(a1);
            cbSid = (v20 + cbSid + 3) & 0xFFFFFFFC;
            v21 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &pSecurityDescriptor);
            v40 = v21;
            if ( v21 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x53F,
                (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                (const char *)(unsigned int)v21);
              v3 = pSecurityDescriptor;
              goto LABEL_39;
            }
            v3 = pSecurityDescriptor;
            if ( InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
            {
              v22 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, (void **)&pAcl);
              v40 = v22;
              if ( v22 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x545,
                  (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                  (const char *)(unsigned int)v22);
                v4 = pAcl;
                goto LABEL_39;
              }
              v4 = pAcl;
              if ( InitializeAcl(pAcl, cbSid, 2u) )
              {
                if ( AddAccessAllowedAceEx(v4, 2u, 3u, 0xF003Fu, pSid)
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
                  v40 = LastError;
                  if ( LastError != 122 )
                    goto LABEL_36;
                  v24 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)cbSid, &pSelfRelativeSecurityDescriptor);
                  v40 = v24;
                  if ( v24 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x584,
                      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
                      (const char *)(unsigned int)v24);
                    v5 = pSelfRelativeSecurityDescriptor;
                    goto LABEL_39;
                  }
                  v5 = pSelfRelativeSecurityDescriptor;
                  if ( MakeSelfRelativeSD(v3, pSelfRelativeSecurityDescriptor, &cbSid) )
                  {
                    *a2 = -2147483641;
                    v25 = v5;
                    v5 = 0LL;
                    *a3 = v25;
                    v40 = 0;
                    goto LABEL_39;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  LastError = GetLastError();
  v40 = LastError;
LABEL_36:
  if ( LastError > 0 )
    v40 = (unsigned __int16)LastError | 0x80070000;
LABEL_39:
  Common::GlobalHeap::Free(v9);
  Common::GlobalHeap::Free(v8);
  Common::GlobalHeap::Free(v7);
  Common::GlobalHeap::Free(pSid);
  Common::GlobalHeap::Free(v6);
  Common::GlobalHeap::Free(v4);
  Common::GlobalHeap::Free(v5);
  Common::GlobalHeap::Free(v3);
  return v40;
}
