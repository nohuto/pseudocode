/*
 * XREFs of sub_1803D0F20 @ 0x1803D0F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1803D16E8 @ 0x1803D16E8 (sub_1803D16E8.c)
 *     sub_1805718F4 @ 0x1805718F4 (sub_1805718F4.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_1803D0F20(__int64 a1, HSTRING a2, _QWORD *a3)
{
  PCWSTR StringRawBuffer; // rsi
  int v6; // ebx
  __int64 v7; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+40h] [rbp+18h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659250);
  *a3 = 0LL;
  if ( a2 && (StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    v6 = sub_18057F0C4(&v10);
    if ( v6 >= 0 )
    {
      v6 = sub_1805718F4(v10, StringRawBuffer, &pv);
      if ( v6 >= 0 )
      {
        v6 = sub_1803D16E8(v7, pv, a3);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
    }
  }
  else
  {
    v6 = -2147024809;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A950, v6);
  return (unsigned int)v6;
}
