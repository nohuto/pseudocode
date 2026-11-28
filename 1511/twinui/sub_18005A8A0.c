/*
 * XREFs of sub_18005A8A0 @ 0x18005A8A0
 * Callers:
 *     sub_18005A578 @ 0x18005A578 (sub_18005A578.c)
 *     sub_1805730F0 @ 0x1805730F0 (sub_1805730F0.c)
 *     sub_180574460 @ 0x180574460 (sub_180574460.c)
 *     sub_180574C70 @ 0x180574C70 (sub_180574C70.c)
 *     sub_180574E20 @ 0x180574E20 (sub_180574E20.c)
 * Callees:
 *     sub_18005A808 @ 0x18005A808 (sub_18005A808.c)
 *     sub_18005A9F4 @ 0x18005A9F4 (sub_18005A9F4.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18005A8A0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  memset(a3, 0, 0x210uLL);
  a3[131] = -1;
  string = 0LL;
  v6 = sub_18005A9F4(a2, &string);
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v6 = sub_18005A808(a1, (__int64)StringRawBuffer, a3);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v6;
}
