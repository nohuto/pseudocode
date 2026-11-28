/*
 * XREFs of ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x18025FFD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x1801958A4 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x180260814 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     FreeResolvedUserNameList @ 0x180260F18 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall CSidResolver::ResolveSids(
        __int64 this,
        const unsigned __int16 *a2,
        unsigned int a3,
        PSID *a4,
        unsigned int a5,
        struct _RESOLVED_USERNAME_LIST **a6)
{
  struct _RESOLVED_USERNAME_LIST **v6; // r13
  unsigned int v7; // ebx
  __int64 v8; // r12
  int v11; // r8d
  unsigned __int64 v12; // rax
  unsigned int v13; // edx
  signed int UserNameFromLsaStructures; // edi
  unsigned int v15; // eax
  char *v16; // rsi
  int v17; // eax
  BOOL v18; // r14d
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // r15d
  unsigned int v23; // r13d
  __int64 v24; // r15
  CSidResolver *v25; // rcx
  unsigned int v26; // r8d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v29; // ecx
  LPVOID v30; // rcx
  __int64 v31; // rcx
  __int64 v35; // [rsp+40h] [rbp-89h]
  unsigned __int16 **v36; // [rsp+48h] [rbp-81h]
  PLSA_TRANSLATED_NAME Names; // [rsp+58h] [rbp-71h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+60h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-61h] BYREF
  PVOID PolicyHandle; // [rsp+70h] [rbp-59h] BYREF
  void *v41; // [rsp+78h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-39h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = a3;
  *a6 = 0LL;
  v35 = this;
  if ( !a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0(this, (__int64)&ResolveUserNames_ResolveSids_Start);
  v11 = -1;
  v12 = 16 * v8;
  v13 = -1;
  if ( (unsigned __int64)(16 * v8) <= 0xFFFFFFFF )
    v13 = 16 * v8;
  UserNameFromLsaStructures = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v12 <= 0xFFFFFFFF )
  {
    v15 = v13 + 8;
    this = v13;
    if ( v13 + 8 >= v13 )
      v11 = v13 + 8;
    v13 = v11;
    UserNameFromLsaStructures = v15 < (unsigned int)this ? 0x80070216 : 0;
  }
  v41 = 0LL;
  v16 = 0LL;
  if ( UserNameFromLsaStructures >= 0 )
  {
    v17 = CTCoAllocPolicy::Alloc((void *)this, 1, v13, &v41);
    v16 = (char *)v41;
    UserNameFromLsaStructures = v17;
    if ( v17 >= 0 )
    {
      *(_DWORD *)v41 = v8;
      if ( !RtlCreateUnicodeString(&DestinationString, a2) )
        UserNameFromLsaStructures = -2147024882;
    }
  }
  v18 = 0;
  if ( UserNameFromLsaStructures < 0 )
    goto LABEL_45;
  Names = 0LL;
  ReferencedDomains = 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  v19 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  UserNameFromLsaStructures = v19 | 0x10000000;
  if ( v19 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0(v20, (__int64)&ResolveUserNames_MultipleSidsToNamesLookup_Start);
    v22 = LsaLookupSids(PolicyHandle, v8, a4, &ReferencedDomains, &Names) | 0x10000000;
    UserNameFromLsaStructures = v22;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0(v21, (__int64)&ResolveUserNames_MultipleSidsToNamesLookup_Stop);
    if ( (int)(v22 + 0x80000000) < 0 || v22 == -805306253 )
    {
      UserNameFromLsaStructures = 0;
      v23 = 0;
      v18 = v22 >= 0;
      do
      {
        if ( v23 >= (unsigned int)v8 )
          break;
        v24 = 16LL * v23;
        v36 = (unsigned __int16 **)&v16[v24 + 16];
        UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                      (CSidResolver *)(v35 - 8),
                                      &Names[v23],
                                      ReferencedDomains,
                                      a4[v23],
                                      a5,
                                      v36);
        if ( UserNameFromLsaStructures < 0 )
        {
          v18 = 0;
          *(_DWORD *)&v16[v24 + 8] = 0;
          if ( (a5 & 0x10000000) != 0 )
          {
            UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v25, a4[v23], v26, v36);
            if ( UserNameFromLsaStructures < 0 )
              *v36 = 0LL;
          }
        }
        else
        {
          *(_DWORD *)&v16[v24 + 8] = 1;
          LODWORD(v41) = 0;
          WORD2(v41) = 2816;
          SidIdentifierAuthority = GetSidIdentifierAuthority(a4[v23]);
          if ( SidIdentifierAuthority )
          {
            v29 = *(_DWORD *)SidIdentifierAuthority->Value - (_DWORD)v41;
            if ( *(_DWORD *)SidIdentifierAuthority->Value == (_DWORD)v41 )
              v29 = *(unsigned __int16 *)&SidIdentifierAuthority->Value[4] - WORD2(v41);
            if ( !v29 )
            {
              UserNameFromLsaStructures = CoCreateInstance(
                                            &CLSID_OnlineIdFilter,
                                            0LL,
                                            1u,
                                            &GUID_e6496873_6ddc_4709_8785_1a5b3267843b,
                                            &ppv);
              if ( UserNameFromLsaStructures >= 0 )
              {
                CoTaskMemFree(*(LPVOID *)&v16[v24 + 16]);
                v30 = ppv;
                *(_QWORD *)&v16[v24 + 16] = 0LL;
                UserNameFromLsaStructures = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)v30 + 56LL))(
                                              v30,
                                              a4[v23],
                                              &v16[v24 + 16]);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                if ( UserNameFromLsaStructures < 0 )
                {
                  if ( UserNameFromLsaStructures == -2147023728 )
                  {
                    UserNameFromLsaStructures = 0;
                  }
                  else
                  {
                    v18 = 0;
                    *(_DWORD *)&v16[v24 + 8] = 0;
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
        ++v23;
      }
      while ( UserNameFromLsaStructures >= 0 );
      v6 = a6;
    }
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
    LsaClose(PolicyHandle);
  }
  RtlFreeUnicodeString(&DestinationString);
  if ( UserNameFromLsaStructures < 0 )
  {
LABEL_45:
    FreeResolvedUserNameList(v16);
    v16 = 0LL;
  }
  *v6 = (struct _RESOLVED_USERNAME_LIST *)v16;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McTemplateU0(v31, (__int64)&ResolveUserNames_ResolveSids_Stop);
  if ( UserNameFromLsaStructures < 0 )
    return (unsigned int)UserNameFromLsaStructures;
  else
    LOBYTE(v7) = !v18;
  return v7;
}
