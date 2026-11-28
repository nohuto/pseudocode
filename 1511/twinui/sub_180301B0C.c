/*
 * XREFs of sub_180301B0C @ 0x180301B0C
 * Callers:
 *     sub_1803013D0 @ 0x1803013D0 (sub_1803013D0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180301FA4 @ 0x180301FA4 (sub_180301FA4.c)
 *     sub_180302098 @ 0x180302098 (sub_180302098.c)
 *     sub_18030215C @ 0x18030215C (sub_18030215C.c)
 *     sub_180302254 @ 0x180302254 (sub_180302254.c)
 *     sub_180302358 @ 0x180302358 (sub_180302358.c)
 *     sub_180302454 @ 0x180302454 (sub_180302454.c)
 *     sub_180302670 @ 0x180302670 (sub_180302670.c)
 *     sub_180302754 @ 0x180302754 (sub_180302754.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 */

__int64 __fastcall sub_180301B0C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // xmm1_8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // xmm1_8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // xmm1_8
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // xmm1_8
  char *v31; // r15
  _QWORD *v32; // r14
  __int64 v33; // rdx
  __int64 v34; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v37; // [rsp+40h] [rbp-39h]
  __int64 v38; // [rsp+48h] [rbp-31h]
  __int128 v39; // [rsp+50h] [rbp-29h] BYREF
  __int64 v40; // [rsp+60h] [rbp-19h]
  __int128 v41; // [rsp+68h] [rbp-11h] BYREF
  __int64 v42; // [rsp+78h] [rbp-1h]
  __int128 v43; // [rsp+80h] [rbp+7h] BYREF
  __int64 v44; // [rsp+90h] [rbp+17h]
  __int128 v45; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v46; // [rsp+A8h] [rbp+2Fh]

  v5 = sub_180302670(a1, a2, &v41);
  if ( v5 >= 0 )
  {
    v6 = a3[1];
    v5 = 0;
    if ( v6 != a3[3] || (v5 = sub_18052A270(a3, v6 + 1), v5 >= 0) )
    {
      v7 = a3[1] + 1LL;
      a3[1] = v7;
      v8 = *a3 + 8 * (3 * v7 - 3);
      if ( v8 )
      {
        *(_OWORD *)v8 = v41;
        *(_QWORD *)(v8 + 16) = v42;
      }
    }
    if ( v5 >= 0 )
    {
      v5 = sub_180302754(v4, &v41, pv);
      if ( v5 >= 0 )
      {
        v9 = a3[1];
        v5 = 0;
        if ( v9 != a3[3] || (v5 = sub_18052A270(a3, v9 + 1), v5 >= 0) )
        {
          v10 = a3[1] + 1LL;
          a3[1] = v10;
          v11 = *a3 + 8 * (3 * v10 - 3);
          if ( v11 )
          {
            v12 = v37;
            *(_OWORD *)v11 = *(_OWORD *)pv;
            *(_QWORD *)(v11 + 16) = v12;
          }
        }
        if ( v5 >= 0 )
        {
          v5 = sub_180302098(v4, &v41, pv, &v39);
          if ( v5 >= 0 )
          {
            v13 = a3[1];
            v5 = 0;
            if ( v13 != a3[3] || (v5 = sub_18052A270(a3, v13 + 1), v5 >= 0) )
            {
              v14 = a3[1] + 1LL;
              a3[1] = v14;
              v15 = *a3 + 8 * (3 * v14 - 3);
              if ( v15 )
              {
                v16 = v40;
                *(_OWORD *)v15 = v39;
                *(_QWORD *)(v15 + 16) = v16;
              }
            }
            if ( v5 >= 0 )
            {
              v5 = sub_180302358(v4, (unsigned int)&v41, (unsigned int)pv, (unsigned int)&v39, (__int64)&v43);
              if ( v5 >= 0 )
              {
                v17 = a3[1];
                v5 = 0;
                if ( v17 != a3[3] || (v5 = sub_18052A270(a3, v17 + 1), v5 >= 0) )
                {
                  v18 = a3[1] + 1LL;
                  a3[1] = v18;
                  v19 = *a3 + 8 * (3 * v18 - 3);
                  if ( v19 )
                  {
                    *(_OWORD *)v19 = v43;
                    *(_QWORD *)(v19 + 16) = v44;
                  }
                }
                if ( v5 >= 0 )
                {
                  v5 = sub_180301FA4(v4, &v41, &v43, &v39);
                  if ( v5 >= 0 )
                  {
                    v20 = a3[1];
                    v5 = 0;
                    if ( v20 != a3[3] || (v5 = sub_18052A270(a3, v20 + 1), v5 >= 0) )
                    {
                      v21 = a3[1] + 1LL;
                      a3[1] = v21;
                      v22 = *a3 + 8 * (3 * v21 - 3);
                      if ( v22 )
                      {
                        v23 = v40;
                        *(_OWORD *)v22 = v39;
                        *(_QWORD *)(v22 + 16) = v23;
                      }
                    }
                    if ( v5 >= 0 )
                    {
                      v5 = sub_180302254(v4, (unsigned int)&v41, (unsigned int)&v43, (unsigned int)&v39, (__int64)&v45);
                      if ( v5 >= 0 )
                      {
                        v24 = a3[1];
                        v5 = 0;
                        if ( v24 != a3[3] || (v5 = sub_18052A270(a3, v24 + 1), v5 >= 0) )
                        {
                          v25 = a3[1] + 1LL;
                          a3[1] = v25;
                          v26 = *a3 + 8 * (3 * v25 - 3);
                          if ( v26 )
                          {
                            *(_OWORD *)v26 = v45;
                            *(_QWORD *)(v26 + 16) = v46;
                          }
                        }
                        if ( v5 >= 0 )
                        {
                          v5 = sub_18030215C(v4, &v41, &v45, &v39);
                          if ( v5 >= 0 )
                          {
                            v27 = a3[1];
                            v5 = 0;
                            if ( v27 != a3[3] || (v5 = sub_18052A270(a3, v27 + 1), v5 >= 0) )
                            {
                              v28 = a3[1] + 1LL;
                              a3[1] = v28;
                              v29 = *a3 + 8 * (3 * v28 - 3);
                              if ( v29 )
                              {
                                v30 = v40;
                                *(_OWORD *)v29 = v39;
                                *(_QWORD *)(v29 + 16) = v30;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pv[0] = 0LL;
  pv[1] = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( v5 >= 0 )
  {
    v31 = 0LL;
    v5 = sub_180302454(v4, (unsigned int)&v41, (unsigned int)&v45, (unsigned int)&v39, (__int64)pv);
    if ( v5 >= 0 )
    {
      v32 = pv[0];
      do
      {
        if ( v31 >= pv[1] )
          break;
        v33 = a3[1];
        v5 = 0;
        if ( v33 == a3[3] )
        {
          v5 = sub_18052A270(a3, v33 + 1);
          if ( v5 < 0 )
            continue;
        }
        ++a3[1];
        v34 = *a3 + 8 * (3LL * a3[1] - 3);
        if ( v34 )
        {
          *(_OWORD *)v34 = *(_OWORD *)v32;
          *(_QWORD *)(v34 + 16) = v32[2];
        }
        ++v31;
        v32 += 3;
      }
      while ( v5 >= 0 );
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v5;
}
