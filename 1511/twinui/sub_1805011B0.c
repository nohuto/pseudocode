/*
 * XREFs of sub_1805011B0 @ 0x1805011B0
 * Callers:
 *     sub_180501050 @ 0x180501050 (sub_180501050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805011B0(__int64 a1, HSTRING *a2, unsigned int a3, HSTRING a4, unsigned int *a5, _BYTE *a6)
{
  unsigned int v6; // ebx
  HSTRING v10; // rdi
  const WCHAR *StringRawBuffer; // r15
  const WCHAR *v12; // rax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  UINT32 length; // [rsp+70h] [rbp+18h] BYREF

  v14 = a1;
  v6 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v10 = *a2;
      if ( a4 == *a2 )
        break;
      if ( a4 )
      {
        if ( v10 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(a4, &length);
          v12 = WindowsGetStringRawBuffer(v10, (UINT32 *)&v14);
          if ( StringRawBuffer )
          {
            if ( v12 && length == (_DWORD)v14 && CompareStringOrdinal(StringRawBuffer, length, v12, v14, 1) == 2 )
              break;
          }
        }
      }
      ++v6;
      ++a2;
      if ( v6 >= a3 )
        return 0LL;
    }
    *a6 = 1;
    *a5 = v6;
  }
  return 0LL;
}
