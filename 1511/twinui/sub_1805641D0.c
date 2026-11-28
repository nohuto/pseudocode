/*
 * XREFs of sub_1805641D0 @ 0x1805641D0
 * Callers:
 *     sub_180563AA0 @ 0x180563AA0 (sub_180563AA0.c)
 * Callees:
 *     sub_180129D50 @ 0x180129D50 (sub_180129D50.c)
 *     sub_1801325C0 @ 0x1801325C0 (sub_1801325C0.c)
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1805639B4 @ 0x1805639B4 (sub_1805639B4.c)
 *     sub_1805639E0 @ 0x1805639E0 (sub_1805639E0.c)
 *     sub_1805640D4 @ 0x1805640D4 (sub_1805640D4.c)
 *     sub_18056413C @ 0x18056413C (sub_18056413C.c)
 *     sub_18056DE60 @ 0x18056DE60 (sub_18056DE60.c)
 */

__int64 __fastcall sub_1805641D0(__int64 a1, __int64 a2, int a3, LPVOID **a4)
{
  int v4; // ebx
  int v6; // r14d
  int v7; // edi
  __int64 *v8; // r12
  __int64 v9; // rsi
  int v10; // r13d
  int *v11; // rax
  int v12; // ebx
  _DWORD *v13; // rax
  __int64 v14; // r15
  int v15; // r12d
  int *v16; // rcx
  int v17; // ebx
  _DWORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 *v23; // rbx
  int v24; // eax
  bool v25; // zf
  bool v26; // al
  __int64 v27; // r8
  __int64 v28; // r10
  _DWORD *v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rax
  unsigned int v32; // edx
  int v33; // ecx
  int v34; // r15d
  int v35; // r14d
  int i; // ebx
  _DWORD *v37; // rcx
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rsi
  __int64 v41; // rcx
  int *v42; // rax
  int v43; // eax
  int *v44; // rax
  int v45; // eax
  int v46; // r14d
  int j; // esi
  _DWORD *v48; // rcx
  int v49; // eax
  __int64 v50; // r15
  int k; // ebx
  _DWORD *v52; // rax
  int v53; // eax
  __int64 v54; // rax
  __int64 v58; // [rsp+40h] [rbp-99h] BYREF
  __int128 v59; // [rsp+48h] [rbp-91h]
  __int64 v60; // [rsp+58h] [rbp-81h]
  __int64 v61; // [rsp+60h] [rbp-79h]
  _QWORD v62[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v63; // [rsp+78h] [rbp-61h]
  _DWORD v64[20]; // [rsp+80h] [rbp-59h] BYREF

  v4 = a3;
  v61 = a1;
  v6 = 0;
  v7 = 0;
  v8 = (__int64 *)a4;
  sub_1805639E0(a4, 0);
  v9 = a1 + 36;
  v10 = 0;
  while ( v10 < v4 )
  {
    v60 = 0LL;
    v58 = *(_QWORD *)(v9 - 36);
    v11 = (int *)*v8;
    v59 = 0LL;
    if ( v11 )
      v6 = *v11;
    v12 = 0;
    if ( v6 <= 0 )
    {
LABEL_8:
      v12 = -1;
      v6 = 0;
LABEL_9:
      *(_QWORD *)&v59 = sub_1801325C0(72, 2);
      if ( (_QWORD)v59
        && (*((_QWORD *)&v59 + 1) = sub_1801325C0(24, 4)) != 0LL
        && (v12 = sub_180129D50(*v8, 0x7FFFFFFF, &v58), v12 != -1) )
      {
        v7 = 0;
        v59 = 0LL;
      }
      else
      {
        v7 = -2147024882;
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      v13 = (_DWORD *)sub_180144320(*v8, v12);
      if ( !(unsigned int)sub_1805639B4(&v58, v13) )
        break;
      if ( ++v12 >= v6 )
        goto LABEL_8;
    }
    v6 = 0;
    if ( v12 < 0 )
      goto LABEL_9;
LABEL_16:
    if ( v7 >= 0 )
    {
      v14 = sub_180144320(*v8, v12);
      memset(v64, 0, 0x48uLL);
      v64[0] = *(_DWORD *)(v9 - 28);
      v15 = v64[0];
      v16 = *(int **)(v14 + 8);
      if ( v16 )
        v6 = *v16;
      v17 = 0;
      if ( v6 <= 0 )
      {
LABEL_22:
        v6 = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v18 = (_DWORD *)sub_180144320(*(_QWORD *)(v14 + 8), v17);
        if ( !(unsigned int)sub_18056413C(0LL, v18, v15) )
          break;
        if ( ++v17 >= v6 )
          goto LABEL_22;
      }
      v6 = 0;
      if ( v17 < 0 )
      {
LABEL_23:
        v7 = -2147024882;
        v17 = sub_180129D50(*(_QWORD *)(v14 + 8), 0x7FFFFFFF, v64);
        if ( v17 != -1 )
          v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v19 = sub_180144320(*(_QWORD *)(v14 + 8), v17);
        if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
          *(_DWORD *)(v19 + 4LL * (int)(*(_DWORD *)(v19 + 4))++ + 8) = v10;
        v23 = (__int64 *)(v14 + 16);
        v62[0] = 0LL;
        v62[1] = 0LL;
        v63 = 0LL;
        LODWORD(v62[0]) = *(_DWORD *)(v9 - 8);
        v24 = sub_1805640D4((__int64 *)(v14 + 16), v20, v21, v22, LODWORD(v62[0]));
        if ( v24 >= 0 )
        {
LABEL_41:
          v31 = sub_180144320(*v23, v24);
          if ( !*(_BYTE *)(v31 + 8) && (*(_BYTE *)(v9 + 32) & 1) != 0 )
          {
            *(_BYTE *)(v31 + 8) = 1;
            *(_DWORD *)(v31 + 12) = v10;
          }
          v32 = *(_DWORD *)(v31 + 20);
          if ( (v32 & 0x80000000) == 0x80000000 || v32 <= 0xD && (v33 = 10304, _bittest(&v33, v32)) )
            *(_BYTE *)(v14 + 28) = 1;
          if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
            *(_BYTE *)(v31 + 18) = 1;
        }
        else
        {
          v25 = *(_DWORD *)(v9 + 24) == 0;
          HIDWORD(v63) = *(_DWORD *)v9;
          v26 = (*(_BYTE *)(v9 + 28) & 2) != 0;
          LOBYTE(v63) = !v25;
          BYTE1(v63) = v26;
          if ( (*(_BYTE *)(v9 + 32) & 1) != 0 && v25 )
          {
            v27 = (unsigned int)a3;
            if ( a3 > 0 )
            {
              v28 = v61;
              v29 = (_DWORD *)(v61 + 60);
              v30 = (_QWORD *)(v61 + 20);
              do
              {
                if ( *v30 == *(_QWORD *)(v28 + 72LL * v10 + 20) && *(v29 - 8) == *(_DWORD *)(v9 - 8) )
                  *v29 = 1;
                v30 += 9;
                v29 += 18;
                --v27;
              }
              while ( v27 );
            }
            LOBYTE(v63) = 1;
          }
          v24 = sub_180129D50(*v23, 0x7FFFFFFF, v62);
          if ( v24 != -1 )
          {
            v7 = 0;
            if ( *(_DWORD *)(v9 + 24) )
              ++*(_DWORD *)(v14 + 24);
            goto LABEL_41;
          }
          v7 = -2147024882;
        }
      }
      v8 = (__int64 *)a4;
    }
    v4 = a3;
    ++v10;
    v9 += 72LL;
    if ( v7 < 0 )
      break;
  }
  if ( v7 >= 0 )
  {
    v34 = 0;
    v35 = 0;
    for ( i = 0; ; ++i )
    {
      v37 = (_DWORD *)*v8;
      v38 = *v8 ? *v37 : 0;
      if ( i >= v38 )
        break;
      v39 = sub_180144320((__int64)v37, i);
      v40 = v39;
      if ( v39 )
      {
        v41 = *(_QWORD *)(v39 + 16);
        if ( v41 )
          sub_18056DE60(v41, sub_180564180, 0LL);
        v42 = *(int **)(v40 + 8);
        if ( v42 )
          v43 = *v42;
        else
          v43 = 0;
        v34 += v43;
        v44 = *(int **)(v40 + 16);
        if ( v44 )
          v45 = *v44;
        else
          v45 = 0;
        v35 += v45;
      }
    }
    if ( v37 )
      sub_18056DE60(v37, sub_1805639C0, 0LL);
    v46 = 0;
    for ( j = 0; ; ++j )
    {
      v48 = (_DWORD *)*v8;
      v49 = *v8 ? *v48 : 0;
      if ( j >= v49 )
        break;
      v50 = sub_180144320((__int64)v48, j);
      if ( v50 )
      {
        for ( k = 0; ; ++k )
        {
          v52 = *(_DWORD **)(v50 + 16);
          v53 = v52 ? *v52 : 0;
          if ( k >= v53 )
            break;
          v54 = sub_180144320(*(_QWORD *)(v50 + 16), k);
          if ( v54 )
          {
            if ( *(_BYTE *)(v54 + 16) )
              *(_DWORD *)(v54 + 4) = v46++;
            else
              *(_DWORD *)(v54 + 4) = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
