/*
 * XREFs of IsWellKnownSid @ 0x180052D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsWellKnownSid(PSID pSid, WELL_KNOWN_SID_TYPE WellKnownSidType)
{
  PSID_IDENTIFIER_AUTHORITY v4; // r14
  BOOL v5; // ebp
  UCHAR v6; // di
  int v7; // ecx
  PULONG v8; // rax
  int v9; // ecx
  _DWORD *v10; // rsi
  unsigned int v11; // ebx
  ULONG v12; // edx
  __int64 v13; // rax
  _DWORD *i; // rcx
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // rcx
  int v19; // ecx
  PULONG v20; // rax
  int v21; // ecx
  int v22; // ecx

  if ( RtlValidSid(pSid) )
  {
    RtlSetLastWin32Error(0);
    v4 = RtlIdentifierAuthoritySid(pSid);
    if ( v4 )
    {
      v5 = 1;
      v6 = *RtlSubAuthorityCountSid(pSid);
      if ( !v6 )
      {
        v21 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v21 = *(unsigned __int16 *)&v4->Value[4] - 1280;
        if ( !v21 )
        {
          v9 = 7;
          goto LABEL_24;
        }
        return 0;
      }
      if ( v6 == 1 )
      {
        v16 = 0LL;
        while ( 1 )
        {
          v17 = *(_DWORD *)v4->Value - *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v16);
          if ( *(_DWORD *)v4->Value == *((_DWORD *)&KnownAuthoritiesAndDomains + 6 * v16) )
            v17 = *(unsigned __int16 *)&v4->Value[4] - *((unsigned __int16 *)&KnownAuthoritiesAndDomains + 12 * v16 + 2);
          if ( !v17 )
            break;
          v16 = (unsigned int)(v16 + 1);
          if ( (unsigned int)v16 >= 0xD )
            goto LABEL_50;
        }
        v18 = 3 * v16;
        v10 = (_DWORD *)*((_QWORD *)&KnownAuthoritiesAndDomains + v18 + 1);
        v11 = *((_DWORD *)&KnownAuthoritiesAndDomains + 2 * v18 + 4);
        if ( v10 )
          goto LABEL_12;
LABEL_50:
        v22 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v22 = *(unsigned __int16 *)&v4->Value[4] - 4096;
        if ( v22 )
          return 0;
        v10 = &SecurityMandatorySids;
        v11 = 6;
      }
      else
      {
        v7 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v7 = *(unsigned __int16 *)&v4->Value[4] - 1280;
        if ( !v7 )
        {
          v8 = RtlSubAuthoritySid(pSid, 0);
          if ( *v8 == 32 )
          {
            if ( v6 != 2 )
              return 0;
            v10 = &BuiltinDomainSids;
            v11 = 31;
            goto LABEL_12;
          }
          v9 = 21;
          switch ( *v8 )
          {
            case 0x15u:
              if ( v6 != 5 )
                return 0;
              v10 = &AccountDomainSids;
              v11 = 22;
              goto LABEL_12;
            case 5u:
              if ( v6 == 3 )
                goto LABEL_24;
              return 0;
            case 0x40u:
              if ( v6 != 2 )
                return 0;
              v10 = &SecurityPackageSids;
              v11 = 3;
              goto LABEL_12;
          }
          if ( *v8 != 65 )
          {
            if ( *v8 == 84
              && v6 == 6
              && !*RtlSubAuthoritySid(pSid, 1u)
              && !*RtlSubAuthoritySid(pSid, 2u)
              && !*RtlSubAuthoritySid(pSid, 3u)
              && !*RtlSubAuthoritySid(pSid, 4u)
              && !*RtlSubAuthoritySid(pSid, 5u) )
            {
              v9 = 98;
              goto LABEL_24;
            }
            return 0;
          }
          if ( v6 != 2 )
            return 0;
          v10 = &CredTypeSids;
          goto LABEL_42;
        }
        v19 = *(_DWORD *)v4->Value;
        if ( !*(_DWORD *)v4->Value )
          v19 = *(unsigned __int16 *)&v4->Value[4] - 3840;
        if ( v19 )
          return 0;
        v20 = RtlSubAuthoritySid(pSid, 0);
        if ( *v20 == 2 )
        {
          if ( v6 != 2 )
            return 0;
          v10 = &ApplicationPackageTypeSids;
LABEL_42:
          v11 = 1;
LABEL_12:
          v12 = *RtlSubAuthoritySid(pSid, (unsigned int)v6 - 1);
          v13 = 0LL;
          if ( v11 )
          {
            for ( i = v10; v12 != *i; i += 2 )
            {
              v13 = (unsigned int)(v13 + 1);
              if ( (unsigned int)v13 >= v11 )
                return 0;
            }
            v9 = v10[2 * v13 + 1];
LABEL_24:
            if ( v9 == WellKnownSidType )
              return v5;
          }
          return 0;
        }
        if ( v6 != 2 || *v20 != 3 )
          return 0;
        v10 = &ApplicationCapabilityTypeSids;
        v11 = 12;
      }
      if ( !v10 )
        return 0;
      goto LABEL_12;
    }
  }
  return 0;
}
