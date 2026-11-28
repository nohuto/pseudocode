/*
 * XREFs of GetFolderGUID @ 0x18024488C
 * Callers:
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180425478 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     GetFolderString @ 0x180057FD8 (GetFolderString.c)
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFolderGUID(__int64 a1, CLSID *a2)
{
  unsigned int v3; // ebx
  WCHAR psz[40]; // [rsp+30h] [rbp-68h] BYREF

  v3 = 0;
  if ( !(unsigned int)GetFolderString(a1, (__int64)L".ShellClassInfo", (__int64)L"UICLSID", psz, 40) )
    return 0LL;
  LOBYTE(v3) = SHCLSIDFromString(psz, a2) >= 0;
  return v3;
}
