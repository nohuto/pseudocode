/*
 * XREFs of RtlStringCbCopyNW @ 0x1800098E4
 * Callers:
 *     PsmGetApplicationNameFromKey @ 0x180009580 (PsmGetApplicationNameFromKey.c)
 *     PsmGetPackageFullNameFromKey @ 0x180009850 (PsmGetPackageFullNameFromKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyNW(_WORD *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdx
  int v5; // r10d
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r9
  __int64 v8; // r8
  __int16 v9; // ax

  v4 = a2 >> 1;
  v5 = 0;
  if ( v4 - 1 > 0x7FFFFFFE )
    v5 = -1073741811;
  if ( v5 >= 0 )
  {
    v6 = a4 >> 1;
    if ( v6 > 0x7FFFFFFE )
    {
      v5 = -1073741811;
    }
    else
    {
      v5 = 0;
      if ( !v4 )
        goto LABEL_14;
      v7 = v6 - v4;
      v8 = a3 - (_QWORD)a1;
      do
      {
        if ( !(v7 + v4) )
          break;
        v9 = *(_WORD *)((char *)a1 + v8);
        if ( !v9 )
          break;
        *a1++ = v9;
        --v4;
      }
      while ( v4 );
      if ( !v4 )
      {
LABEL_14:
        --a1;
        v5 = -2147483643;
      }
    }
    *a1 = 0;
  }
  return (unsigned int)v5;
}
