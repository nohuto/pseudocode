/*
 * XREFs of RssInitializeNumaScalingIndirectionTable @ 0x1C019482C
 * Callers:
 *     RssInitializeIndirectionTable @ 0x1C0218414 (RssInitializeIndirectionTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssInitializeNumaScalingIndirectionTable(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int16 v2; // r10
  __int64 v4; // rdi
  __int64 v5; // r12
  unsigned __int8 v6; // r11
  char v7; // r14
  unsigned __int8 v8; // r9
  _QWORD *v9; // rcx
  char *v10; // r13
  __int64 v11; // r15
  unsigned __int8 *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 result; // rax
  __int64 v16; // r15
  bool v17; // cc
  unsigned __int8 v18; // bl
  unsigned __int8 v19; // r11
  unsigned __int8 v20; // r9
  unsigned __int16 v21; // r8
  unsigned __int8 v22; // di
  __int64 v23; // rcx
  __int64 v24; // rdi
  unsigned __int8 v25; // cl
  unsigned int v26; // ecx
  unsigned __int8 v27; // [rsp+40h] [rbp+8h]
  _QWORD *v28; // [rsp+48h] [rbp+10h]
  __int64 v29; // [rsp+50h] [rbp+18h]

  v1 = *(unsigned __int16 *)(a1 + 158);
  v2 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = *(_BYTE *)(a1 + 162);
  v9 = RssNumaNodeAffinity;
  v10 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[v1];
  v28 = RssNumaNodeAffinity;
  if ( v8 )
  {
    v12 = (unsigned __int8 *)(a1 + 24);
    v13 = v8;
    do
    {
      v14 = *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v10[64 * (unsigned __int64)*v12 + 36]);
      if ( (v14 & v4) == 0 )
      {
        v4 |= v14;
        ++v6;
      }
      v11 = *(_QWORD *)(a1 + 104);
      if ( _bittest64(&v11, *v12) && (v14 & v5) == 0 )
      {
        v5 |= v14;
        ++v7;
      }
      ++v12;
      --v13;
    }
    while ( v13 );
    v2 = 0;
    v9 = RssNumaNodeAffinity;
  }
  result = *(unsigned __int8 *)(a1 + 161);
  v16 = 0LL;
  v17 = v6 <= (unsigned __int8)result;
  v18 = v6;
  v19 = 0;
  if ( !v17 )
    v18 = *(_BYTE *)(a1 + 161);
  v27 = v18;
  if ( v8 )
  {
    do
    {
      v20 = v8 - 1;
      v21 = v2;
      v22 = *(_BYTE *)(v19 + a1 + 24);
      v29 = *(unsigned __int16 *)&v10[64 * (unsigned __int64)v22 + 36];
      result = 2 * v29;
      v23 = v9[2 * v29];
      if ( (v23 & v16) == 0 )
      {
        v16 |= v23;
        if ( v7 != v18 || (v23 & v5) != 0 )
        {
          ++v2;
          if ( (v23 & v5) != 0 )
          {
            if ( v21 < *(_WORD *)(a1 + 120) )
            {
              while ( 1 )
              {
                v25 = v20 + 1;
                if ( v20 + 1 == *(_BYTE *)(a1 + 162) )
                  v25 = v19;
                v20 = v25;
                v26 = *(unsigned __int8 *)(v25 + a1 + 24);
                if ( *(_WORD *)&v10[64 * (unsigned __int64)v26 + 36] == (_WORD)v29 )
                {
                  v24 = *(_QWORD *)(a1 + 104);
                  if ( _bittest64(&v24, (unsigned __int8)v26) )
                  {
                    result = v21;
                    v21 += v18;
                    *(_BYTE *)(result + a1 + 168) = v26;
                    if ( v21 >= *(_WORD *)(a1 + 120) )
                      break;
                  }
                }
              }
              v18 = v27;
            }
          }
          else
          {
            for ( ; v21 < *(_WORD *)(a1 + 120); *(_BYTE *)(result + a1 + 168) = v22 )
            {
              result = v21;
              v21 += v18;
            }
            ++v7;
          }
        }
      }
      v8 = *(_BYTE *)(a1 + 162);
      ++v19;
      v9 = v28;
    }
    while ( v19 < v8 );
  }
  return result;
}
