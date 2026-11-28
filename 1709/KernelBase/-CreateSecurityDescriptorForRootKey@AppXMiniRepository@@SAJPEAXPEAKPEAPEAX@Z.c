/*
 * XREFs of ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800D4B28
 * Callers:
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800D67B8 (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     MakeSelfRelativeSD @ 0x18006E650 (MakeSelfRelativeSD.c)
 *     InitializeAcl @ 0x18006F870 (InitializeAcl.c)
 *     InitializeSecurityDescriptor @ 0x18006FF00 (InitializeSecurityDescriptor.c)
 *     SetSecurityDescriptorOwner @ 0x1800724D0 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x180072840 (SetSecurityDescriptorGroup.c)
 *     AddAccessAllowedAceEx @ 0x180072CA0 (AddAccessAllowedAceEx.c)
 */

__int64 __fastcall AppXMiniRepository::CreateSecurityDescriptorForRootKey(void *a1, unsigned int *a2, void **a3)
{
  PSID v3; // r13
  unsigned int v4; // edi
  _UNKNOWN **v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // ecx
  ULONG v9; // ecx
  signed int v10; // eax
  ULONG v12; // r14d
  UCHAR v13; // di
  ULONG v14; // eax
  bool v15; // cf
  int v16; // eax
  PSID v17; // r12
  __int64 v18; // rbx
  __int64 v19; // rdx
  _UNKNOWN **v20; // rcx
  __int64 v21; // rax
  ULONG v22; // ecx
  signed int LastError; // eax
  ULONG v24; // r14d
  UCHAR v25; // di
  ULONG v26; // eax
  int v27; // eax
  PSID v28; // r13
  __int64 v29; // rbx
  __int64 v30; // r8
  _UNKNOWN **v31; // rcx
  __int64 v32; // rax
  ULONG v33; // ecx
  signed int v34; // eax
  ULONG v35; // r14d
  UCHAR v36; // di
  ULONG v37; // eax
  int v38; // eax
  PSID v39; // r12
  __int64 v40; // rbx
  __int64 v41; // r8
  _UNKNOWN **v42; // rcx
  __int64 v43; // rax
  ULONG v44; // ecx
  signed int v45; // eax
  ULONG v46; // r14d
  UCHAR v47; // di
  ULONG v48; // eax
  int v49; // eax
  PSID v50; // r15
  _UNKNOWN **v51; // r9
  __int64 v52; // rbx
  __int64 v53; // rcx
  __int64 v54; // rax
  ULONG v55; // ecx
  signed int v56; // eax
  ULONG v57; // r14d
  UCHAR v58; // di
  ULONG v59; // eax
  int v60; // eax
  ULONG v61; // eax
  ULONG v62; // eax
  PSID v63; // rbx
  ULONG v64; // eax
  ULONG v65; // eax
  PSID pSid; // rdi
  ULONG v67; // eax
  ULONG v68; // eax
  PSID v69; // r14
  signed int v70; // eax
  ACL *v71; // rsi
  int v72; // eax
  signed int v73; // eax
  PSID v74; // rdi
  PSID v75; // rbx
  signed int v76; // eax
  PSID DestinationSid; // [rsp+30h] [rbp-28h] BYREF
  PSID Sid; // [rsp+38h] [rbp-20h] BYREF
  PSID pSecurityDescriptor[3]; // [rsp+40h] [rbp-18h] BYREF
  DWORD nAclLength; // [rsp+B8h] [rbp+60h] BYREF

  nAclLength = 68;
  Sid = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &Sid);
  v3 = Sid;
  if ( !Sid )
  {
    v4 = -2147024882;
    goto LABEL_12;
  }
  v5 = &off_1800EE0C8;
  v6 = 0;
  v7 = 0LL;
  while ( 1 )
  {
    v8 = 0;
    if ( *((_DWORD *)v5 + 2) )
      break;
LABEL_7:
    ++v6;
    ++v7;
    v5 += 3;
    if ( v6 >= 0xD )
      goto LABEL_8;
  }
  while ( *((_DWORD *)*v5 + 2 * v8 + 1) != 22 )
  {
    if ( ++v8 >= *((_DWORD *)v5 + 2) )
      goto LABEL_7;
  }
  v12 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v7 + 1) + 8LL * v8);
  if ( v6 > 8 )
  {
    if ( v6 != 9 && (v6 == 10 || v6 == 11) )
    {
LABEL_17:
      v13 = 2;
      goto LABEL_22;
    }
  }
  else if ( v6 != 8 && v6 > 4 )
  {
    if ( v6 == 6 )
    {
LABEL_8:
      v9 = 87;
LABEL_9:
      RtlSetLastWin32Error(v9);
      goto LABEL_10;
    }
    goto LABEL_17;
  }
  v13 = 1;
