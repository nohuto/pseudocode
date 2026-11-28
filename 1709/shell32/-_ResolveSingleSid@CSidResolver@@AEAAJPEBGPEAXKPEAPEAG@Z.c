/*
 * XREFs of ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1800A53A0
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800A5060 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800A5870 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x180260814 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 */

__int64 __fastcall CSidResolver::_ResolveSingleSid(
        CSidResolver *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  unsigned int v5; // edi
  _UNICODE_STRING *p_DestinationString; // rbx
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
  unsigned __int16 *v20; // rax
  unsigned __int64 v21; // r11
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  signed __int64 v24; // r9
  unsigned __int16 v25; // cx
  unsigned __int16 *v26; // r8
  __m128i Name; // xmm2
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r10
  unsigned __int16 v31; // ax
  unsigned __int16 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned __int16 *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  char *v38; // rdx
  unsigned __int16 v39; // r10
  __int64 v40; // rcx
  unsigned __int16 *v41; // rax
  unsigned __int16 *v42; // rax
  __int64 v43; // r9
  unsigned __int64 v44; // rdx
  char *v45; // r8
  unsigned __int16 v46; // cx
  __int64 v48; // rcx
  __m128i pszStr1; // [rsp+40h] [rbp-C0h]
  PLSA_TRANSLATED_NAME Names; // [rsp+58h] [rbp-A8h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sids; // [rsp+68h] [rbp-98h] BYREF
  PVOID PolicyHandle; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v58[392]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v59[264]; // [rsp+3D0h] [rbp+2D0h] BYREF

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
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  v7 = LsaOpenPolicy(p_DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  Error = v7 | 0x10000000;
  if ( v7 >= 0 )
  {
    Names = 0LL;
    ReferencedDomains = 0LL;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0((__int64)v8, (__int64)&ResolveUserNames_SingleSidToNameLookup_Start);
    Error = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      McTemplateU0(v11, (__int64)&ResolveUserNames_SingleSidToNameLookup_Stop);
    if ( (int)(Error + 0x80000000) >= 0 && Error != -805306253 )
    {
LABEL_58:
      LsaClose(PolicyHandle);
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_81;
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
        Error = ResultFromKnownLastError(v48);
        if ( Error < 0 )
          goto LABEL_79;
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
      v20 = v59;
      v21 = (unsigned __int64)v12->Name.Length >> 1;
      v22 = 257LL;
      v23 = v21;
      v24 = (char *)v12->Name.Buffer - (char *)v59;
      while ( v23 )
      {
        v25 = *(unsigned __int16 *)((char *)v20 + v24);
        if ( !v25 )
          break;
        *v20 = v25;
        --v23;
        ++v20;
        if ( !--v22 )
        {
          --v20;
          break;
        }
      }
      *v20 = 0;
      if ( v18 )
      {
        v26 = v58;
        Name = (__m128i)v14->Domains[v12->DomainIndex].Name;
        v28 = 386LL;
        v29 = (unsigned __int64)(unsigned __int16)_mm_cvtsi128_si32(Name) >> 1;
        v30 = _mm_srli_si128(Name, 8).m128i_u64[0] - (_QWORD)v58;
        while ( v28 + v29 - 386 )
        {
          v31 = *(unsigned __int16 *)((char *)v26 + v30);
          if ( !v31 )
            break;
          *v26++ = v31;
          if ( !--v28 )
          {
            --v26;
            break;
          }
        }
        *v26 = 0;
        v32 = v58;
        v33 = 386LL;
        while ( *v32 )
        {
          ++v32;
          if ( !--v33 )
            goto LABEL_44;
        }
        v34 = 386 - v33;
        v35 = &v58[386 - v33];
        v36 = 386 - v34;
        if ( v34 == 386 )
          goto LABEL_80;
        v37 = 2147483646LL;
        v38 = (char *)((char *)L"\\" - (char *)v35);
        while ( v37 )
        {
          v39 = *(unsigned __int16 *)((char *)v35 + (_QWORD)v38);
          if ( !v39 )
            break;
          *v35 = v39;
          --v37;
          ++v35;
          if ( !--v36 )
            goto LABEL_80;
        }
        if ( !v36 )
LABEL_80:
          --v35;
        *v35 = 0;
LABEL_44:
        v40 = 386LL;
        v41 = v58;
        while ( *v41 )
        {
          ++v41;
          if ( !--v40 )
            goto LABEL_54;
        }
        v42 = &v58[386 - v40];
        v43 = v40;
        v44 = v21;
        v45 = (char *)((char *)v59 - (char *)v42);
        while ( v44 )
        {
          v46 = *(unsigned __int16 *)((char *)v42 + (_QWORD)v45);
          if ( !v46 )
            break;
          *v42 = v46;
          --v44;
          ++v42;
          if ( !--v43 )
          {
            --v42;
            break;
          }
        }
        *v42 = 0;
      }
      else
      {
        StringCchCopyW(v58, 0x182uLL, v59);
      }
LABEL_54:
      v5 = a4;
      Error = CSidResolver::_GetUserName(this, v59, v58, v13, a4, a5);
      goto LABEL_55;
    }
    Error = -2147023559;
LABEL_79:
    v5 = a4;
LABEL_55:
    if ( Error >= 0 )
      Error = 0;
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
    goto LABEL_58;
  }
LABEL_81:
  if ( (v5 & 0x10000000) != 0 )
    Error = CSidResolver::_CheckAndConvertToStringSid(v8, Sids, v9, a5);
  if ( Error >= 0 )
    return 1;
  return (unsigned int)Error;
}
