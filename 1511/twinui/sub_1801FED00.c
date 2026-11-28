/*
 * XREFs of sub_1801FED00 @ 0x1801FED00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18020039C @ 0x18020039C (sub_18020039C.c)
 */

__int64 __fastcall sub_1801FED00(__int64 a1, HSTRING a2)
{
  int v3; // ebx
  PCWSTR StringRawBuffer; // rax
  HSTRING v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( WindowsIsStringEmpty(a2) )
  {
    v3 = -2147024809;
    sub_1801FE354(0x80070057, 0LL, 0x2BC8u);
  }
  else
  {
    v3 = sub_180113D20((HSTRING *)(a1 + 72), &v6);
    if ( v3 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 80), 0LL);
      WinSqmSetString(0LL, 11613LL, StringRawBuffer);
      WinSqmSetDWORD(0LL, 11615LL, 0LL);
      return (unsigned int)sub_18020039C(a1);
    }
  }
  return (unsigned int)v3;
}
