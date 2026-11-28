/*
 * XREFs of ReverseBytes @ 0x1800BDCFC
 * Callers:
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 * Callees:
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall ReverseBytes(unsigned __int16 *a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // r11
  unsigned __int16 *v5; // r10
  DWORD v7; // ecx
  __int64 v8; // r8
  __int64 v9; // r11

  v4 = a3;
  v5 = a1;
  if ( a2 && a4 >= 0 && a1 && (!a4 || a3) )
  {
    if ( a2 <= -1 )
      a2 = NlsStrLenW(a1) + 1;
    if ( !a4 )
      return (unsigned int)a2;
    if ( a4 >= a2 )
    {
      v8 = a2;
      if ( a2 > 0 )
      {
        v9 = v4 - (_QWORD)v5;
        do
        {
          *(unsigned __int16 *)((char *)v5 + v9) = _byteswap_ushort(*v5);
          ++v5;
          --v8;
        }
        while ( v8 );
      }
      return (unsigned int)a2;
    }
    v7 = 122;
  }
  else
  {
    v7 = 87;
  }
  SetLastError_0(v7);
  return 0LL;
}
