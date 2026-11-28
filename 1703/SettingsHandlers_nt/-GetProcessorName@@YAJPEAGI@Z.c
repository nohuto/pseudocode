/*
 * XREFs of ?GetProcessorName@@YAJPEAGI@Z @ 0x1801C6164
 * Callers:
 *     ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C6840 (-OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProcessorName(unsigned __int16 *pvData, DWORD a2)
{
  LSTATUS v3; // eax
  signed int v4; // ebx
  LSTATUS ValueW; // eax
  LSTATUS v6; // eax
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pcbData = a2;
  *pvData = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0", 0, 0x20019u, &hkey);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    pcbData = 2048;
    ValueW = SHRegGetValueW(hkey, 0LL, L"ProcessorNameString", 268435462, 0LL, pvData, &pcbData);
    v4 = ValueW;
    if ( ValueW > 0 )
      v4 = (unsigned __int16)ValueW | 0x80070000;
    if ( v4 < 0 )
    {
      pcbData = 2048;
      v6 = SHRegGetValueW(hkey, 0LL, L"Identifier", 268435462, 0LL, pvData, &pcbData);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
    }
    RegCloseKey(hkey);
  }
  return (unsigned int)v4;
}
