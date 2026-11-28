/*
 * XREFs of sub_18059D8F8 @ 0x18059D8F8
 * Callers:
 *     sub_18059D638 @ 0x18059D638 (sub_18059D638.c)
 *     sub_18059D95C @ 0x18059D95C (sub_18059D95C.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_18059D8F8(HSTRING string)
{
  unsigned int v2; // ebx
  unsigned __int8 *StringRawBuffer; // rax

  v2 = 2 * WindowsGetStringLen(string) + 2;
  StringRawBuffer = (unsigned __int8 *)WindowsGetStringRawBuffer(string, 0LL);
  return sub_180113EE0(0x3894823950291941uLL, StringRawBuffer, v2);
}
