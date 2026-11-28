/*
 * XREFs of EraBubbleSort @ 0x1800ACCBC
 * Callers:
 *     BuildCalEraFromReg @ 0x1800AC6D4 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall EraBubbleSort(_WORD *a1)
{
  unsigned __int64 result; // rax
  unsigned __int16 v2; // r8
  __int16 v4; // r9
  unsigned __int16 v5; // dx
  unsigned __int64 *v6; // rcx
  _WORD *v7; // rbx
  _WORD *v8; // r11
  unsigned __int16 v9; // si
  unsigned __int16 v10; // di
  bool v11; // cc
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v2 = *a1;
  do
  {
    v4 = 1;
    v5 = 1;
    if ( v2 > 1u )
    {
      v6 = (unsigned __int64 *)(a1 + 4);
      do
      {
        v7 = (_WORD *)*v6;
        result = v5 + 1;
        v8 = *(_WORD **)&a1[4 * result];
        if ( *v6 )
        {
          if ( v8 )
          {
            v9 = v8[2];
            v10 = v8[3];
            result = (unsigned __int16)v8[4];
            v11 = v7[2] <= v9;
            if ( v7[2] != v9
              || (v11 = v7[3] <= v10, v7[3] != v10)
              || (v11 = v7[4] <= (unsigned __int16)result, v7[4] != (_WORD)result) )
            {
              if ( v11 )
              {
                result = v6[1];
                v4 = v5;
                *v6 = result;
                v6[1] = (unsigned __int64)v7;
              }
            }
          }
        }
        ++v5;
        ++v6;
      }
      while ( v5 < v2 );
    }
    v2 = v4;
  }
  while ( (unsigned __int16)v4 > 1u );
  return result;
}
