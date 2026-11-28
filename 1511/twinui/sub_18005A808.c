/*
 * XREFs of sub_18005A808 @ 0x18005A808
 * Callers:
 *     sub_18005A8A0 @ 0x18005A8A0 (sub_18005A8A0.c)
 *     sub_18057595C @ 0x18057595C (sub_18057595C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18005A808(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+70h] [rbp+18h] BYREF

  memset(a3, 0, 0x210uLL);
  a3[131] = -1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v6 = sub_18004C07C(a3, 260LL, a2);
    if ( v6 >= 0 && !RegOpenKeyExW(*(HKEY *)(a1 + 16), (LPCWSTR)a3, 0, 0x20019u, &hkey) )
    {
      pcbData = 4;
      RegGetValueW(hkey, 0LL, L"State", 0x10u, 0LL, a3 + 130, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, 0LL, L"PinnedOrder", 0x10u, 0LL, a3 + 131, &pcbData);
      RegCloseKey(hkey);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
