/*
 * XREFs of ReverseBytes @ 0x180004F38
 * Callers:
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 * Callees:
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

__int64 __fastcall ReverseBytes(unsigned __int16 *a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // r11
  unsigned __int16 *v5; // r10
  __int64 v6; // r8
  __int64 v7; // r11
  DWORD v9; // ecx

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
      v6 = a2;
      if ( a2 > 0 )
      {
        v7 = v4 - (_QWORD)v5;
        do
        {
          *(unsigned __int16 *)((char *)v5 + v7) = _byteswap_ushort(*v5);
          ++v5;
          --v6;
        }
        while ( v6 );
      }
      return (unsigned int)a2;
    }
    v9 = 122;
  }
  else
  {
    v9 = 87;
  }
  SetLastError_0(v9);
  return 0LL;
}
