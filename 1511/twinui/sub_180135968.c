/*
 * XREFs of sub_180135968 @ 0x180135968
 * Callers:
 *     sub_180025080 @ 0x180025080 (sub_180025080.c)
 *     sub_180041308 @ 0x180041308 (sub_180041308.c)
 *     sub_180104FF8 @ 0x180104FF8 (sub_180104FF8.c)
 *     sub_180281FE0 @ 0x180281FE0 (sub_180281FE0.c)
 *     sub_1805548D8 @ 0x1805548D8 (sub_1805548D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180135968(LPCWSTR lpSubKey, LPCWSTR lpValue, unsigned int a3)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  signed int v9; // ecx
  __int64 result; // rax
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int pvData; // [rsp+78h] [rbp+20h] BYREF

  pvData = 0;
  pcbData[0] = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 0x10u, 0LL, &pvData, pcbData);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
    v7 = 1;
  if ( !v7 )
    return pvData;
  pcbData[0] = 4;
  v8 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0LL, &pvData, pcbData);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  result = pvData;
  if ( v9 < 0 )
    return a3;
  return result;
}
