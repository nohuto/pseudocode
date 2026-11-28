/*
 * XREFs of ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800F1EF0
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800F23F0 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800F2700 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x1802C4190 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 */

__int64 __fastcall CSidResolver::_ResolveSingleSid(
        CSidResolver *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  unsigned int v5; // edi
  _UNICODE_STRING *p_DestinationString; // rcx
  NTSTATUS v7; // eax
  CSidResolver *v8; // rcx
  unsigned int v9; // r8d
  int Error; // ebx
  PLSA_TRANSLATED_NAME v11; // rdi
  PSID v12; // r13
  PLSA_REFERENCED_DOMAIN_LIST v13; // r14
  __int64 v14; // rdx
  SID_NAME_USE Use; // ecx
  BOOL v16; // ebx
  BOOL v17; // esi
  __int64 DomainIndex; // rax
  unsigned __int64 v19; // r11
  signed __int64 v20; // r8
  unsigned __int16 *v21; // rcx
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  unsigned __int64 v24; // r10
  unsigned __int16 *v25; // rdx
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  __int64 v28; // rcx
  unsigned __int16 *v29; // rax
  __int64 v30; // rdx
  unsigned __int16 *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  char *v34; // rdx
  unsigned __int16 v35; // r10
  __int64 v36; // rcx
  unsigned __int16 *v37; // rax
  unsigned __int16 *v38; // rax
  __int64 v39; // r9
  unsigned __int64 v40; // rdx
  char *v41; // r8
  unsigned __int16 v42; // cx
  __m128i pszStr1; // [rsp+40h] [rbp-C0h]
  LPCWSTR pszStr1a[2]; // [rsp+40h] [rbp-C0h]
  PSID Sids; // [rsp+58h] [rbp-A8h] BYREF
  PLSA_TRANSLATED_NAME Names; // [rsp+60h] [rbp-A0h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+68h] [rbp-98h] BYREF
  PVOID PolicyHandle; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v54[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v55[392]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v5 = a4;
  Sids = a3;
  if ( a5 )
    *a5 = 0LL;
  p_DestinationString = 0LL;
  if ( a2 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    p_DestinationString = &DestinationString;
  }
  memset(&ObjectAttributes.RootDirectory, 0, 40);
  ObjectAttributes.Length = 0;
  v7 = LsaOpenPolicy(p_DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  Error = v7 | 0x10000000;
  if ( v7 >= 0 )
  {
    Names = 0LL;
    ReferencedDomains = 0LL;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_SingleSidToNameLookup_Start);
    Error = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_SingleSidToNameLookup_Stop);
    if ( (int)(Error + 0x80000000) >= 0 && Error != -805306253 )
    {
LABEL_63:
      LsaClose(PolicyHandle);
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_88;
    }
    v11 = Names;
    v12 = Sids;
    v13 = ReferencedDomains;
    if ( a5 )
      *a5 = 0LL;
    LODWORD(v14) = nChar;
    if ( !nChar )
    {
      if ( LoadStringW(g_hinst, 0x230Du, Buffer, 16) )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( Buffer[v14] );
        nChar = v14;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_84;
        LODWORD(v14) = nChar;
      }
    }
    Use = v11->Use;
    v16 = ((v11->Use - 3) & 0xFFFFFFFA) != 0 || Use == SidTypeAlias;
    v17 = ((Use - 5) & 0xFFFFFFFC) != 0 || Use == SidTypeDeletedAccount;
    DomainIndex = v11->DomainIndex;
    if ( (int)DomainIndex < 0
      || (unsigned int)DomainIndex >= v13->Entries
      || v17
      && (pszStr1 = (__m128i)v13->Domains[DomainIndex].Name,
          (_DWORD)v14 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1)
      && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], Buffer, v14) )
    {
      v17 = 0;
    }
    if ( v16 )
    {
      v19 = (unsigned __int64)v11->Name.Length >> 1;
      if ( v19 > 0x7FFFFFFE )
      {
        v54[0] = 0;
      }
      else
      {
        v20 = (char *)v11->Name.Buffer - (char *)v54;
        v21 = v54;
        v22 = 257LL;
        while ( v22 + v19 - 257 )
        {
          v23 = *(unsigned __int16 *)((char *)v21 + v20);
          if ( !v23 )
            break;
          *v21++ = v23;
          if ( !--v22 )
          {
            --v21;
            break;
          }
        }
        *v21 = 0;
      }
      if ( v17 )
      {
        *(LSA_UNICODE_STRING *)pszStr1a = v13->Domains[v11->DomainIndex].Name;
        v24 = (unsigned __int64)(unsigned __int16)_mm_cvtsi128_si32(*(__m128i *)pszStr1a) >> 1;
        if ( v24 > 0x7FFFFFFE )
        {
          v55[0] = 0;
        }
        else
        {
          v25 = v55;
          v26 = 386LL;
          while ( v26 + v24 - 386 )
          {
            v27 = *(unsigned __int16 *)((char *)v25 + (char *)pszStr1a[1] - (char *)v55);
            if ( !v27 )
              break;
            *v25++ = v27;
            if ( !--v26 )
            {
              --v25;
              break;
            }
          }
          *v25 = 0;
        }
        v28 = 386LL;
        v29 = v55;
        while ( *v29 )
        {
          ++v29;
          if ( !--v28 )
            goto LABEL_48;
        }
        v30 = 386 - v28;
        v31 = &v55[386 - v28];
        v32 = 386 - v30;
        if ( v30 == 386 )
          goto LABEL_87;
        v33 = 2147483646LL;
        v34 = (char *)((char *)L"\\" - (char *)v31);
        while ( v33 )
        {
          v35 = *(unsigned __int16 *)((char *)v31 + (_QWORD)v34);
          if ( !v35 )
            break;
          *v31 = v35;
          --v33;
          ++v31;
          if ( !--v32 )
            goto LABEL_87;
        }
        if ( !v32 )
LABEL_87:
          --v31;
        *v31 = 0;
LABEL_48:
        v36 = 386LL;
        v37 = v55;
        while ( *v37 )
        {
          ++v37;
          if ( !--v36 )
            goto LABEL_59;
        }
        if ( v19 <= 0x7FFFFFFE )
        {
          v38 = &v55[386 - v36];
          v39 = v36;
          v40 = v19;
          v41 = (char *)((char *)v54 - (char *)v38);
          while ( v40 )
          {
            v42 = *(unsigned __int16 *)((char *)v38 + (_QWORD)v41);
            if ( !v42 )
              break;
            *v38 = v42;
            --v40;
            ++v38;
            if ( !--v39 )
            {
              --v38;
              break;
            }
          }
          *v38 = 0;
        }
      }
      else
      {
        StringCchCopyW((char *)v55, 386LL, (char *)v54);
      }
LABEL_59:
      v5 = a4;
      Error = CSidResolver::_GetUserName(this, v54, v55, v12, a4, a5);
      goto LABEL_60;
    }
    Error = -2147023559;
LABEL_84:
    v5 = a4;
LABEL_60:
    if ( Error >= 0 )
      Error = 0;
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
    goto LABEL_63;
  }
LABEL_88:
  if ( (v5 & 0x10000000) != 0 )
    Error = CSidResolver::_CheckAndConvertToStringSid(v8, Sids, v9, a5);
  if ( Error >= 0 )
    return 1;
  return (unsigned int)Error;
}
