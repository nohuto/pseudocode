/*
 * XREFs of _GetAppropriateLog @ 0x18009AF04
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18009B0D8 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

GUID *__fastcall GetAppropriateLog(const struct _GUID *a1, const WCHAR *a2)
{
  __int64 v2; // rax
  SFGAOF v4; // ebx
  SFGAOF psfgaoOut; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = UAIID_AUTOMATIC - *(_QWORD *)&a1->Data1;
  if ( UAIID_AUTOMATIC == *(_QWORD *)&a1->Data1 )
    v2 = 0x6E0395B27911C497LL - *(_QWORD *)a1->Data4;
  if ( !v2 )
  {
    if ( SHParseDisplayName(a2, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0 )
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    v4 = HIWORD(psfgaoOut);
    CoTaskMemFree(ppidl);
    a1 = &UAIID_SHORTCUTS;
    if ( (v4 & 1) == 0 )
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
  }
  return (GUID *)a1;
}
