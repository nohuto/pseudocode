/*
 * XREFs of _VerifySourceString @ 0x18000B570
 * Callers:
 *     LoadStringByReference @ 0x18000ACF0 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VerifySourceString(_WORD *a1, char a2)
{
  unsigned int v2; // r10d
  __int64 v5; // r8
  unsigned __int16 v6; // cx
  __int16 v7; // dx
  int v8; // eax

  v2 = 0;
  LODWORD(v5) = 0;
  if ( !a1 || *a1 != 64 )
    return 0LL;
  v6 = 1;
  if ( a1[1] )
  {
    v7 = a1[1];
    do
    {
      v8 = v6;
      if ( v7 != 44 )
        v8 = v5;
      ++v6;
      LODWORD(v5) = v8;
      v7 = a1[v6];
    }
    while ( v7 );
    if ( v8 )
    {
      if ( a1[v8] == 44 && (a1[v8 - 1] != 34 || a1[1] == 34) )
      {
        if ( (a2 & 2) != 0 || (v5 = (unsigned int)(v8 + 1), a1[v5] == 45) )
        {
          LOBYTE(v2) = (unsigned __int16)(a1[(unsigned int)(v5 + 1)] - 48) <= 9u;
          return v2;
        }
      }
      return 0LL;
    }
  }
  return 13LL;
}
