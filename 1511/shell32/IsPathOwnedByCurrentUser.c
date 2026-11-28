/*
 * XREFs of IsPathOwnedByCurrentUser @ 0x1802458E4
 * Callers:
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x180285548 (-_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800AEC0C (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsPathOwnedByCurrentUser(const WCHAR *a1)
{
  unsigned int v1; // ebx
  DWORD v2; // edx
  void *v3; // rcx
  HLOCAL v4; // rdi
  HLOCAL hMem; // [rsp+40h] [rbp-28h] BYREF
  PSID pSid1; // [rsp+48h] [rbp-20h] BYREF
  HLOCAL v8; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  if ( !GetNamedSecurityInfoW(a1, SE_FILE_OBJECT, 1u, &pSid1, 0LL, 0LL, 0LL, &v8) )
  {
    if ( (int)SHQueryToken<_TOKEN_USER>(v3, v2, 0, &hMem) >= 0 )
    {
      v4 = hMem;
      if ( pSid1 )
        v1 = EqualSid(pSid1, *(PSID *)hMem);
      LocalFree(v4);
    }
    LocalFree(v8);
  }
  return v1;
}
