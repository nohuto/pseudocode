/*
 * XREFs of ?_UpdateWNetGCStatus@CMtPtRemote@@AEAAXXZ @ 0x180497A60
 * Callers:
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180496C60 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x1804975D0 (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CMtPtRemote::_UpdateWNetGCStatus(CMtPtRemote *this)
{
  DWORD nLength; // [rsp+20h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+30h] [rbp-228h] BYREF

  nLength = 260;
  LocalName[0] = 0;
  StringCchCopyW((char *)LocalName, 3LL, (char *)this + 52);
  *((_DWORD *)this + 146) = WNetGetConnectionW(LocalName, RemoteName, &nLength);
}
