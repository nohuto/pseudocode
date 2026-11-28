/*
 * XREFs of sub_1803D0E00 @ 0x1803D0E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D1630 @ 0x1803D1630 (sub_1803D1630.c)
 *     sub_1805718F4 @ 0x1805718F4 (sub_1805718F4.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_1803D0E00(__int64 a1, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rdi
  int v3; // ebx
  __int64 v4; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 && (StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    v3 = sub_18057F0C4(&v7);
    if ( v3 >= 0 )
    {
      v3 = sub_1805718F4(v7, StringRawBuffer, &pv);
      if ( v3 >= 0 )
      {
        v3 = sub_1803D1630(v4, pv);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v7);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v3;
}
