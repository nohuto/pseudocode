/*
 * XREFs of CreateWellKnownSid @ 0x180079A10
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x1800793C0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     EqualDomainSid @ 0x1800797B0 (EqualDomainSid.c)
 *     ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800CEB30 (-CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z.c)
 *     ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800CF8AC (-IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  int v4; // ebp
  unsigned int v5; // ebx
  ULONG v10; // r13d
  _UNKNOWN **v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  UCHAR v14; // di
  DWORD v15; // eax
  bool v16; // cf
  int v17; // eax
  ULONG v19; // ecx
  UCHAR v20; // di
  PUCHAR v21; // rax
  PULONG v22; // rax

  v4 = 0;
  v5 = 0;
  if ( DomainSid && !RtlValidSid(DomainSid) || !cbSid || WellKnownSidType == WinLogonIdsSid )
    goto LABEL_43;
  if ( WellKnownSidType == WinUserModeDriversSid )
  {
    v5 = 4;
    v4 = 1;
  }
  v10 = 0;
  if ( !v4 )
  {
    v5 = 0;
    v11 = &off_1800E43C8;
    do
    {
      v12 = 0LL;
      if ( *((_DWORD *)v11 + 2) )
      {
        v13 = (__int64)*v11;
        while ( WellKnownSidType != *(_DWORD *)(v13 + 8 * v12 + 4) )
        {
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= *((_DWORD *)v11 + 2) )
            goto LABEL_12;
        }
        v10 = *(_DWORD *)(v13 + 8 * v12);
        goto LABEL_15;
      }
LABEL_12:
      ++v5;
      v11 += 3;
    }
    while ( v5 < 0xD );
    if ( WellKnownSidType != WinNtAuthoritySid )
      goto LABEL_43;
    v5 = 4;
    goto LABEL_60;
  }
LABEL_15:
  if ( v5 == 8 )
    goto LABEL_18;
  if ( v5 > 8 )
  {
    if ( v5 == 9 )
    {
      v14 = (WellKnownSidType == WinThisOrganizationCertificateSid) + 1;
      goto LABEL_22;
    }
    if ( v5 != 10 && v5 != 11 )
    {
      v14 = 1;
      goto LABEL_22;
    }
    goto LABEL_36;
  }
  if ( v5 <= 4 )
  {
LABEL_18:
    if ( WellKnownSidType == WinNtAuthoritySid )
    {
LABEL_60:
      v14 = 0;
      goto LABEL_22;
    }
    if ( WellKnownSidType != WinThisOrganizationCertificateSid )
    {
      v14 = 1;
      if ( WellKnownSidType == WinUserModeDriversSid )
        v14 = 6;
      goto LABEL_22;
    }
LABEL_36:
    v14 = 2;
    goto LABEL_22;
  }
  if ( v5 != 6 )
    goto LABEL_36;
  if ( !DomainSid )
    goto LABEL_43;
  v20 = *RtlSubAuthorityCountSid(DomainSid);
  if ( v20 == 15 )
    goto LABEL_43;
  v14 = v20 + 1;
LABEL_22:
  v15 = RtlLengthRequiredSid(v14);
  v16 = *cbSid < v15;
  *cbSid = v15;
  if ( v16 )
  {
    v19 = 122;
    goto LABEL_50;
  }
  if ( !pSid )
  {
LABEL_43:
    v19 = 87;
LABEL_50:
    RtlSetLastWin32Error(v19);
    return 0;
  }
  if ( v5 <= 5 || v5 != 6 )
  {
    v17 = RtlInitializeSid(pSid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v5, v14);
    if ( v17 >= 0 )
    {
      switch ( v5 )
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
          if ( WellKnownSidType == WinUserModeDriversSid && v5 == 4 )
          {
            *RtlSubAuthoritySid(pSid, 0) = 84;
            v22 = RtlSubAuthoritySid(pSid, 1u);
            memset_0(v22, 0, 4LL * (v14 - 1));
          }
          break;
      }
      goto LABEL_32;
    }
    goto LABEL_64;
  }
  v17 = RtlCopySid(v15, pSid, DomainSid);
  if ( v17 < 0 )
  {
LABEL_64:
    BaseSetLastNTError(v17);
    return 0;
  }
  v21 = RtlSubAuthorityCountSid(pSid);
  ++*v21;
LABEL_32:
  if ( v14 )
    *RtlSubAuthoritySid(pSid, (unsigned int)v14 - 1) = v10;
  return 1;
}
