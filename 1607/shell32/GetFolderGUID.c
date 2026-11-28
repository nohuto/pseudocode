/*
 * XREFs of GetFolderGUID @ 0x18019743C
 * Callers:
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174304 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     GetFolderString @ 0x18008D900 (GetFolderString.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetFolderGUID(__int64 a1, CLSID *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  WCHAR psz[40]; // [rsp+30h] [rbp-68h] BYREF

  result = GetFolderString(a1, (__int64)L".ShellClassInfo", (__int64)L"UICLSID", psz, 40);
  v4 = 0;
  if ( (_DWORD)result )
  {
    LOBYTE(v4) = SHCLSIDFromString(psz, a2) >= 0;
    return v4;
  }
  return result;
}
