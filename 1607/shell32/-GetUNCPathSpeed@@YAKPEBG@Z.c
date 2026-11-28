/*
 * XREFs of ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x1802B4760
 * Callers:
 *     PathIsSlowW @ 0x1802B4E80 (PathIsSlowW.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x18043E020 (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall GetUNCPathSpeed(char *a1)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-E0h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  NetConnectInfoStruct.dwFlags = 0;
  *(_QWORD *)&NetConnectInfoStruct.dwSpeed = 0LL;
  NetConnectInfoStruct.dwOptDataSize = 0;
  NetConnectInfoStruct.cbStructure = 20;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) >= 0 )
  {
    PathStripToRootW(pszPath);
    memset_0(&NetResource, 0, sizeof(NetResource));
    NetResource.lpRemoteName = pszPath;
    MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  }
  return NetConnectInfoStruct.dwSpeed;
}
