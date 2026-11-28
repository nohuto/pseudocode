/*
 * XREFs of ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x1802C37C0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18021EA68 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x1802C4190 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     FreeResolvedUserNameList @ 0x1802C48B8 (FreeResolvedUserNameList.c)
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
  unsigned int v7; // esi
  __int64 v8; // rbx
  unsigned int v11; // eax
  int UserNameFromLsaStructures; // r14d
  char *v13; // r15
  int v14; // r12d
  __int64 v15; // rcx
  int v16; // eax
  NTSTATUS v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // r13
  unsigned __int16 **v21; // rdi
  CSidResolver *v22; // rcx
  unsigned int v23; // r8d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v26; // ecx
  int v28; // [rsp+30h] [rbp-99h]
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+58h] [rbp-71h] BYREF
  PLSA_TRANSLATED_NAME Names; // [rsp+60h] [rbp-69h] BYREF
  PVOID PolicyHandle; // [rsp+68h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-59h] BYREF
  void *v36; // [rsp+78h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-39h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a3;
  *a6 = 0LL;
  if ( !a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_ResolveSids_Start);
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
  v36 = 0LL;
  v13 = 0LL;
  if ( UserNameFromLsaStructures >= 0 )
  {
    v16 = CTCoAllocPolicy::Alloc((void *)v15, 1, (unsigned int)v15, &v36);
    v13 = (char *)v36;
    UserNameFromLsaStructures = v16;
    if ( v16 >= 0 )
    {
      *(_DWORD *)v36 = v8;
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
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_MultipleSidsToNamesLookup_Start);
    UserNameFromLsaStructures = LsaLookupSids(PolicyHandle, v8, a4, &ReferencedDomains, &Names) | 0x10000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_MultipleSidsToNamesLookup_Stop);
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
    v18 = 0;
    UserNameFromLsaStructures = 0;
    v28 = 0;
    do
    {
      if ( v18 >= (unsigned int)v8 )
        break;
      v19 = v18;
      v20 = 16LL * v18;
      v21 = (unsigned __int16 **)&v13[v20 + 16];
      UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                    (CSidResolver *)((char *)this - 8),
                                    &Names[v18],
                                    ReferencedDomains,
                                    a4[v18],
                                    a5,
                                    v21);
      if ( UserNameFromLsaStructures < 0 )
      {
        v14 = 0;
        *(_DWORD *)&v13[v20 + 8] = 0;
        if ( (a5 & 0x10000000) != 0 )
        {
          UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(
                                        v22,
                                        a4[v19],
                                        v23,
                                        (unsigned __int16 **)&v13[v20 + 16]);
          if ( UserNameFromLsaStructures < 0 )
            *v21 = 0LL;
        }
      }
      else
      {
        *(_DWORD *)&v13[v20 + 8] = 1;
        LODWORD(v36) = 0;
        WORD2(v36) = 2816;
        SidIdentifierAuthority = GetSidIdentifierAuthority(a4[v19]);
        if ( SidIdentifierAuthority )
        {
          v26 = *(_DWORD *)SidIdentifierAuthority->Value - (_DWORD)v36;
          if ( *(_DWORD *)SidIdentifierAuthority->Value == (_DWORD)v36 )
            v26 = *(unsigned __int16 *)&SidIdentifierAuthority->Value[4] - WORD2(v36);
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
              CoTaskMemFree(*v21);
              *v21 = 0LL;
              UserNameFromLsaStructures = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)ppv + 56LL))(
                                            ppv,
                                            a4[v28],
                                            &v13[v20 + 16]);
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
                  *(_DWORD *)&v13[v20 + 8] = 0;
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
      v18 = ++v28;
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
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_ResolveSids_Stop);
  if ( UserNameFromLsaStructures < 0 )
    return (unsigned int)UserNameFromLsaStructures;
  else
    LOBYTE(v7) = v14 == 0;
  return v7;
}
