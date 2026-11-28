/*
 * XREFs of sub_1805D3CE8 @ 0x1805D3CE8
 * Callers:
 *     sub_1805D4510 @ 0x1805D4510 (sub_1805D4510.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool sub_1805D3CE8()
{
  signed __int32 v0; // esi
  __int64 DeviceInfoList; // rax
  __int64 v2; // rdi
  int v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+34h] [rbp-34h]
  __int64 v6; // [rsp+3Ch] [rbp-2Ch]
  __int64 v7; // [rsp+44h] [rbp-24h]
  int v8; // [rsp+4Ch] [rbp-1Ch]

  v4 = 32;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v0 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v2 = DeviceInfoList;
  if ( DeviceInfoList == -1
    || !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &unk_1806D1F50, 0LL, 18LL, 0LL, 0LL)
    || !(unsigned int)DevObjEnumDeviceInterfaces(v2, 0LL, &unk_1806D1F50, 0LL, &v4) )
  {
    v0 = sub_1800B1F90();
  }
  if ( v2 != -1 )
    DevObjDestroyDeviceInfoList(v2);
  return v0 >= 0;
}
