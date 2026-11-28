/*
 * XREFs of sub_1801FEC10 @ 0x1801FEC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FEC10(__int64 a1)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 80), 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11615LL, 1LL);
  return sub_18020039C(a1);
}
