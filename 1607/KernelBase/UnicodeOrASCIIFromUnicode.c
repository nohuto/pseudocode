/*
 * XREFs of UnicodeOrASCIIFromUnicode @ 0x18003FEF4
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UnicodeOrASCIIFromUnicode(int a1, _OWORD *a2, __int64 a3)
{
  int v3; // r9d
  _BYTE *v4; // rcx

  v3 = 8;
  if ( a1 )
  {
    *(_OWORD *)a3 = *a2;
    *(_WORD *)(a3 + 16) = 0;
  }
  else
  {
    v4 = (_BYTE *)a3;
    do
    {
      --v3;
      *v4 = *(_WORD *)a2;
      a2 = (_OWORD *)((char *)a2 + 2);
      ++v4;
    }
    while ( v3 > 0 );
    *v4 = 0;
  }
  return a3;
}
