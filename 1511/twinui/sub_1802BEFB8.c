/*
 * XREFs of sub_1802BEFB8 @ 0x1802BEFB8
 * Callers:
 *     sub_1802C2478 @ 0x1802C2478 (sub_1802C2478.c)
 *     sub_1802C29A0 @ 0x1802C29A0 (sub_1802C29A0.c)
 *     sub_1802C46F0 @ 0x1802C46F0 (sub_1802C46F0.c)
 *     sub_18041AE64 @ 0x18041AE64 (sub_18041AE64.c)
 * Callees:
 *     memcmp @ 0x18015A7F2 (memcmp.c)
 */

__int64 __fastcall sub_1802BEFB8(__int64 a1, HSTRING a2, HSTRING a3, bool *a4)
{
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v7; // rax
  bool v8; // cl
  __int64 result; // rax
  UINT32 v10[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 length; // [rsp+40h] [rbp+8h] BYREF

  length = a1;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, v10);
  v7 = WindowsGetStringRawBuffer(a3, (UINT32 *)&length);
  v8 = v10[0] == (_DWORD)length && memcmp(StringRawBuffer, v7, 2LL * (unsigned int)length) == 0;
  result = 0LL;
  *a4 = v8;
  return result;
}