LABEL_22:
  v14 = RtlLengthRequiredSid(v13);
  v15 = nAclLength < v14;
  nAclLength = v14;
  if ( v15 )
  {
    v9 = 122;
    goto LABEL_9;
  }
  v16 = RtlInitializeSid(v3, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v6, v13);
  if ( v16 >= 0 )
  {
    switch ( v6 )
    {
      case 5u:
        *RtlSubAuthoritySid(v3, 0) = 32;
        break;
      case 7u:
        *RtlSubAuthoritySid(v3, 0) = 64;
        break;
      case 9u:
        *RtlSubAuthoritySid(v3, 0) = 65;
        break;
      case 0xAu:
        *RtlSubAuthoritySid(v3, 0) = 2;
        break;
      case 0xBu:
        *RtlSubAuthoritySid(v3, 0) = 3;
        break;
    }
    *RtlSubAuthoritySid(v3, (unsigned int)v13 - 1) = v12;
    DestinationSid = 0LL;
    nAclLength = 68;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, &DestinationSid);
    v17 = DestinationSid;
    if ( !DestinationSid )
    {
      v4 = -2147024882;
LABEL_46:
      Common::GlobalHeap::Free(v17);
      goto LABEL_12;
    }
    v18 = 0LL;
    v19 = 0LL;
    v20 = &off_1800EE0C8;
    while ( 1 )
    {
      v21 = 0LL;
      if ( *((_DWORD *)v20 + 2) )
        break;
LABEL_41:
      v18 = (unsigned int)(v18 + 1);
      ++v19;
      v20 += 3;
      if ( (unsigned int)v18 >= 0xD )
        goto LABEL_42;
    }
    while ( *((_DWORD *)*v20 + 2 * v21 + 1) != 23 )
    {
      v21 = (unsigned int)(v21 + 1);
      if ( (unsigned int)v21 >= *((_DWORD *)v20 + 2) )
        goto LABEL_41;
    }
    v24 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v19 + 1) + 8LL * (unsigned int)v21);
    if ( (unsigned int)v18 > 8 )
    {
      if ( (_DWORD)v18 != 9 && ((_DWORD)v18 == 10 || (_DWORD)v18 == 11) )
      {
LABEL_51:
        v25 = 2;
        goto LABEL_56;
      }
    }
    else if ( (_DWORD)v18 != 8 && (unsigned int)v18 > 4 )
    {
      if ( (_DWORD)v18 == 6 )
      {
LABEL_42:
        v22 = 87;
LABEL_43:
        RtlSetLastWin32Error(v22);
        goto LABEL_44;
      }
      goto LABEL_51;
    }
    v25 = 1;
