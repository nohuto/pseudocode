/*
 * XREFs of sub_1801FECB0 @ 0x1801FECB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FECB0(__int64 a1)
{
  PCWSTR StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 88), 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11706LL, 1LL);
  return sub_18020039C(a1);
}
