/*
 * XREFs of CreateWellKnownSid @ 0x180074730
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180002594 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     EqualDomainSid @ 0x180077FD0 (EqualDomainSid.c)
 *     ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800BCB2C (-CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z.c)
 *     ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800BD654 (-IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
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
  PUCHAR v18; // rax
  ULONG v19; // ecx
  char v20; // di
  PULONG v21; // rax

  v4 = 0;
  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_38;
  if ( WellKnownSidType == WinUserModeDriversSid )
  {
    v9 = 4;
    v13 = 6;
    goto LABEL_17;
  }
  v9 = 0;
  v10 = &unk_1800D13B0;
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
          goto LABEL_55;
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
        v20 = WellKnownSidType == WinThisOrganizationCertificateSid;
        goto LABEL_41;
      }
      if ( v9 <= 4 )
        goto LABEL_14;
      if ( v9 != 6 )
        goto LABEL_31;
      if ( DomainSid )
      {
        v20 = *RtlSubAuthorityCountSid(DomainSid);
        if ( v20 != 15 )
        {
LABEL_41:
          v13 = v20 + 1;
          goto LABEL_17;
        }
      }
      goto LABEL_38;
    }
LABEL_9:
    ++v9;
    ++v11;
    v10 += 6;
  }
  while ( v9 < 0xD );
  if ( WellKnownSidType != WinNtAuthoritySid )
    goto LABEL_38;
  v9 = 4;
LABEL_55:
  v13 = 0;
LABEL_17:
  v14 = RtlLengthRequiredSid(v13);
  v15 = *cbSid < v14;
  *cbSid = v14;
  if ( v15 )
  {
    v19 = 122;
    goto LABEL_43;
  }
  if ( !pSid )
  {
LABEL_38:
    v19 = 87;
LABEL_43:
    RtlSetLastWin32Error(v19);
    return 0;
  }
  if ( v9 == 6 )
  {
    v16 = RtlCopySid(v14, pSid, DomainSid);
    if ( v16 >= 0 )
    {
      v18 = RtlSubAuthorityCountSid(pSid);
      ++*v18;
      goto LABEL_27;
    }
    goto LABEL_58;
  }
  v16 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v9, v13);
  if ( v16 < 0 )
  {
LABEL_58:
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
