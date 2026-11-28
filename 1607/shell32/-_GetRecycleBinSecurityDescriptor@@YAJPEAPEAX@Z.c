/*
 * XREFs of ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800A9A04
 * Callers:
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x180019B54 (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800C742C (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     SHGetUserSid @ 0x1800AB184 (SHGetUserSid.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetRecycleBinSecurityDescriptor(PSECURITY_DESCRIPTOR *SecurityDescriptor)
{
  __int64 v2; // rcx
  int Error; // ebx
  __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  WCHAR *v6; // rdi
  __int64 v7; // rcx
  LPCWSTR StringSecurityDescriptor; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF

  *SecurityDescriptor = 0LL;
  Error = SHGetUserSid(SecurityDescriptor, &hMem);
  if ( Error >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)hMem + v4) );
    Error = _AllocArray<unsigned short,CTLocalAllocPolicy>(v2, 64, v4 + 72, &StringSecurityDescriptor);
    if ( Error >= 0 )
    {
      v5 = v4 + 72;
      v6 = (WCHAR *)StringSecurityDescriptor;
      Error = StringCchPrintfW(
                (unsigned __int16 *)StringSecurityDescriptor,
                v5,
                L"D:P(A;CIOI;GA;;;BA)(A;CIOI;GA;;;SY)(A;CIOI;GA;;;%s)S:(ML;CIOIIO;1;;;LW)",
                hMem);
      if ( Error >= 0 )
      {
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v6, 1u, SecurityDescriptor, 0LL) )
          Error = 0;
        else
          Error = ResultFromKnownLastError(v7);
      }
      LocalFree(v6);
    }
    LocalFree(hMem);
  }
  return (unsigned int)Error;
}
