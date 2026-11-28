/*
 * XREFs of sub_18028EE90 @ 0x18028EE90
 * Callers:
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1801E3548 @ 0x1801E3548 (sub_1801E3548.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18028EE90(__int64 *a1)
{
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v3; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 16), 0LL);
  v3 = WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 8), 0LL);
  sub_18011ABDC(*a1, v3, StringRawBuffer);
}
