/*
 * XREFs of EraBubbleSort @ 0x1800ADD60
 * Callers:
 *     BuildCalEraFromReg @ 0x1800AD7C4 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall EraBubbleSort(_WORD *a1)
{
  _UNKNOWN **result; // rax
  unsigned __int16 v2; // r8
  __int16 v4; // r9
  unsigned __int16 v5; // dx
  _WORD **v6; // r14
  _QWORD *v7; // rsi
  _WORD *v8; // r10
  _WORD *v9; // rcx
  unsigned __int16 v10; // di
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // cx
  bool v13; // cc
  _UNKNOWN *retaddr; // [rsp+8h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *a1;
  do
  {
    v4 = 1;
    v5 = 1;
    if ( v2 > 1u )
    {
      result = (_UNKNOWN **)(a1 + 4);
      do
      {
        v6 = (_WORD **)*result;
        v7 = result[1];
        v8 = *(_WORD **)*result;
        v9 = (_WORD *)*v7;
        if ( v8 )
        {
          if ( v9 )
          {
            v10 = v9[2];
            v11 = v9[3];
            v12 = v9[4];
            v13 = v8[2] <= v10;
            if ( v8[2] != v10 || (v13 = v8[3] <= v11, v8[3] != v11) || (v13 = v8[4] <= v12, v8[4] != v12) )
            {
              if ( v13 )
              {
                *result = v7;
                v4 = v5;
                result[1] = v6;
              }
            }
          }
        }
        ++v5;
        ++result;
      }
      while ( v5 < v2 );
    }
    v2 = v4;
  }
  while ( (unsigned __int16)v4 > 1u );
  return result;
}
