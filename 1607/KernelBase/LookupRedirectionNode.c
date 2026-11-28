/*
 * XREFs of LookupRedirectionNode @ 0x180051EE0
 * Callers:
 *     Wow64RedirectKeyPathInternal @ 0x180051AA0 (Wow64RedirectKeyPathInternal.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall LookupRedirectionNode(__int64 *a1, WCHAR *a2, unsigned __int16 a3, _WORD *a4, _BYTE *a5)
{
  unsigned __int16 v7; // cx
  unsigned __int16 v8; // bp
  unsigned __int16 v9; // bx
  __int64 v10; // r12
  unsigned __int16 v11; // si
  bool v12; // zf
  WCHAR v13; // cx
  WCHAR v14; // di
  __int64 *result; // rax
  WCHAR *v16; // rdi
  unsigned __int16 v17; // r15
  __int64 *v18; // [rsp+20h] [rbp-48h]
  __int16 v20; // [rsp+80h] [rbp+18h]

  v18 = 0LL;
  v7 = a3;
  v8 = a3;
  v20 = 0;
  v9 = 0;
  v10 = a1[3];
  v11 = *((_WORD *)a1 + 8) >> 1;
  v12 = v11 == 0;
  *a5 = 0;
  do
  {
    if ( v12 && (!v8 || *a2 == 92 || v9 && *(_WORD *)(v10 + 2LL * (v9 - 1)) == 92) )
    {
      v18 = a1;
      v20 = v7 - v8;
    }
    if ( !v8 )
      break;
    if ( v9 != v11 )
    {
      v13 = *(_WORD *)(v10 + 2LL * v9);
      if ( v13 == 42 )
      {
        v16 = a2;
        v17 = v8;
        if ( RtlUpcaseUnicodeChar(*a2) == 83 )
        {
          v16 = a2 + 1;
          v17 = v8 - 1;
          if ( v8 != 1 )
          {
            do
            {
              if ( *v16 != 45 && (unsigned __int16)(*v16 - 48) > 9u )
                break;
              ++v16;
              --v17;
            }
            while ( v17 );
          }
        }
        if ( v8 - v17 >= 3 )
        {
          v8 = v17;
          a2 = v16;
LABEL_9:
          ++v9;
          goto LABEL_10;
        }
      }
      else
      {
        v14 = RtlUpcaseUnicodeChar(v13);
        if ( v14 == RtlUpcaseUnicodeChar(*a2) )
        {
          if ( *a2 == 92 )
          {
            do
            {
              ++a2;
              --v8;
            }
            while ( v8 && *a2 == 92 );
          }
          else
          {
            ++a2;
            --v8;
          }
          goto LABEL_9;
        }
      }
    }
    if ( *((_WORD *)a1 + 16) < v9 || (a1 = (__int64 *)*a1) == 0LL )
    {
      *a5 = 1;
      break;
    }
    v10 = a1[3];
    v11 = *((_WORD *)a1 + 8) >> 1;
LABEL_10:
    v7 = a3;
    v12 = v9 == v11;
  }
  while ( v9 <= v11 );
  result = v18;
  if ( v18 )
    *a4 = v20;
  return result;
}
