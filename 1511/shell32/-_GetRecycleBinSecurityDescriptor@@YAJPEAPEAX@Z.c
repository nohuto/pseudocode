/*
 * XREFs of ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800B47DC
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800B40B8 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x1802C1DB4 (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHGetUserSid @ 0x1800AEBA8 (SHGetUserSid.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetRecycleBinSecurityDescriptor(PSECURITY_DESCRIPTOR *SecurityDescriptor)
{
  __int64 v2; // rcx
  int Error; // ebx
  __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  WCHAR *v6; // rdi
  LPCWSTR StringSecurityDescriptor; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF

  *SecurityDescriptor = 0LL;
  Error = SHGetUserSid(SecurityDescriptor, (LPWSTR *)&hMem);
  if ( Error >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)hMem + v4) );
    Error = _AllocArray<unsigned short,CTLocalAllocPolicy>(v2, 64LL, v4 + 72, &StringSecurityDescriptor);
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
          Error = ResultFromKnownLastError();
      }
      LocalFree(v6);
    }
    LocalFree(hMem);
  }
  return (unsigned int)Error;
}
