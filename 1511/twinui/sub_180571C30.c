/*
 * XREFs of sub_180571C30 @ 0x180571C30
 * Callers:
 *     sub_180042FFC @ 0x180042FFC (sub_180042FFC.c)
 *     sub_1802113AC @ 0x1802113AC (sub_1802113AC.c)
 *     sub_1802D4D30 @ 0x1802D4D30 (sub_1802D4D30.c)
 *     sub_1802D4E9C @ 0x1802D4E9C (sub_1802D4E9C.c)
 *     sub_180487698 @ 0x180487698 (sub_180487698.c)
 *     sub_18054B8A4 @ 0x18054B8A4 (sub_18054B8A4.c)
 *     sub_18056137C @ 0x18056137C (sub_18056137C.c)
 *     sub_180588D10 @ 0x180588D10 (sub_180588D10.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_180571C30(HKEY a1, const WCHAR *a2, const WCHAR *a3, DWORD a4, LPVOID *a5)
{
  char v7; // si
  LSTATUS v8; // eax
  int v9; // ebx
  LSTATUS ValueW; // eax
  void *pvData; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  hkey = a1;
  if ( a2 && *a2 )
  {
    v7 = 1;
    v8 = RegOpenKeyExW(a1, a2, 0, 1u, &hkey);
    a1 = hkey;
    v9 = v8;
  }
  else
  {
    v9 = 0;
    v7 = 0;
  }
  if ( v9 )
    goto LABEL_18;
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  v9 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v9 )
      {
        if ( RegGetValueW(hkey, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          v9 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v9 = 0;
        }
      }
      else
      {
        memcpy(pvData, Src, pcbData);
      }
    }
    else
    {
      v9 = 14;
    }
  }
  if ( v7 )
    RegCloseKey(hkey);
  if ( v9 )
  {
LABEL_18:
    *a5 = 0LL;
    if ( v9 > 0 )
      return (unsigned __int16)v9 | 0x80070000;
  }
  return (unsigned int)v9;
}
