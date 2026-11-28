/*
 * XREFs of sub_180429828 @ 0x180429828
 * Callers:
 *     sub_18042AF80 @ 0x18042AF80 (sub_18042AF80.c)
 * Callees:
 *     sub_180166890 @ 0x180166890 (sub_180166890.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180429828(__int64 a1, IStream *a2)
{
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax

  v3 = sub_180166890();
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(0LL, 0LL);
    return (unsigned int)IStream_WriteStr(a2, StringRawBuffer);
  }
  return (unsigned int)v3;
}
