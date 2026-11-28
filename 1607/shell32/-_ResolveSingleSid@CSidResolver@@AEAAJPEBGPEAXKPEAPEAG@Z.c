/*
 * XREFs of ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x180106550
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x180106210 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180106A50 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x18030F990 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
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
  __int64 v11; // rcx
  PLSA_TRANSLATED_NAME v12; // rdi
  PSID v13; // r13
  PLSA_REFERENCED_DOMAIN_LIST v14; // r14
  __int64 v15; // rdx
  SID_NAME_USE Use; // ecx
  BOOL v17; // ebx
  BOOL v18; // esi
  __int64 DomainIndex; // rax
  unsigned __int64 v20; // r11
  signed __int64 v21; // r8
  unsigned __int16 *v22; // rcx
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  unsigned __int64 v25; // r10
  unsigned __int16 *v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 v28; // ax
  __int64 v29; // rcx
  unsigned __int16 *v30; // rax
  __int64 v31; // rdx
  unsigned __int16 *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r8
  char *v35; // rdx
  unsigned __int16 v36; // r10
  __int64 v37; // rcx
  unsigned __int16 *v38; // rax
  unsigned __int16 *v39; // rax
  __int64 v40; // r9
  unsigned __int64 v41; // rdx
  char *v42; // r8
  unsigned __int16 v43; // cx
  __m128i pszStr1; // [rsp+40h] [rbp-C0h]
  LPCWSTR pszStr1a[2]; // [rsp+40h] [rbp-C0h]
  PLSA_TRANSLATED_NAME Names; // [rsp+58h] [rbp-A8h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sids; // [rsp+68h] [rbp-98h] BYREF
  PVOID PolicyHandle; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v55[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v56[392]; // [rsp+2D0h] [rbp+1D0h] BYREF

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
      TemplateEventDescriptor((__int64)v8, &ResolveUserNames_SingleSidToNameLookup_Start);
    Error = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(v11, &ResolveUserNames_SingleSidToNameLookup_Stop);
    if ( (int)(Error + 0x80000000) >= 0 && Error != -805306253 )
    {
LABEL_63:
      LsaClose(PolicyHandle);
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_88;
    }
    v12 = Names;
    v13 = Sids;
    v14 = ReferencedDomains;
    if ( a5 )
      *a5 = 0LL;
    LODWORD(v15) = nChar;
    if ( !nChar )
    {
      if ( LoadStringW(g_hinst, 0x230Du, Buffer, 16) )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( Buffer[v15] );
        nChar = v15;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_84;
        LODWORD(v15) = nChar;
      }
    }
    Use = v12->Use;
    v17 = ((v12->Use - 3) & 0xFFFFFFFA) != 0 || Use == SidTypeAlias;
    v18 = ((Use - 5) & 0xFFFFFFFC) != 0 || Use == SidTypeDeletedAccount;
    DomainIndex = v12->DomainIndex;
    if ( (int)DomainIndex < 0
      || (unsigned int)DomainIndex >= v14->Entries
      || v18
      && (pszStr1 = (__m128i)v14->Domains[DomainIndex].Name,
          (_DWORD)v15 == (unsigned __int16)_mm_cvtsi128_si32(pszStr1) >> 1)
      && !StrCmpNICW((LPCWSTR)pszStr1.m128i_i64[1], Buffer, v15) )
    {
      v18 = 0;
    }
    if ( v17 )
    {
      v20 = (unsigned __int64)v12->Name.Length >> 1;
      if ( v20 > 0x7FFFFFFE )
      {
        v55[0] = 0;
      }
      else
      {
        v21 = (char *)v12->Name.Buffer - (char *)v55;
        v22 = v55;
        v23 = 257LL;
        while ( v23 + v20 - 257 )
        {
          v24 = *(unsigned __int16 *)((char *)v22 + v21);
          if ( !v24 )
            break;
          *v22++ = v24;
          if ( !--v23 )
          {
            --v22;
            break;
          }
        }
        *v22 = 0;
      }
      if ( v18 )
      {
        *(LSA_UNICODE_STRING *)pszStr1a = v14->Domains[v12->DomainIndex].Name;
        v25 = (unsigned __int64)(unsigned __int16)_mm_cvtsi128_si32(*(__m128i *)pszStr1a) >> 1;
        if ( v25 > 0x7FFFFFFE )
        {
          v56[0] = 0;
        }
        else
        {
          v26 = v56;
          v27 = 386LL;
          while ( v27 + v25 - 386 )
          {
            v28 = *(unsigned __int16 *)((char *)v26 + (char *)pszStr1a[1] - (char *)v56);
            if ( !v28 )
              break;
            *v26++ = v28;
            if ( !--v27 )
            {
              --v26;
              break;
            }
          }
          *v26 = 0;
        }
        v29 = 386LL;
        v30 = v56;
        while ( *v30 )
        {
          ++v30;
          if ( !--v29 )
            goto LABEL_48;
        }
        v31 = 386 - v29;
        v32 = &v56[386 - v29];
        v33 = 386 - v31;
        if ( v31 == 386 )
          goto LABEL_87;
        v34 = 2147483646LL;
        v35 = (char *)((char *)L"\\" - (char *)v32);
        while ( v34 )
        {
          v36 = *(unsigned __int16 *)((char *)v32 + (_QWORD)v35);
          if ( !v36 )
            break;
          *v32 = v36;
          --v34;
          ++v32;
          if ( !--v33 )
            goto LABEL_87;
        }
        if ( !v33 )
LABEL_87:
          --v32;
        *v32 = 0;
LABEL_48:
        v37 = 386LL;
        v38 = v56;
        while ( *v38 )
        {
          ++v38;
          if ( !--v37 )
            goto LABEL_59;
        }
        if ( v20 <= 0x7FFFFFFE )
        {
          v39 = &v56[386 - v37];
          v40 = v37;
          v41 = v20;
          v42 = (char *)((char *)v55 - (char *)v39);
          while ( v41 )
          {
            v43 = *(unsigned __int16 *)((char *)v39 + (_QWORD)v42);
            if ( !v43 )
              break;
            *v39 = v43;
            --v41;
            ++v39;
            if ( !--v40 )
            {
              --v39;
              break;
            }
          }
          *v39 = 0;
        }
      }
      else
      {
        StringCchCopyW((char *)v56, 386LL, (char *)v55);
      }
LABEL_59:
      v5 = a4;
      Error = CSidResolver::_GetUserName(this, v55, v56, v13, a4, a5);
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
