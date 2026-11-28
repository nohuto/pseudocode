/*
 * XREFs of RssInitializeNumaScalingIndirectionTable @ 0x1C01AEDA0
 * Callers:
 *     RssInitializeIndirectionTable @ 0x1C0241B00 (RssInitializeIndirectionTable.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RssInitializeNumaScalingIndirectionTable(__int64 a1)
{
  unsigned __int16 v1; // r10
  __int64 v3; // rdi
  __int64 v4; // r15
  unsigned __int8 v5; // r11
  char v6; // r14
  unsigned __int8 v7; // r9
  char *v8; // r13
  __int64 v9; // r12
  unsigned __int8 *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r8
  unsigned __int64 result; // rax
  __int64 v14; // r12
  unsigned __int8 v15; // bl
  unsigned __int8 v16; // di
  unsigned __int8 v17; // r9
  unsigned __int16 v18; // r8
  unsigned __int8 v19; // si
  __int64 v20; // r11
  __int64 v21; // r11
  unsigned __int8 v22; // cl
  unsigned int v23; // ecx
  unsigned __int8 v24; // [rsp+38h] [rbp+8h]
  unsigned __int16 v25; // [rsp+40h] [rbp+10h]

  v1 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = *(_BYTE *)(a1 + 162);
  v8 = (char *)RssProcessors
     + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[*(unsigned __int16 *)(a1 + 158)];
  if ( v7 )
  {
    v10 = (unsigned __int8 *)(a1 + 24);
    v11 = v7;
    do
    {
      v12 = *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v8[64 * (unsigned __int64)*v10 + 36]);
      if ( (v12 & v3) == 0 )
      {
        v3 |= v12;
        ++v5;
      }
      v9 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v9, *v10) && (v12 & v4) == 0 )
      {
        v4 |= v12;
        ++v6;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    v1 = 0;
  }
  result = *(unsigned __int8 *)(a1 + 161);
  v14 = 0LL;
  v15 = v5;
  v16 = 0;
  if ( v5 > (unsigned __int8)result )
    v15 = *(_BYTE *)(a1 + 161);
  v24 = v15;
  if ( v7 )
  {
    do
    {
      v17 = v7 - 1;
      v18 = v1;
      v19 = *(_BYTE *)(v16 + a1 + 24);
      v25 = *(_WORD *)&v8[64 * (unsigned __int64)v19 + 36];
      result = (unsigned __int64)RssNumaNodeAffinity;
      v20 = *((_QWORD *)RssNumaNodeAffinity + 2 * v25);
      if ( (v20 & v14) == 0 )
      {
        v14 |= v20;
        if ( v6 != v15 || (v20 & v4) != 0 )
        {
          ++v1;
          if ( (v20 & v4) != 0 )
          {
            if ( v18 < *(_WORD *)(a1 + 120) )
            {
              while ( 1 )
              {
                v22 = v17 + 1;
                if ( v17 + 1 == *(_BYTE *)(a1 + 162) )
                  v22 = v16;
                v17 = v22;
                v23 = *(unsigned __int8 *)(v22 + a1 + 24);
                if ( *(_WORD *)&v8[64 * (unsigned __int64)v23 + 36] == v25 )
                {
                  v21 = *(_QWORD *)(a1 + 104);
                  if ( _bittest64(&v21, (unsigned __int8)v23) )
                  {
                    result = v18;
                    v18 += v15;
                    *(_BYTE *)(result + a1 + 168) = v23;
                    if ( v18 >= *(_WORD *)(a1 + 120) )
                      break;
                  }
                }
              }
              v15 = v24;
            }
          }
          else
          {
            for ( ; v18 < *(_WORD *)(a1 + 120); *(_BYTE *)(result + a1 + 168) = v19 )
            {
              result = v18;
              v18 += v15;
            }
            ++v6;
          }
        }
      }
      v7 = *(_BYTE *)(a1 + 162);
      ++v16;
    }
    while ( v16 < v7 );
  }
  return result;
}
