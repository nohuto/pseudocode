/*
 * XREFs of sub_180466400 @ 0x180466400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 */

__int64 __fastcall sub_180466400(__int64 a1, HSTRING a2, HSTRING a3)
{
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v6; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v6 = WindowsGetStringRawBuffer(a2, 0LL);
  sub_18041C97C(a1 - 88, v6, StringRawBuffer);
  return 0LL;
}
