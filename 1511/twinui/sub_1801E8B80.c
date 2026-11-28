/*
 * XREFs of sub_1801E8B80 @ 0x1801E8B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801ED488 @ 0x1801ED488 (sub_1801ED488.c)
 */

__int64 __fastcall sub_1801E8B80(__int64 a1, HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  sub_1801ED488(StringRawBuffer);
  return 0LL;
}
