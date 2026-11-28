/*
 * XREFs of sub_18058ACC8 @ 0x18058ACC8
 * Callers:
 *     sub_18058AB94 @ 0x18058AB94 (sub_18058AB94.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 *     sub_18058B714 @ 0x18058B714 (sub_18058B714.c)
 *     sub_18058C420 @ 0x18058C420 (sub_18058C420.c)
 */

__int64 __fastcall sub_18058ACC8(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        IMalloc_vtbl *a7)
{
  unsigned int v7; // r15d
  __int64 v8; // r14
  int v9; // ebx
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rsi
  __int64 v13; // rdx
  const WCHAR *v14; // r13
  char v15; // r14
  __int64 v16; // r15
  IMalloc_vtbl *v17; // r8
  unsigned int v18; // eax
  IMalloc_vtbl *v19; // r8
  __int64 v20; // r13
  bool v21; // al
  __int64 v22; // r12
  _QWORD *v23; // r12
  _QWORD *v24; // rdi
  __int64 v25; // rdx
  _QWORD *v26; // rdx
  __int64 QueryInterface_low; // rdx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  LPCWCH v31; // rax
  _QWORD *v32; // rdi
  __int64 v33; // rdx
  _QWORD *v34; // r14
  _QWORD *v35; // rdx
  int v37; // [rsp+40h] [rbp-28h]
  unsigned int v38; // [rsp+44h] [rbp-24h] BYREF
  _QWORD *v39; // [rsp+48h] [rbp-20h] BYREF
  LPCWCH lpString2[3]; // [rsp+50h] [rbp-18h] BYREF
  int v43; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v44; // [rsp+C8h] [rbp+60h]

  v44 = a4;
  v7 = a1;
  v8 = a4;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD **, _QWORD, unsigned int *))(*(_QWORD *)a3 + 24LL))(
         a3,
         a1,
         a4,
         0LL,
         &v39,
         0LL,
         &v38);
  if ( v9 >= 0 )
  {
    v10 = a6;
    v11 = 0LL;
    v37 = 0;
    do
    {
      if ( (unsigned int)v11 >= v38 )
        break;
      v12 = (unsigned int)v11;
      v13 = v39[v11];
      if ( v13 )
      {
        if ( (unsigned __int8)sub_18058B714(a2, v13) )
        {
          v43 = 1;
          if ( (int)sub_18058C420(v8, v39[v11], v7, &v43) >= 0 )
          {
            if ( v43 )
            {
              v9 = sub_18058A954((PCWSTR)v39[v11], (LARGE_INTEGER *)lpString2);
              if ( v9 >= 0 )
              {
                v14 = lpString2[0];
                v15 = 0;
                v16 = 0LL;
                while ( 1 )
                {
                  v17 = a7;
                  v18 = a5;
                  if ( (unsigned int)v16 >= LODWORD(a7->QueryInterface) || LODWORD(a7->QueryInterface) > a5 )
                    break;
                  if ( CompareStringOrdinal(*(LPCWCH *)(v10 + 40 * v16), -1, v14, -1, 1) == 2 )
                  {
                    v20 = a6;
                    v21 = 0;
                    v22 = 0LL;
                    v15 = 1;
                    do
                    {
                      if ( (unsigned __int64)(unsigned int)v22 >= *(_QWORD *)(v20 + 40 * v16 + 16) )
                        break;
                      v21 = CompareStringOrdinal(
                              (LPCWCH)v39[v12],
                              -1,
                              *(LPCWCH *)(*(_QWORD *)(v20 + 40 * v16 + 8) + 8 * v22),
                              -1,
                              1) == 2;
                      v22 = (unsigned int)(v22 + 1);
                    }
                    while ( !v21 );
                    v14 = lpString2[0];
                    if ( v21 )
                    {
                      v10 = a6;
                    }
                    else
                    {
                      v9 = 0;
                      v23 = v39;
                      v24 = (_QWORD *)(a6 + 40 * v16);
                      v25 = v24[2];
                      if ( v25 != v24[4] || (v9 = sub_18051ECDC((__int64)(v24 + 1), v25 + 1, v19), v9 >= 0) )
                      {
                        v26 = (_QWORD *)(v24[1] + 8 * v24[2]++);
                        if ( v26 )
                          *v26 = v23[v12];
                      }
                      v10 = a6;
                      if ( v9 >= 0 )
                        v39[v12] = 0LL;
                    }
                  }
                  else
                  {
                    v15 = 0;
                  }
                  v16 = (unsigned int)(v16 + 1);
                  if ( v15 )
                  {
                    v17 = a7;
                    v18 = a5;
                    break;
                  }
                }
                LODWORD(v11) = v37;
                if ( !v15 )
                {
                  QueryInterface_low = LODWORD(v17->QueryInterface);
                  if ( (unsigned int)QueryInterface_low < v18 )
                  {
                    v28 = 5 * QueryInterface_low;
                    v9 = 0;
                    v29 = QueryInterface_low + 1;
                    v30 = a6;
                    LODWORD(v17->QueryInterface) = v29;
                    v31 = lpString2[0];
                    lpString2[0] = 0LL;
                    *(_QWORD *)(v30 + 8 * v28) = v31;
                    v32 = (_QWORD *)(v30 + 8 * v28);
                    v33 = v32[2];
                    v34 = v39;
                    if ( v33 != v32[4] || (v9 = sub_18051ECDC((__int64)(v32 + 1), v33 + 1, v17), v9 >= 0) )
                    {
                      v35 = (_QWORD *)(v32[1] + 8 * v32[2]++);
                      if ( v35 )
                        *v35 = v34[v12];
                    }
                    v10 = a6;
                    if ( v9 >= 0 )
                      v39[v12] = 0LL;
                  }
                  else
                  {
                    v9 = -2147418113;
                  }
                }
                CoTaskMemFree((LPVOID)lpString2[0]);
                v8 = v44;
                v7 = a1;
              }
            }
          }
        }
      }
      v11 = (unsigned int)(v11 + 1);
      v37 = v11;
    }
    while ( v9 >= 0 );
    sub_18058A324((void **)&v39, v38);
  }
  return (unsigned int)v9;
}
