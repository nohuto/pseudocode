/*
 * XREFs of ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x180263310
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x180199D34 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x1802639D0 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     FreeResolvedUserNameList @ 0x1802640D8 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall CSidResolver::ResolveSids(
        CSidResolver *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        PSID *a4,
        unsigned int a5,
        struct _RESOLVED_USERNAME_LIST **a6)
{
  struct _RESOLVED_USERNAME_LIST **v6; // r12
  unsigned int v7; // ebx
  __int64 v9; // r13
  unsigned int v11; // edx
  void *v12; // rcx
  signed int UserNameFromLsaStructures; // edi
  char *v14; // rsi
  BOOL v15; // r14d
  unsigned int v16; // eax
  int v17; // eax
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // r15d
  unsigned int v22; // eax
  __int64 v23; // r12
  __int64 v24; // r15
  CSidResolver *v25; // rcx
  unsigned int v26; // r8d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v29; // ecx
  LPVOID v30; // rcx
  __int64 v31; // rcx
  int v33; // [rsp+30h] [rbp-99h]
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
  v9 = a3;
  *a6 = 0LL;
  if ( !a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &ResolveUserNames_ResolveSids_Start);
  v11 = -1;
  v12 = (void *)(16 * v9);
  UserNameFromLsaStructures = -2147024362;
  v14 = 0LL;
  if ( (unsigned __int64)(16 * v9) <= 0xFFFFFFFF )
  {
    v16 = (_DWORD)v12 + 8;
    v41 = 0LL;
    if ( (int)v12 + 8 >= (unsigned int)v12 )
      v11 = (_DWORD)v12 + 8;
    UserNameFromLsaStructures = v16 < (unsigned int)v12 ? 0x80070216 : 0;
    if ( v16 >= (unsigned int)v12 )
    {
      v17 = CTCoAllocPolicy::Alloc(v12, 1, v11, &v41);
      v14 = (char *)v41;
      UserNameFromLsaStructures = v17;
      if ( v17 >= 0 )
      {
        *(_DWORD *)v41 = v9;
        if ( !RtlCreateUnicodeString(&DestinationString, a2) )
          UserNameFromLsaStructures = -2147024882;
      }
    }
    v15 = 0;
    if ( UserNameFromLsaStructures >= 0 )
    {
      Names = 0LL;
      ReferencedDomains = 0LL;
      ObjectAttributes.Length = 0;
      memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
      v18 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
      UserNameFromLsaStructures = v18 | 0x10000000;
      if ( v18 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
          TemplateEventDescriptor(v19, &ResolveUserNames_MultipleSidsToNamesLookup_Start);
        v21 = LsaLookupSids(PolicyHandle, v9, a4, &ReferencedDomains, &Names) | 0x10000000;
        UserNameFromLsaStructures = v21;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
          TemplateEventDescriptor(v20, &ResolveUserNames_MultipleSidsToNamesLookup_Stop);
        if ( (int)(v21 + 0x80000000) < 0 || v21 == -805306253 )
        {
          v33 = 0;
          UserNameFromLsaStructures = 0;
          v15 = v21 >= 0;
          v22 = 0;
          do
          {
            if ( v22 >= (unsigned int)v9 )
              break;
            v23 = v22;
            v24 = 16LL * v22;
            v36 = (unsigned __int16 **)&v14[v24 + 16];
            UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                          (CSidResolver *)((char *)this - 8),
                                          &Names[v22],
                                          ReferencedDomains,
                                          a4[v22],
                                          a5,
                                          v36);
            if ( UserNameFromLsaStructures < 0 )
            {
              v15 = 0;
              *(_DWORD *)&v14[v24 + 8] = 0;
              if ( (a5 & 0x10000000) != 0 )
              {
                UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v25, a4[v23], v26, v36);
                if ( UserNameFromLsaStructures < 0 )
                  *v36 = 0LL;
              }
            }
            else
            {
              *(_DWORD *)&v14[v24 + 8] = 1;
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
                    CoTaskMemFree(*(LPVOID *)&v14[v24 + 16]);
                    v30 = ppv;
                    *(_QWORD *)&v14[v24 + 16] = 0LL;
                    UserNameFromLsaStructures = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)v30 + 56LL))(
                                                  v30,
                                                  a4[v23],
                                                  &v14[v24 + 16]);
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                    if ( UserNameFromLsaStructures < 0 )
                    {
                      if ( UserNameFromLsaStructures == -2147023728 )
                      {
                        UserNameFromLsaStructures = 0;
                      }
                      else
                      {
                        v15 = 0;
                        *(_DWORD *)&v14[v24 + 8] = 0;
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
            v22 = ++v33;
          }
          while ( UserNameFromLsaStructures >= 0 );
          v6 = a6;
        }
        LsaFreeMemory(Names);
        LsaFreeMemory(ReferencedDomains);
        LsaClose(PolicyHandle);
      }
      RtlFreeUnicodeString(&DestinationString);
      if ( UserNameFromLsaStructures >= 0 )
        goto LABEL_44;
    }
  }
  else
  {
    v15 = 0;
  }
  FreeResolvedUserNameList(v14);
  v14 = 0LL;
LABEL_44:
  *v6 = (struct _RESOLVED_USERNAME_LIST *)v14;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(v31, (const EVENT_DESCRIPTOR *)"^D");
  if ( UserNameFromLsaStructures < 0 )
    return (unsigned int)UserNameFromLsaStructures;
  else
    LOBYTE(v7) = !v15;
  return v7;
}
