/*
 * XREFs of ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800CEB30
 * Callers:
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800CFC9C (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     AddAccessAllowedAceEx @ 0x180079780 (AddAccessAllowedAceEx.c)
 *     CreateWellKnownSid @ 0x180079A10 (CreateWellKnownSid.c)
 *     MakeSelfRelativeSD @ 0x180079EC0 (MakeSelfRelativeSD.c)
 *     SetSecurityDescriptorGroup @ 0x180079F00 (SetSecurityDescriptorGroup.c)
 *     SetSecurityDescriptorOwner @ 0x180079F30 (SetSecurityDescriptorOwner.c)
 *     InitializeAcl @ 0x180079F60 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x180079F90 (InitializeSecurityDescriptor.c)
 */

__int64 __fastcall AppXMiniRepository::CreateSecurityDescriptorForRootKey(PSID pSid, unsigned int *a2, void **a3)
{
  PSID v4; // r15
  unsigned int v5; // edi
  signed int v6; // eax
  PSID v7; // rsi
  signed int LastError; // eax
  PSID v9; // rdi
  signed int v10; // eax
  PSID v11; // r13
  signed int v12; // eax
  PSID v13; // r12
  signed int v14; // eax
  ULONG v15; // eax
  ULONG v16; // eax
  ULONG v17; // eax
  ULONG v18; // eax
  ULONG v19; // eax
  ULONG v20; // eax
  PSID v21; // r14
  signed int v22; // eax
  ACL *v23; // rsi
  int v24; // eax
  signed int v25; // eax
  PSID v26; // rdi
  PSID v27; // rbx
  signed int v28; // eax
  PSID P; // [rsp+30h] [rbp-20h] BYREF
  PSID pSida; // [rsp+38h] [rbp-18h] BYREF
  PSID Sid[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD cbSid; // [rsp+A8h] [rbp+58h] BYREF

  cbSid = 68;
  pSida = 0LL;
  Common::GlobalHeap::Alloc(0x44uLL, &pSida);
  v4 = pSida;
  if ( !pSida )
  {
    v5 = -2147024882;
    goto LABEL_61;
  }
  if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSida, &cbSid) )
  {
    cbSid = 68;
    P = 0LL;
    Common::GlobalHeap::Alloc(0x44uLL, &P);
    v7 = P;
    if ( !P )
    {
      v5 = -2147024882;
LABEL_60:
      Common::GlobalHeap::Free(v7);
      goto LABEL_61;
    }
    if ( !CreateWellKnownSid(WinLocalServiceSid, 0LL, P, &cbSid) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_60;
    }
    cbSid = 68;
    pSida = 0LL;
    Common::GlobalHeap::Alloc(0x44uLL, &pSida);
    v9 = pSida;
    if ( !pSida )
    {
      v5 = -2147024882;
LABEL_59:
      Common::GlobalHeap::Free(pSida);
      goto LABEL_60;
    }
    if ( !CreateWellKnownSid(WinNetworkServiceSid, 0LL, pSida, &cbSid) )
    {
      v10 = GetLastError();
      v5 = v10;
      if ( v10 > 0 )
        v5 = (unsigned __int16)v10 | 0x80070000;
      goto LABEL_59;
    }
    cbSid = 68;
    Sid[0] = 0LL;
    Common::GlobalHeap::Alloc(0x44uLL, Sid);
    v11 = Sid[0];
    if ( !Sid[0] )
    {
      v5 = -2147024882;
LABEL_58:
      Common::GlobalHeap::Free(v11);
      goto LABEL_59;
    }
    if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid[0], &cbSid) )
    {
      v12 = GetLastError();
      v5 = v12;
      if ( v12 > 0 )
        v5 = (unsigned __int16)v12 | 0x80070000;
      goto LABEL_58;
    }
    cbSid = 68;
    Sid[0] = 0LL;
    Common::GlobalHeap::Alloc(0x44uLL, Sid);
    v13 = Sid[0];
    if ( !Sid[0] )
    {
      v5 = -2147024882;
LABEL_57:
      Common::GlobalHeap::Free(v13);
      goto LABEL_58;
    }
    if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, Sid[0], &cbSid) )
    {
      v14 = GetLastError();
      v5 = v14;
      if ( v14 > 0 )
        v5 = (unsigned __int16)v14 | 0x80070000;
      goto LABEL_57;
    }
    cbSid = 80;
    v15 = RtlLengthSid(v11);
    cbSid += v15;
    v16 = RtlLengthSid(v13);
    cbSid += v16;
    v17 = RtlLengthSid(v7);
    cbSid += v17;
    v18 = RtlLengthSid(v9);
    cbSid += v18;
    v19 = RtlLengthSid(v4);
    cbSid += v19;
    v20 = RtlLengthSid(pSid);
    Sid[0] = 0LL;
    cbSid = (v20 + cbSid + 3) & 0xFFFFFFFC;
    Common::GlobalHeap::Alloc(0x28uLL, Sid);
    v21 = Sid[0];
    if ( !Sid[0] )
    {
      v5 = -2147024882;
LABEL_56:
      Common::GlobalHeap::Free(v21);
      goto LABEL_57;
    }
    if ( !InitializeSecurityDescriptor(Sid[0], 1u) )
    {
      v22 = GetLastError();
      v5 = v22;
      if ( v22 > 0 )
        v5 = (unsigned __int16)v22 | 0x80070000;
      goto LABEL_56;
    }
    Sid[0] = 0LL;
    Common::GlobalHeap::Alloc(cbSid, Sid);
    v23 = (ACL *)Sid[0];
    if ( !Sid[0] )
    {
      v5 = -2147024882;
LABEL_55:
      Common::GlobalHeap::Free(v23);
      v7 = P;
      goto LABEL_56;
    }
    if ( InitializeAcl((PACL)Sid[0], cbSid, 2u)
      && AddAccessAllowedAceEx(v23, 2u, 3u, 0xF003Fu, v4)
      && AddAccessAllowedAceEx(v23, 2u, 3u, 0x20019u, P)
      && AddAccessAllowedAceEx(v23, 2u, 3u, 0x20019u, v9)
      && AddAccessAllowedAceEx(v23, 2u, 3u, 0x20019u, v13)
      && AddAccessAllowedAceEx(v23, 2u, 3u, 0x20019u, v11)
      && AddAccessAllowedAceEx(v23, 2u, 3u, 0x20019u, pSid) )
    {
      v24 = RtlSetDaclSecurityDescriptor(v21, 1u, v23, 0);
      if ( v24 >= 0 )
      {
        if ( SetSecurityDescriptorOwner(v21, v4, 0) && SetSecurityDescriptorGroup(v21, v4, 0) )
        {
          cbSid = 0;
          MakeSelfRelativeSD(v21, 0LL, &cbSid);
          v25 = GetLastError();
          v5 = v25;
          if ( v25 == 122 )
          {
            Sid[0] = 0LL;
            Common::GlobalHeap::Alloc(cbSid, Sid);
            v26 = Sid[0];
            v27 = Sid[0];
            if ( Sid[0] )
            {
              if ( MakeSelfRelativeSD(v21, Sid[0], &cbSid) )
              {
                v27 = 0LL;
                *a2 = -2147483641;
                *a3 = v26;
                v5 = 0;
              }
              else
              {
                v28 = GetLastError();
                v5 = v28;
                if ( v28 > 0 )
                  v5 = (unsigned __int16)v28 | 0x80070000;
              }
            }
            else
            {
              v5 = -2147024882;
            }
            Common::GlobalHeap::Free(v27);
            goto LABEL_55;
          }
          goto LABEL_46;
        }
      }
      else
      {
        BaseSetLastNTError(v24);
      }
    }
    v25 = GetLastError();
    v5 = v25;
LABEL_46:
    if ( v25 > 0 )
      v5 = (unsigned __int16)v25 | 0x80070000;
    goto LABEL_55;
  }
  v6 = GetLastError();
  v5 = v6;
  if ( v6 > 0 )
    v5 = (unsigned __int16)v6 | 0x80070000;
LABEL_61:
  Common::GlobalHeap::Free(v4);
  return v5;
}
