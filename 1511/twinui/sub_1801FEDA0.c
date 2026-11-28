/*
 * XREFs of sub_1801FEDA0 @ 0x1801FEDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FEDA0(__int64 a1)
{
  PCWSTR StringRawBuffer; // rax
  __int64 v3; // rdx

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 72), 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11616LL, 0LL);
  LOBYTE(v3) = 1;
  return sub_180200400(a1, v3);
}
