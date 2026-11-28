/*
 * XREFs of ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x180408770
 * Callers:
 *     ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x1804085E0 (-IsSlow@CMtPtRemote@@UEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall CMtPtRemote::_CalcPathSpeed(CMtPtRemote *this)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-68h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int16 v4; // [rsp+68h] [rbp-20h] BYREF

  *((_DWORD *)this + 149) = 0;
  *(_QWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  *(_QWORD *)&NetConnectInfoStruct.dwDelay = 0LL;
  memset_0(&NetResource, 0, sizeof(NetResource));
  NetConnectInfoStruct.cbStructure = 20;
  v4 = 0;
  StringCchCopyW((char *)&v4, 3LL, (char *)this + 52);
  NetResource.lpLocalName = &v4;
  MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  *((_DWORD *)this + 149) = NetConnectInfoStruct.dwSpeed;
}
