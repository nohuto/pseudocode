/*
 * XREFs of CreateWellKnownSid @ 0x180052A50
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180003810 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     EqualDomainSid @ 0x180052780 (EqualDomainSid.c)
 *     ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800BC6A8 (-CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z.c)
 *     ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800BD0E4 (-IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  ULONG v4; // r13d
  unsigned int v9; // ebx
  _DWORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  UCHAR v13; // di
  DWORD v14; // eax
  bool v15; // cf
  int v16; // eax
  ULONG v18; // ecx
  char v19; // di
  PUCHAR v20; // rax
  PULONG v21; // rax

  v4 = 0;
  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_47;
  if ( WellKnownSidType == WinUserModeDriversSid )
  {
    v9 = 4;
    v13 = 6;
    goto LABEL_17;
  }
  v9 = 0;
  v10 = &unk_1800D2830;
  v11 = 0LL;
  do
  {
    v12 = 0LL;
    if ( *v10 )
    {
      while ( WellKnownSidType != *(_DWORD *)(*((_QWORD *)v10 - 1) + 8 * v12 + 4) )
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= *v10 )
          goto LABEL_9;
      }
      v4 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v11 + 1) + 8 * v12);
      if ( v9 == 8 )
      {
LABEL_14:
        if ( WellKnownSidType == WinNtAuthoritySid )
          goto LABEL_58;
        if ( WellKnownSidType != WinThisOrganizationCertificateSid )
        {
LABEL_16:
          v13 = 1;
          goto LABEL_17;
        }
LABEL_31:
        v13 = 2;
        goto LABEL_17;
      }
      if ( v9 > 8 )
      {
        if ( v9 != 9 )
        {
          if ( v9 != 10 && v9 != 11 )
            goto LABEL_16;
          goto LABEL_31;
        }
        v19 = WellKnownSidType == WinThisOrganizationCertificateSid;
        goto LABEL_50;
      }
      if ( v9 <= 4 )
        goto LABEL_14;
      if ( v9 != 6 )
        goto LABEL_31;
      if ( DomainSid )
      {
        v19 = *RtlSubAuthorityCountSid(DomainSid);
        if ( v19 != 15 )
        {
LABEL_50:
          v13 = v19 + 1;
          goto LABEL_17;
        }
      }
      goto LABEL_47;
    }
LABEL_9:
    ++v9;
    ++v11;
    v10 += 6;
  }
  while ( v9 < 0xD );
  if ( WellKnownSidType != WinNtAuthoritySid )
    goto LABEL_47;
  v9 = 4;
LABEL_58:
  v13 = 0;
LABEL_17:
  v14 = RtlLengthRequiredSid(v13);
  v15 = *cbSid < v14;
  *cbSid = v14;
  if ( v15 )
  {
    v18 = 122;
LABEL_36:
    RtlSetLastWin32Error(v18);
    return 0;
  }
  if ( !pSid )
  {
LABEL_47:
    v18 = 87;
    goto LABEL_36;
  }
  if ( v9 > 5 && v9 == 6 )
  {
    v16 = RtlCopySid(v14, pSid, DomainSid);
    if ( v16 >= 0 )
    {
      v20 = RtlSubAuthorityCountSid(pSid);
      ++*v20;
      goto LABEL_27;
    }
    goto LABEL_60;
  }
  v16 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v9, v13);
  if ( v16 < 0 )
  {
LABEL_60:
    BaseSetLastNTError(v16);
    return 0;
  }
  switch ( v9 )
  {
    case 5u:
      *RtlSubAuthoritySid(pSid, 0) = 32;
      break;
    case 7u:
      *RtlSubAuthoritySid(pSid, 0) = 64;
      break;
    case 9u:
      *RtlSubAuthoritySid(pSid, 0) = 65;
      break;
    case 0xAu:
      *RtlSubAuthoritySid(pSid, 0) = 2;
      break;
    case 0xBu:
      *RtlSubAuthoritySid(pSid, 0) = 3;
      break;
    default:
      if ( WellKnownSidType == WinUserModeDriversSid && v9 == 4 )
      {
        *RtlSubAuthoritySid(pSid, 0) = 84;
        v21 = RtlSubAuthoritySid(pSid, 1u);
        memset_0(v21, 0, 4LL * (v13 - 1));
      }
      break;
  }
LABEL_27:
  if ( v13 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v13 - 1) = v4;
  return 1;
}
