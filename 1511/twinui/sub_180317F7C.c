/*
 * XREFs of sub_180317F7C @ 0x180317F7C
 * Callers:
 *     sub_180317D04 @ 0x180317D04 (sub_180317D04.c)
 *     sub_180319888 @ 0x180319888 (sub_180319888.c)
 * Callees:
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 *     sub_180552A08 @ 0x180552A08 (sub_180552A08.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_180317F7C(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _OWORD *v12; // rdx
  __int128 v13; // xmm1
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _OWORD *v19; // rdx
  __int128 v20; // xmm1
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  _OWORD *v26; // rdx
  __int128 v27; // xmm1
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  _OWORD *v33; // rdx
  __int128 v34; // xmm1
  __int128 v36; // [rsp+20h] [rbp-20h] BYREF
  __int128 v37; // [rsp+30h] [rbp-10h]

  v6 = sub_1803FF020(a3, 4LL, a3, a4);
  if ( v6 >= 0 )
  {
    v6 = sub_1805ABAD8(29LL, &v36);
    if ( v6 >= 0 )
    {
      v9 = a3[1];
      if ( v9 != a3[3] || (int)sub_1803FF020(a3, v9 + 1, v7, v8) >= 0 )
      {
        v10 = *a3;
        v11 = a3[1] + 1;
        a3[1] = v11;
        v12 = (_OWORD *)(32 * v11 + v10 - 32);
        if ( v12 )
        {
          v13 = v37;
          *v12 = v36;
          v12[1] = v13;
        }
      }
      v6 = sub_1805ABAD8(30LL, &v36);
      if ( v6 >= 0 )
      {
        v16 = a3[1];
        if ( v16 != a3[3] || (int)sub_1803FF020(a3, v16 + 1, v14, v15) >= 0 )
        {
          v17 = *a3;
          v18 = a3[1] + 1;
          a3[1] = v18;
          v19 = (_OWORD *)(32 * v18 + v17 - 32);
          if ( v19 )
          {
            v20 = v37;
            *v19 = v36;
            v19[1] = v20;
          }
        }
        if ( (unsigned int)sub_180552A08(1LL, a2) || a2 == 1 )
        {
          v6 = sub_1805ABAD8(31LL, &v36);
          if ( v6 >= 0 )
          {
            v23 = a3[1];
            if ( v23 != a3[3] || (int)sub_1803FF020(a3, v23 + 1, v21, v22) >= 0 )
            {
              v24 = *a3;
              v25 = a3[1] + 1;
              a3[1] = v25;
              v26 = (_OWORD *)(32 * v25 + v24 - 32);
              if ( v26 )
              {
                v27 = v37;
                *v26 = v36;
                v26[1] = v27;
              }
            }
            if ( (unsigned int)sub_180552A08(2LL, a2) || a2 == 2 )
            {
              v6 = sub_1805ABAD8(32LL, &v36);
              if ( v6 >= 0 )
              {
                v30 = a3[1];
                if ( v30 != a3[3] || (int)sub_1803FF020(a3, v30 + 1, v28, v29) >= 0 )
                {
                  v31 = *a3;
                  v32 = a3[1] + 1;
                  a3[1] = v32;
                  v33 = (_OWORD *)(32 * v32 + v31 - 32);
                  if ( v33 )
                  {
                    v34 = v37;
                    *v33 = v36;
                    v33[1] = v34;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