LABEL_56:
    v26 = RtlLengthRequiredSid(v25);
    v15 = nAclLength < v26;
    nAclLength = v26;
    if ( v15 )
    {
      v22 = 122;
      goto LABEL_43;
    }
    v27 = RtlInitializeSid(v17, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v18, v25);
    if ( v27 < 0 )
    {
      BaseSetLastNTError(v27);
LABEL_44:
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_46;
    }
    switch ( (_DWORD)v18 )
    {
      case 5:
        *RtlSubAuthoritySid(v17, 0) = 32;
        break;
      case 7:
        *RtlSubAuthoritySid(v17, 0) = 64;
        break;
      case 9:
        *RtlSubAuthoritySid(v17, 0) = 65;
        break;
      case 0xA:
        *RtlSubAuthoritySid(v17, 0) = 2;
        break;
      case 0xB:
        *RtlSubAuthoritySid(v17, 0) = 3;
        break;
    }
    *RtlSubAuthoritySid(v17, (unsigned int)v25 - 1) = v24;
    pSecurityDescriptor[0] = 0LL;
    nAclLength = 68;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, pSecurityDescriptor);
    v28 = pSecurityDescriptor[0];
    if ( !pSecurityDescriptor[0] )
    {
      v4 = -2147024882;
LABEL_80:
      Common::GlobalHeap::Free(v28);
      v3 = Sid;
      goto LABEL_46;
    }
    v29 = 0LL;
    v30 = 0LL;
    v31 = &off_1800EE0C8;
    while ( 1 )
    {
      v32 = 0LL;
      if ( *((_DWORD *)v31 + 2) )
        break;
LABEL_75:
      v29 = (unsigned int)(v29 + 1);
      ++v30;
      v31 += 3;
      if ( (unsigned int)v29 >= 0xD )
        goto LABEL_76;
    }
    while ( *((_DWORD *)*v31 + 2 * v32 + 1) != 24 )
    {
      v32 = (unsigned int)(v32 + 1);
      if ( (unsigned int)v32 >= *((_DWORD *)v31 + 2) )
        goto LABEL_75;
    }
    v35 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v30 + 1) + 8LL * (unsigned int)v32);
    if ( (unsigned int)v29 > 8 )
    {
      if ( (_DWORD)v29 != 9 && ((_DWORD)v29 == 10 || (_DWORD)v29 == 11) )
      {
LABEL_85:
        v36 = 2;
        goto LABEL_90;
      }
    }
    else if ( (_DWORD)v29 != 8 && (unsigned int)v29 > 4 )
    {
      if ( (_DWORD)v29 == 6 )
      {
LABEL_76:
        v33 = 87;
LABEL_77:
        RtlSetLastWin32Error(v33);
        goto LABEL_78;
      }
      goto LABEL_85;
    }
    v36 = 1;
LABEL_90:
    v37 = RtlLengthRequiredSid(v36);
    v15 = nAclLength < v37;
    nAclLength = v37;
    if ( v15 )
    {
      v33 = 122;
      goto LABEL_77;
    }
    v38 = RtlInitializeSid(v28, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v29, v36);
    if ( v38 < 0 )
    {
      BaseSetLastNTError(v38);
LABEL_78:
      v34 = GetLastError();
      v4 = v34;
      if ( v34 > 0 )
        v4 = (unsigned __int16)v34 | 0x80070000;
      goto LABEL_80;
    }
    switch ( (_DWORD)v29 )
    {
      case 5:
        *RtlSubAuthoritySid(v28, 0) = 32;
        break;
      case 7:
        *RtlSubAuthoritySid(v28, 0) = 64;
        break;
      case 9:
        *RtlSubAuthoritySid(v28, 0) = 65;
        break;
      case 0xA:
        *RtlSubAuthoritySid(v28, 0) = 2;
        break;
      case 0xB:
        *RtlSubAuthoritySid(v28, 0) = 3;
        break;
    }
    *RtlSubAuthoritySid(v28, (unsigned int)v36 - 1) = v35;
    pSecurityDescriptor[0] = 0LL;
    nAclLength = 68;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, pSecurityDescriptor);
    v39 = pSecurityDescriptor[0];
    if ( !pSecurityDescriptor[0] )
    {
      v4 = -2147024882;
LABEL_114:
      Common::GlobalHeap::Free(v39);
      v17 = DestinationSid;
      goto LABEL_80;
    }
    v40 = 0LL;
    v41 = 0LL;
    v42 = &off_1800EE0C8;
    while ( 1 )
    {
      v43 = 0LL;
      if ( *((_DWORD *)v42 + 2) )
        break;
LABEL_109:
      v40 = (unsigned int)(v40 + 1);
      ++v41;
      v42 += 3;
      if ( (unsigned int)v40 >= 0xD )
        goto LABEL_110;
    }
    while ( *((_DWORD *)*v42 + 2 * v43 + 1) != 26 )
    {
      v43 = (unsigned int)(v43 + 1);
      if ( (unsigned int)v43 >= *((_DWORD *)v42 + 2) )
        goto LABEL_109;
    }
    v46 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v41 + 1) + 8LL * (unsigned int)v43);
    if ( (unsigned int)v40 > 8 )
    {
      if ( (_DWORD)v40 != 9 && ((_DWORD)v40 == 10 || (_DWORD)v40 == 11) )
      {
LABEL_119:
        v47 = 2;
        goto LABEL_124;
      }
    }
    else if ( (_DWORD)v40 != 8 && (unsigned int)v40 > 4 )
    {
      if ( (_DWORD)v40 == 6 )
      {
LABEL_110:
        v44 = 87;
LABEL_111:
        RtlSetLastWin32Error(v44);
        goto LABEL_112;
      }
      goto LABEL_119;
    }
    v47 = 1;
