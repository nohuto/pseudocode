/*
 * XREFs of sub_180429930 @ 0x180429930
 * Callers:
 *     sub_18042B888 @ 0x18042B888 (sub_18042B888.c)
 * Callees:
 *     sub_1801694A0 @ 0x1801694A0 (sub_1801694A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180429930(__int64 a1, IStream *a2)
{
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax

  v3 = sub_1801694A0();
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(0LL, 0LL);
    return (unsigned int)IStream_WriteStr(a2, StringRawBuffer);
  }
  return (unsigned int)v3;
}
