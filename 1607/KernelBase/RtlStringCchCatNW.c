/*
 * XREFs of RtlStringCchCatNW @ 0x1800C9AF8
 * Callers:
 *     GetTempPath2W @ 0x1800C9480 (GetTempPath2W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCatNW(_WORD *a1, __int64 a2)
{
  int v3; // r8d
  _WORD *v4; // r11
  __int64 v5; // rax
  __int64 v6; // rdx
  char *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r10
  signed __int64 v10; // rdx
  __int16 v11; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  v4 = a1;
  if ( v3 >= 0 )
  {
    v5 = a2;
    v3 = 0;
    if ( a2 )
    {
      do
      {
        if ( !*a1 )
          break;
        ++a1;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        v6 = a2 - v5;
        goto LABEL_11;
      }
    }
    v3 = -1073741811;
  }
  v6 = 0LL;
LABEL_11:
  if ( v3 >= 0 )
  {
    v7 = (char *)&v4[v6];
    v3 = 0;
    v8 = a2 - v6;
    if ( a2 == v6 )
      goto LABEL_18;
    v9 = 12LL;
    v10 = (char *)L"\\SystemTemp\\" - v7;
    do
    {
      if ( !v9 )
        break;
      v11 = *(_WORD *)&v7[v10];
      if ( !v11 )
        break;
      *(_WORD *)v7 = v11;
      --v9;
      v7 += 2;
      --v8;
    }
    while ( v8 );
    if ( !v8 )
    {
LABEL_18:
      v7 -= 2;
      v3 = -2147483643;
    }
    *(_WORD *)v7 = 0;
  }
  return (unsigned int)v3;
}
