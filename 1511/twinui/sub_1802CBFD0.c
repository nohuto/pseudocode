/*
 * XREFs of sub_1802CBFD0 @ 0x1802CBFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802CAE7C @ 0x1802CAE7C (sub_1802CAE7C.c)
 *     sub_1802CB8C0 @ 0x1802CB8C0 (sub_1802CB8C0.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CBFD0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  _WORD *v6; // rcx
  _WORD *v7; // rcx
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+38h] BYREF

  *a2 = 0LL;
  v5 = sub_1805492D4(a1);
  if ( v5 >= 0 )
  {
    v5 = sub_1802CB8C0(v4);
    if ( v5 >= 0 )
    {
      v6 = *(_WORD **)(a1 + 168);
      memset(&v13, 0, sizeof(v13));
      v5 = sub_1802CAE7C(v6, &v13);
      if ( v5 >= 0 )
      {
        v7 = *(_WORD **)(a1 + 176);
        memset(&pvar, 0, sizeof(pvar));
        v5 = sub_1802CAE7C(v7, &pvar);
        if ( v5 >= 0 )
        {
          v10 = 0LL;
          v5 = SHELL32_849(&stru_1806B5998, &v10);
          if ( v5 >= 0 )
          {
            v16 = 0LL;
            v5 = SHELL32_817(&rpkey, 7LL, &pvar, &pszDefault, &unk_1806AA018, &v16);
            if ( v5 >= 0 )
            {
              v15 = 0LL;
              v5 = SHELL32_817(&unk_1806B3170, 7LL, &v13, &pszDefault, &unk_1806AA018, &v15);
              if ( v5 >= 0 )
              {
                v14 = 0LL;
                v11[0] = v16;
                v11[1] = v15;
                v5 = SHELL32_847(0LL, v11, 2LL, v10, &unk_1806AA018, &v14);
                if ( v5 >= 0 )
                {
                  v8 = v14;
                  v14 = 0LL;
                  *a2 = v8;
                }
                sub_180008184(&v14);
              }
              sub_180008184(&v15);
            }
            sub_180008184(&v16);
          }
          sub_180008184(&v10);
        }
        PropVariantClear(&pvar);
      }
      PropVariantClear(&v13);
    }
  }
  return (unsigned int)v5;
}
