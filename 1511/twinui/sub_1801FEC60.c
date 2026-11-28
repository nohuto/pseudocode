/*
 * XREFs of sub_1801FEC60 @ 0x1801FEC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FEC60(__int64 a1)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 72), 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 1LL);
  return sub_180200400(a1, 0LL);
}
