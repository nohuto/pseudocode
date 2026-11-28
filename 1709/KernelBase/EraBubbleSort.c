/*
 * XREFs of EraBubbleSort @ 0x1800C27D4
 * Callers:
 *     BuildCalEraFromReg @ 0x1800C2094 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EraBubbleSort(_WORD *a1)
{
  unsigned __int16 v1; // r9
  __int16 v3; // r10
  unsigned __int16 v4; // dx
  _QWORD *v5; // rcx
  _WORD *v6; // r8
  __int64 result; // rax
  unsigned __int16 *v8; // r11
  bool v9; // cc

  v1 = *a1;
  do
  {
    v3 = 1;
    v4 = 1;
    if ( v1 > 1u )
    {
      v5 = a1 + 4;
      do
      {
        v6 = (_WORD *)*v5;
        if ( *v5 )
        {
          result = (unsigned int)v4 + 1;
          v8 = *(unsigned __int16 **)&a1[4 * result];
          if ( v8 )
          {
            result = v8[2];
            v9 = v6[2] <= (unsigned __int16)result;
            if ( v6[2] != (_WORD)result
              || (result = (unsigned __int16)v6[3], v9 = (unsigned __int16)result <= v8[3], (_WORD)result != v8[3])
              || (result = (unsigned __int16)v6[4], v9 = (unsigned __int16)result <= v8[4], (_WORD)result != v8[4]) )
            {
              if ( v9 )
              {
                result = v5[1];
                v3 = v4;
                *v5 = result;
                v5[1] = v6;
              }
            }
          }
        }
        ++v4;
        ++v5;
      }
      while ( v4 < v1 );
    }
    v1 = v3;
  }
  while ( (unsigned __int16)v3 > 1u );
  return result;
}