LABEL_124:
    v48 = RtlLengthRequiredSid(v47);
    v15 = nAclLength < v48;
    nAclLength = v48;
    if ( v15 )
    {
      v44 = 122;
      goto LABEL_111;
    }
    v49 = RtlInitializeSid(v39, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v40, v47);
    if ( v49 < 0 )
    {
      BaseSetLastNTError(v49);
LABEL_112:
      v45 = GetLastError();
      v4 = v45;
      if ( v45 > 0 )
        v4 = (unsigned __int16)v45 | 0x80070000;
      goto LABEL_114;
    }
    switch ( (_DWORD)v40 )
    {
      case 5:
        *RtlSubAuthoritySid(v39, 0) = 32;
        break;
      case 7:
        *RtlSubAuthoritySid(v39, 0) = 64;
        break;
      case 9:
        *RtlSubAuthoritySid(v39, 0) = 65;
        break;
      case 0xA:
        *RtlSubAuthoritySid(v39, 0) = 2;
        break;
      case 0xB:
        *RtlSubAuthoritySid(v39, 0) = 3;
        break;
    }
    *RtlSubAuthoritySid(v39, (unsigned int)v47 - 1) = v46;
    pSecurityDescriptor[0] = 0LL;
    nAclLength = 68;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x44, pSecurityDescriptor);
    v50 = pSecurityDescriptor[0];
    if ( !pSecurityDescriptor[0] )
    {
      v4 = -2147024882;
LABEL_148:
      Common::GlobalHeap::Free(v50);
      goto LABEL_114;
    }
    v51 = &off_1800EE0C8;
    v52 = 0LL;
    v53 = 0LL;
    while ( 1 )
    {
      v54 = 0LL;
      if ( *((_DWORD *)v51 + 2) )
        break;
LABEL_143:
      v52 = (unsigned int)(v52 + 1);
      ++v53;
      v51 += 3;
      if ( (unsigned int)v52 >= 0xD )
        goto LABEL_144;
    }
    while ( *((_DWORD *)*v51 + 2 * v54 + 1) != 3 )
    {
      v54 = (unsigned int)(v54 + 1);
      if ( (unsigned int)v54 >= *((_DWORD *)v51 + 2) )
        goto LABEL_143;
    }
    v57 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v53 + 1) + 8LL * (unsigned int)v54);
    if ( (unsigned int)v52 > 8 )
    {
      if ( (_DWORD)v52 != 9 && ((_DWORD)v52 == 10 || (_DWORD)v52 == 11) )
      {
LABEL_153:
        v58 = 2;
        goto LABEL_158;
      }
    }
    else if ( (_DWORD)v52 != 8 && (unsigned int)v52 > 4 )
    {
      if ( (_DWORD)v52 == 6 )
      {
LABEL_144:
        v55 = 87;
LABEL_145:
        RtlSetLastWin32Error(v55);
        goto LABEL_146;
      }
      goto LABEL_153;
    }
    v58 = 1;
