/*
 * XREFs of sub_1803D0A10 @ 0x1803D0A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D1560 @ 0x1803D1560 (sub_1803D1560.c)
 *     sub_1805718F4 @ 0x1805718F4 (sub_1805718F4.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_1803D0A10(__int64 a1, HSTRING a2, _DWORD *a3)
{
  PCWSTR StringRawBuffer; // rsi
  int v5; // ebx
  __int64 v6; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  LPVOID v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  if ( a2 && (StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    v5 = sub_18057F0C4(&v9);
    if ( v5 >= 0 )
    {
      v5 = sub_1805718F4(v9, StringRawBuffer, &pv);
      if ( v5 >= 0 )
      {
        v5 = sub_1803D1560(v6, pv, a3);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
