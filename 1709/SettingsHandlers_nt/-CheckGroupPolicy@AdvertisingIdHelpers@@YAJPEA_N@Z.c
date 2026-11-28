/*
 * XREFs of ?CheckGroupPolicy@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801E554C
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801E5E18 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AdvertisingIdHelpers::CheckGroupPolicy(AdvertisingIdHelpers *this, bool *a2)
{
  int ValueW; // ebx
  int pvData; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+78h] [rbp+20h] BYREF

  hkey = 0LL;
  pvData = 0;
  pcbData = 0;
  ValueW = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\AdvertisingInfo",
             0,
             0x20119u,
             &hkey);
  if ( ValueW )
  {
    if ( ValueW == 2 )
      ValueW = 0;
  }
  else
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"DisabledByGroupPolicy", 0x10u, 0LL, &pvData, &pcbData);
    if ( ValueW == 2 )
    {
      ValueW = 0;
      pvData = 0;
    }
  }
  if ( ValueW )
  {
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  else
  {
    ValueW = 0;
    *(_BYTE *)this = pvData == 1;
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)ValueW;
}
