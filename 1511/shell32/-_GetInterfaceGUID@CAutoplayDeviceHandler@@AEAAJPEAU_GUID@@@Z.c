/*
 * XREFs of ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x180306FC4
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803066F4 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetInterfaceGUID(CAutoplayDeviceHandler *this, struct _GUID *a2)
{
  __int64 DeviceInfoList; // rdi
  signed int Error; // ebx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v8; // [rsp+34h] [rbp-34h]
  __int64 v9; // [rsp+44h] [rbp-24h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  if ( DeviceInfoList == -1 )
    return (unsigned int)ResultFromKnownLastError();
  v7 = 32;
  v8 = (struct _GUID)0LL;
  v9 = 0LL;
  v10 = 0;
  if ( (unsigned int)DevObjOpenDeviceInterface(DeviceInfoList, (char *)this + 48, 0LL, &v7) )
  {
    Error = 0;
LABEL_5:
    *a2 = v8;
    goto LABEL_6;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_5;
LABEL_6:
  DevObjDestroyDeviceInfoList(DeviceInfoList);
  return (unsigned int)Error;
}
