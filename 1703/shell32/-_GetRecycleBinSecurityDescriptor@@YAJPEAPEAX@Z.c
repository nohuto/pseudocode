/*
 * XREFs of ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x1800295DC
 * Callers:
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x18001DB48 (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180028E68 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x1800296D8 (SHGetUserSid.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall _GetRecycleBinSecurityDescriptor(PSECURITY_DESCRIPTOR *SecurityDescriptor)
{
  int Error; // ebx
  __int64 v3; // rbx
  unsigned __int64 v4; // rbx
  unsigned __int16 *v5; // rax
  WCHAR *v6; // rdi
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  *SecurityDescriptor = 0LL;
  Error = SHGetUserSid(SecurityDescriptor, &hMem);
  if ( Error >= 0 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *((_WORD *)hMem + v3) );
    v4 = v3 + 72;
    if ( is_mul_ok(v4, 2uLL) )
    {
      v5 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v4);
      v6 = v5;
      if ( v5 )
      {
        Error = StringCchPrintfW(
                  v5,
                  v4,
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
      else
      {
        Error = -2147024882;
      }
    }
    else
    {
      Error = -2147024362;
    }
    LocalFree(hMem);
  }
  return (unsigned int)Error;
}
