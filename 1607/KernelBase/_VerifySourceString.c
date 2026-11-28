/*
 * XREFs of _VerifySourceString @ 0x180018B70
 * Callers:
 *     LoadStringByReference @ 0x1800182B0 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VerifySourceString(_WORD *a1, char a2)
{
  unsigned int v2; // r10d
  __int64 v4; // r8
  unsigned __int16 v5; // cx
  __int16 v6; // ax

  v2 = 0;
  LODWORD(v4) = 0;
  if ( !a1 || *a1 != 64 )
    return 0LL;
  v5 = 1;
  if ( a1[1] )
  {
    v6 = a1[1];
    do
    {
      if ( v6 == 44 )
        LODWORD(v4) = v5;
      v6 = a1[++v5];
    }
    while ( v6 );
    if ( (_DWORD)v4 )
    {
      if ( a1[(unsigned int)v4] == 44 && (a1[(unsigned int)(v4 - 1)] != 34 || a1[1] == 34) )
      {
        if ( (a2 & 2) != 0 || (v4 = (unsigned int)(v4 + 1), a1[v4] == 45) )
        {
          LOBYTE(v2) = (unsigned __int16)(a1[(unsigned int)(v4 + 1)] - 48) <= 9u;
          return v2;
        }
      }
      return 0LL;
    }
  }
  return 13LL;
}
