/*
 * XREFs of ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x1800AAE60
 * Callers:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800AB424 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800AAF3C (StringCopyWorkerW_0.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSubstitutedPath(STRSAFE_PCNZWCH pszSrc, unsigned __int16 *a2)
{
  int v2; // r8d
  unsigned int v3; // ebx
  wchar_t pszDest[8]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+40h] [rbp-238h] BYREF

  StringCopyWorkerW_0(pszDest, 3uLL, 0LL, pszSrc, 2uLL);
  v3 = v2 + 1;
  if ( QueryDosDeviceW(pszDest, TargetPath, 0x10Cu) )
    v3 &= -(StrCmpNCW(TargetPath, L"\\??\\", v3 + 3) != 0);
  return v3;
}
