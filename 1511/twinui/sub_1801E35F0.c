/*
 * XREFs of sub_1801E35F0 @ 0x1801E35F0
 * Callers:
 *     sub_1801E35D0 @ 0x1801E35D0 (sub_1801E35D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E35F0(__int64 a1)
{
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v3; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(**(_QWORD **)(a1 + 8) + 16LL), 0LL);
  v3 = WindowsGetStringRawBuffer(*(HSTRING *)(**(_QWORD **)(a1 + 8) + 8LL), 0LL);
  sub_18011ABDC(*(_QWORD *)a1, v3, StringRawBuffer);
}
