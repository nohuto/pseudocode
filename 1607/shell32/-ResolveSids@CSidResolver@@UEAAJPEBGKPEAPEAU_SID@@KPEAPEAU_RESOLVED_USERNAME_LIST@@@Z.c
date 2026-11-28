/*
 * XREFs of ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x18030F3A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18025AC5C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x18030F990 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     FreeResolvedUserNameList @ 0x1803100B0 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall CSidResolver::ResolveSids(
        CSidResolver *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        PSID *a4,
        unsigned int a5,
        struct _RESOLVED_USERNAME_LIST **a6)
{
  struct _RESOLVED_USERNAME_LIST **v6; // r13
  unsigned int v7; // ebx
  __int64 v8; // r15
  unsigned int v11; // eax
  int UserNameFromLsaStructures; // edi
  char *v13; // rsi
  int v14; // r14d
  __int64 v15; // rcx
  int v16; // eax
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // r13d
  __int64 v21; // r15
  CSidResolver *v22; // rcx
  unsigned int v23; // r8d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v26; // ecx
  LPVOID v27; // rcx
  __int64 v28; // rcx
  unsigned __int16 **v33; // [rsp+48h] [rbp-81h]
  PLSA_TRANSLATED_NAME Names; // [rsp+58h] [rbp-71h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+60h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-61h] BYREF
  PVOID PolicyHandle; // [rsp+70h] [rbp-59h] BYREF
  void *v38; // [rsp+78h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-39h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a3;
  *a6 = 0LL;
  if ( !a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &ResolveUserNames_ResolveSids_Start);
  v11 = 16 * v8;
  if ( (unsigned __int64)(16 * v8) > 0xFFFFFFFF )
  {
    UserNameFromLsaStructures = -2147024362;
    v13 = 0LL;
    v14 = 0;
LABEL_46:
    FreeResolvedUserNameList(v13);
    v13 = 0LL;
    goto LABEL_47;
  }
  v15 = v11 + 8;
  if ( (unsigned int)v15 < v11 )
  {
    v15 = 0xFFFFFFFFLL;
    UserNameFromLsaStructures = -2147024362;
  }
  else
  {
    UserNameFromLsaStructures = 0;
  }
  v38 = 0LL;
  v13 = 0LL;
  if ( UserNameFromLsaStructures >= 0 )
  {
    v16 = CTCoAllocPolicy::Alloc((void *)v15, 1, (unsigned int)v15, &v38);
    v13 = (char *)v38;
    UserNameFromLsaStructures = v16;
    if ( v16 >= 0 )
    {
      *(_DWORD *)v38 = v8;
      if ( !RtlCreateUnicodeString(&DestinationString, a2) )
        UserNameFromLsaStructures = -2147024882;
    }
  }
  v14 = 0;
  if ( UserNameFromLsaStructures < 0 )
    goto LABEL_46;
  Names = 0LL;
  ReferencedDomains = 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  v17 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  UserNameFromLsaStructures = v17 | 0x10000000;
  if ( v17 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(v18, &ResolveUserNames_MultipleSidsToNamesLookup_Start);
    UserNameFromLsaStructures = LsaLookupSids(PolicyHandle, v8, a4, &ReferencedDomains, &Names) | 0x10000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(v19, &ResolveUserNames_MultipleSidsToNamesLookup_Stop);
    if ( UserNameFromLsaStructures >= 0 )
    {
      v14 = 1;
    }
    else if ( UserNameFromLsaStructures != -805306253 )
    {
LABEL_44:
      LsaFreeMemory(Names);
      LsaFreeMemory(ReferencedDomains);
      LsaClose(PolicyHandle);
      goto LABEL_45;
    }
    UserNameFromLsaStructures = 0;
    v20 = 0;
    do
    {
      if ( v20 >= (unsigned int)v8 )
        break;
      v21 = 16LL * v20;
      v33 = (unsigned __int16 **)&v13[v21 + 16];
      UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                    (CSidResolver *)((char *)this - 8),
                                    &Names[v20],
                                    ReferencedDomains,
                                    a4[v20],
                                    a5,
                                    v33);
      if ( UserNameFromLsaStructures < 0 )
      {
        v14 = 0;
        *(_DWORD *)&v13[v21 + 8] = 0;
        if ( (a5 & 0x10000000) != 0 )
        {
          UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v22, a4[v20], v23, v33);
          if ( UserNameFromLsaStructures < 0 )
            *v33 = 0LL;
        }
      }
      else
      {
        *(_DWORD *)&v13[v21 + 8] = 1;
        LODWORD(v38) = 0;
        WORD2(v38) = 2816;
        SidIdentifierAuthority = GetSidIdentifierAuthority(a4[v20]);
        if ( SidIdentifierAuthority )
        {
          v26 = *(_DWORD *)SidIdentifierAuthority->Value - (_DWORD)v38;
          if ( *(_DWORD *)SidIdentifierAuthority->Value == (_DWORD)v38 )
            v26 = *(unsigned __int16 *)&SidIdentifierAuthority->Value[4] - WORD2(v38);
          if ( !v26 )
          {
            UserNameFromLsaStructures = CoCreateInstance(
                                          &CLSID_OnlineIdFilter,
                                          0LL,
                                          1u,
                                          &GUID_e6496873_6ddc_4709_8785_1a5b3267843b,
                                          &ppv);
            if ( UserNameFromLsaStructures >= 0 )
            {
              CoTaskMemFree(*(LPVOID *)&v13[v21 + 16]);
              v27 = ppv;
              *(_QWORD *)&v13[v21 + 16] = 0LL;
              UserNameFromLsaStructures = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)v27 + 56LL))(
                                            v27,
                                            a4[v20],
                                            &v13[v21 + 16]);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
              if ( UserNameFromLsaStructures < 0 )
              {
                if ( UserNameFromLsaStructures == -2147023728 )
                {
                  UserNameFromLsaStructures = 0;
                }
                else
                {
                  v14 = 0;
                  *(_DWORD *)&v13[v21 + 8] = 0;
                }
              }
            }
          }
        }
        else
        {
          LastError = GetLastError();
          UserNameFromLsaStructures = LastError;
          if ( LastError > 0 )
            UserNameFromLsaStructures = (unsigned __int16)LastError | 0x80070000;
        }
      }
      LODWORD(v8) = a3;
      ++v20;
    }
    while ( UserNameFromLsaStructures >= 0 );
    v6 = a6;
    goto LABEL_44;
  }
LABEL_45:
  RtlFreeUnicodeString(&DestinationString);
  if ( UserNameFromLsaStructures < 0 )
    goto LABEL_46;
LABEL_47:
  *v6 = (struct _RESOLVED_USERNAME_LIST *)v13;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(v28, &ResolveUserNames_ResolveSids_Stop);
  if ( UserNameFromLsaStructures < 0 )
    return (unsigned int)UserNameFromLsaStructures;
  else
    LOBYTE(v7) = v14 == 0;
  return v7;
}
