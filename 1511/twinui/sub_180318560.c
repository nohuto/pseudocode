/*
 * XREFs of sub_180318560 @ 0x180318560
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 *     sub_18031EB78 @ 0x18031EB78 (sub_18031EB78.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180309D70 @ 0x180309D70 (sub_180309D70.c)
 *     sub_18030AB68 @ 0x18030AB68 (sub_18030AB68.c)
 *     sub_18030D0F8 @ 0x18030D0F8 (sub_18030D0F8.c)
 *     sub_1803159EC @ 0x1803159EC (sub_1803159EC.c)
 *     sub_18031832C @ 0x18031832C (sub_18031832C.c)
 *     sub_1803207D0 @ 0x1803207D0 (sub_1803207D0.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_180318560(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  int v5; // ebx
  _DWORD *v6; // rdi
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  __int64 *v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  int v13; // edx
  char v14; // al
  bool v15; // cf
  bool v16; // zf
  bool v17; // al
  BOOL v18; // ecx
  __int64 *v19; // rdx
  __int64 v20; // r9
  _DWORD *v21; // rax
  __int64 v22; // rcx
  char v24; // [rsp+48h] [rbp-79h] BYREF
  char v25; // [rsp+49h] [rbp-78h] BYREF
  char v26; // [rsp+4Ah] [rbp-77h] BYREF
  bool v27; // [rsp+4Bh] [rbp-76h] BYREF
  int v28; // [rsp+4Ch] [rbp-75h] BYREF
  int v29; // [rsp+50h] [rbp-71h] BYREF
  __int64 v30; // [rsp+58h] [rbp-69h] BYREF
  __int64 *v31; // [rsp+60h] [rbp-61h] BYREF
  int v32; // [rsp+68h] [rbp-59h] BYREF
  __int64 v33; // [rsp+6Ch] [rbp-55h]
  _DWORD *v34; // [rsp+78h] [rbp-49h]
  __int64 v35; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int64 v36; // [rsp+88h] [rbp-39h]
  __int64 v37; // [rsp+90h] [rbp-31h]
  __int64 v38; // [rsp+98h] [rbp-29h]
  __int128 v39; // [rsp+A0h] [rbp-21h] BYREF
  int *v40; // [rsp+B0h] [rbp-11h]
  char *v41; // [rsp+B8h] [rbp-9h]
  bool *v42; // [rsp+C0h] [rbp-1h]
  _QWORD **v43; // [rsp+C8h] [rbp+7h]
  _QWORD *v45; // [rsp+130h] [rbp+6Fh] BYREF
  _QWORD *v46; // [rsp+138h] [rbp+77h] BYREF
  char v47; // [rsp+140h] [rbp+7Fh] BYREF

  v46 = a3;
  v45 = a2;
  v3 = 0;
  v33 = 31LL;
  v47 = 0;
  v4 = a1;
  v29 = 0;
  v5 = 0;
  v28 = 0;
  v6 = 0LL;
  v7 = 31;
  v32 = 0;
  v34 = 0LL;
  v8 = 0;
  if ( a2[1] )
  {
    LODWORD(v9) = (_DWORD)v31;
    v10 = 0LL;
    do
    {
      v35 = 0LL;
      v5 = -2147316575;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      if ( v10 < a2[1] )
      {
        v5 = 0;
        v9 = *(__int64 **)(*a2 + 8 * v10);
        v4 = a1;
        v31 = v9;
      }
      if ( v5 >= 0 )
      {
        v26 = 0;
        v24 = 0;
        v25 = 0;
        v5 = sub_18031832C(v4, (int)v9, 0, (__int64)&v35, &v26, &v24, (__int64)&v25);
        if ( v5 >= 0 )
        {
          if ( v36 )
          {
            v11 = 0LL;
            do
            {
              v5 = sub_18030D0F8(&v35, v11, &v39);
              if ( v5 >= 0 )
              {
                if ( v6 && (v12 = sub_1803207D0(v6, v7, &v39), *(_DWORD *)v12 == 1) )
                {
                  v13 = 0;
                  v30 = *(_QWORD *)(v12 + 40) + 1LL;
                }
                else
                {
                  v30 = 1LL;
                  v13 = 1;
                }
                sub_1803159EC((__int64)&v32, v13, &v39, &v30);
                v7 = v33;
                v6 = v34;
              }
              v11 = ++v3;
            }
            while ( v3 < v36 );
            LODWORD(v9) = (_DWORD)v31;
          }
          v14 = v47;
          v3 = 0;
          if ( !v26 )
            v14 = 1;
          v47 = v14;
          v29 += v24 == 0;
          v28 += v25 == 0;
        }
      }
      sub_1801E312C((__int64)&v35);
      a2 = v45;
      ++v8;
      v4 = a1;
      v10 = v8;
    }
    while ( (unsigned __int64)v8 < v45[1] );
  }
  v15 = a2[1] == 0LL;
  v16 = a2[1] == 1LL;
  *(_QWORD *)&v39 = &v45;
  *((_QWORD *)&v39 + 1) = &v29;
  v17 = !v15 && !v16;
  v27 = v17;
  v40 = &v28;
  v41 = &v47;
  v42 = &v27;
  v43 = &v46;
  v30 = (__int64)&v39;
  v31 = &v30;
  v18 = 1;
  if ( v6 )
  {
    do
    {
      if ( v3 >= v7 )
        break;
      v19 = (__int64 *)&v6[12 * v3];
      if ( *(_DWORD *)v19 == 1 )
        v18 = sub_18030AB68(&v31, v19 + 1, v19 + 5);
      ++v3;
    }
    while ( v18 );
    v17 = v27;
  }
  if ( v17 )
  {
    v5 = sub_1805ABAD8(26LL, &v39);
    if ( v5 >= 0 )
      v5 = sub_180309D70(v46, &v39, 0LL, v20);
  }
  if ( v6 )
  {
    if ( v7 )
    {
      v21 = v6;
      v22 = v7;
      do
      {
        if ( *v21 == 1 )
          *v21 = 2;
        v21 += 12;
        --v22;
      }
      while ( v22 );
    }
    LocalFree(v6);
  }
  return (unsigned int)v5;
}