LABEL_158:
    v59 = RtlLengthRequiredSid(v58);
    v15 = nAclLength < v59;
    nAclLength = v59;
    if ( v15 )
    {
      v55 = 122;
      goto LABEL_145;
    }
    v60 = RtlInitializeSid(v50, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v52, v58);
    if ( v60 < 0 )
    {
      BaseSetLastNTError(v60);
LABEL_146:
      v56 = GetLastError();
      v4 = v56;
      if ( v56 > 0 )
        v4 = (unsigned __int16)v56 | 0x80070000;
      goto LABEL_148;
    }
    switch ( (_DWORD)v52 )
    {
      case 5:
        *RtlSubAuthoritySid(v50, 0) = 32;
        break;
      case 7:
        *RtlSubAuthoritySid(v50, 0) = 64;
        break;
      case 9:
        *RtlSubAuthoritySid(v50, 0) = 65;
        break;
      case 0xA:
        *RtlSubAuthoritySid(v50, 0) = 2;
        break;
      case 0xB:
        *RtlSubAuthoritySid(v50, 0) = 3;
        break;
    }
    *RtlSubAuthoritySid(v50, (unsigned int)v58 - 1) = v57;
    nAclLength = 80;
    v61 = RtlLengthSid(v39);
    nAclLength += v61;
    v62 = RtlLengthSid(v50);
    v63 = DestinationSid;
    nAclLength += v62;
    v64 = RtlLengthSid(DestinationSid);
    nAclLength += v64;
    v65 = RtlLengthSid(v28);
    pSid = Sid;
    nAclLength += v65;
    v67 = RtlLengthSid(Sid);
    nAclLength += v67;
    v68 = RtlLengthSid(a1);
    pSecurityDescriptor[0] = 0LL;
    nAclLength = (v68 + nAclLength + 3) & 0xFFFFFFFC;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, pSecurityDescriptor);
    v69 = pSecurityDescriptor[0];
    if ( !pSecurityDescriptor[0] )
    {
      v4 = -2147024882;
LABEL_201:
      Common::GlobalHeap::Free(v69);
      goto LABEL_148;
    }
    if ( !InitializeSecurityDescriptor(pSecurityDescriptor[0], 1u) )
    {
      v70 = GetLastError();
      v4 = v70;
      if ( v70 > 0 )
        v4 = (unsigned __int16)v70 | 0x80070000;
      goto LABEL_201;
    }
    pSecurityDescriptor[0] = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)nAclLength, pSecurityDescriptor);
    v71 = (ACL *)pSecurityDescriptor[0];
    if ( !pSecurityDescriptor[0] )
    {
      v4 = -2147024882;
LABEL_200:
      Common::GlobalHeap::Free(v71);
      goto LABEL_201;
    }
    if ( InitializeAcl((PACL)pSecurityDescriptor[0], nAclLength, 2u)
      && AddAccessAllowedAceEx(v71, 2u, 3u, 0xF003Fu, pSid)
      && AddAccessAllowedAceEx(v71, 2u, 3u, 0x20019u, v63)
      && AddAccessAllowedAceEx(v71, 2u, 3u, 0x20019u, v28)
      && AddAccessAllowedAceEx(v71, 2u, 3u, 0x20019u, v50)
      && AddAccessAllowedAceEx(v71, 2u, 3u, 0x20019u, v39)
      && AddAccessAllowedAceEx(v71, 2u, 3u, 0x20019u, a1) )
    {
      v72 = RtlSetDaclSecurityDescriptor(v69, 1u, v71, 0);
      if ( v72 >= 0 )
      {
        if ( SetSecurityDescriptorOwner(v69, pSid, 0) && SetSecurityDescriptorGroup(v69, pSid, 0) )
        {
          nAclLength = 0;
          MakeSelfRelativeSD(v69, 0LL, &nAclLength);
          v73 = GetLastError();
          v4 = v73;
          if ( v73 == 122 )
          {
            pSecurityDescriptor[0] = 0LL;
            Common::GlobalHeap::Alloc((ReservedForLocalUse *)nAclLength, pSecurityDescriptor);
            v74 = pSecurityDescriptor[0];
            v75 = pSecurityDescriptor[0];
            if ( pSecurityDescriptor[0] )
            {
              if ( MakeSelfRelativeSD(v69, pSecurityDescriptor[0], &nAclLength) )
              {
                v75 = 0LL;
                *a2 = -2147483641;
                *a3 = v74;
                v4 = 0;
              }
              else
              {
                v76 = GetLastError();
                v4 = v76;
                if ( v76 > 0 )
                  v4 = (unsigned __int16)v76 | 0x80070000;
              }
            }
            else
            {
              v4 = -2147024882;
            }
            Common::GlobalHeap::Free(v75);
            goto LABEL_200;
          }
          goto LABEL_191;
        }
      }
      else
      {
        BaseSetLastNTError(v72);
      }
    }
    v73 = GetLastError();
    v4 = v73;
LABEL_191:
    if ( v73 > 0 )
      v4 = (unsigned __int16)v73 | 0x80070000;
    goto LABEL_200;
  }
  BaseSetLastNTError(v16);
LABEL_10:
  v10 = GetLastError();
  v4 = v10;
  if ( v10 > 0 )
    v4 = (unsigned __int16)v10 | 0x80070000;
LABEL_12:
  Common::GlobalHeap::Free(v3);
  return v4;
}
