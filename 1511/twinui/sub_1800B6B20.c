/*
 * XREFs of sub_1800B6B20 @ 0x1800B6B20
 * Callers:
 *     sub_1800B6BF0 @ 0x1800B6BF0 (sub_1800B6BF0.c)
 * Callees:
 *     sub_1800B6CC8 @ 0x1800B6CC8 (sub_1800B6CC8.c)
 */

__int64 __fastcall sub_1800B6B20(__int64 a1, HSTRING a2, _DWORD *a3)
{
  const WCHAR *StringRawBuffer; // r14
  int v6; // ebp
  char v7; // di
  unsigned int v8; // ebx

  *a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  v6 = sub_1800B6CC8(a2);
  if ( v6 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(0LL, 0LL);
  v7 = 0;
  v8 = 0;
  do
  {
    if ( v8 >= 0x21 )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)(&off_18063A2C0)[2 * v8], -1, 0) == 2 )
    {
      v7 = 1;
      *a3 = *((_DWORD *)&off_18063A2C0 + 4 * v8 + 2);
    }
    ++v8;
  }
  while ( !v7 );
  WindowsDeleteString(0LL);
  return (unsigned int)v6;
}
