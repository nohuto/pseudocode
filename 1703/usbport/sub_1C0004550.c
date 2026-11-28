/*
 * XREFs of sub_1C0004550 @ 0x1C0004550
 * Callers:
 *     sub_1C0004460 @ 0x1C0004460 (sub_1C0004460.c)
 * Callees:
 *     sub_1C0004AA4 @ 0x1C0004AA4 (sub_1C0004AA4.c)
 *     sub_1C0004BC4 @ 0x1C0004BC4 (sub_1C0004BC4.c)
 *     sub_1C0004CFC @ 0x1C0004CFC (sub_1C0004CFC.c)
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C00051C0 @ 0x1C00051C0 (sub_1C00051C0.c)
 *     sub_1C0005784 @ 0x1C0005784 (sub_1C0005784.c)
 *     sub_1C0006444 @ 0x1C0006444 (sub_1C0006444.c)
 *     sub_1C000AB88 @ 0x1C000AB88 (sub_1C000AB88.c)
 *     sub_1C000AC88 @ 0x1C000AC88 (sub_1C000AC88.c)
 *     sub_1C000B318 @ 0x1C000B318 (sub_1C000B318.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C000C040 @ 0x1C000C040 (sub_1C000C040.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C00204D4 @ 0x1C00204D4 (sub_1C00204D4.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0031ED8 @ 0x1C0031ED8 (sub_1C0031ED8.c)
 *     sub_1C003239C @ 0x1C003239C (sub_1C003239C.c)
 *     sub_1C0032658 @ 0x1C0032658 (sub_1C0032658.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 */

__int64 __fastcall sub_1C0004550(__int64 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  __int64 v3; // r13
  int v7; // edi
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  const void *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // r15
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // r12
  ULONG_PTR v20; // rdi
  __int64 v21; // rdx
  ULONG_PTR v22; // r12
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  ULONG_PTR v27; // rcx
  ULONG_PTR v28; // r15
  __int64 *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  bool v36; // zf
  __int64 v37; // r9
  __int64 v38; // r9
  _QWORD *v39; // rdi
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  _QWORD *v42; // r15
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  int v49; // eax
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rcx
  int v54; // [rsp+20h] [rbp-30h]
  char v55[16]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v56; // [rsp+90h] [rbp+40h] BYREF
  __int16 v57; // [rsp+A8h] [rbp+58h]
  __int16 v58; // [rsp+AAh] [rbp+5Ah]
  int v59; // [rsp+ACh] [rbp+5Ch]

  v3 = *(_QWORD *)(a1 + 64);
  v7 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v8 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v8 = 1047424067;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  if ( !(unsigned __int8)sub_1C00204D4(a1, a2, a3, 0) || !(unsigned __int8)sub_1C00204D4(a1, a3, v9, 0) )
    return 3221225629LL;
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 728656963;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a3;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 152) & 0x80u) != 0 )
    v12 = (const void *)(a2 + 529);
  else
    v12 = (const void *)(a2 + 132);
  if ( RtlCompareMemory((const void *)(a3 + 132), v12, 0x12uLL) != 18 )
    return 3221225473LL;
  *(_OWORD *)(a3 + 248) = *(_OWORD *)(a2 + 248);
  *(_OWORD *)(a3 + 264) = *(_OWORD *)(a2 + 264);
  sub_1C00051C0(a1, a2, 6LL, 0LL, 0);
  v13 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 72) = v13;
  if ( *(_QWORD *)(a2 + 72) )
  {
    v14 = *(_QWORD *)(v13 + 8);
    v57 = 2304;
    v59 = 0;
    v58 = *(unsigned __int8 *)(v14 + 5);
    sub_1C0014DB0(a3, 0, 0LL, (__int64)&v56);
    if ( (int)v56 < 0 )
      v7 = sub_1C0015424(0LL, (unsigned int)v56);
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( v7 >= 0 )
      {
        v15 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
        v16 = (_QWORD *)*v15;
        if ( (_QWORD *)*v15 != v15 )
        {
          while ( v16 && v16 != v15 )
          {
            v39 = v16 - 1;
            sub_1C0014520((ULONG_PTR)(v16 - 1));
            if ( *((_BYTE *)v39 + 24) )
            {
              v58 = *((unsigned __int8 *)v39 + 31);
              v59 = *((unsigned __int8 *)v39 + 30);
              v57 = 2817;
              v49 = sub_1C0014DB0(a3, 0, 0LL, (__int64)&v56);
              v50 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v50 + 40) )
              {
                v51 = *(_QWORD *)(v50 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
                *(_DWORD *)v51 = 843467123;
                *(_QWORD *)(v51 + 8) = v49;
                *(_QWORD *)(v51 + 16) = *((unsigned __int8 *)v39 + 31);
                *(_QWORD *)(v51 + 24) = *((unsigned __int8 *)v39 + 30);
              }
            }
            v16 = (_QWORD *)v39[1];
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 152) & 0x10) != 0 )
  {
    v17 = (_QWORD *)(a2 + 200);
    while ( (_QWORD *)*v17 != v17 )
    {
      v40 = *(_QWORD **)(a2 + 208);
      v41 = (_QWORD *)v40[1];
      if ( (_QWORD *)*v40 != v17 || (_QWORD *)*v41 != v40 )
        __fastfail(3u);
      *(_QWORD *)(a2 + 208) = v41;
      v42 = v40 - 2;
      *v41 = v17;
      sub_1C0014520((ULONG_PTR)(v40 - 2));
      v43 = (_QWORD *)(a3 + 200);
      *((_WORD *)v42 + 4) = *(_WORD *)(a3 + 4);
      v44 = v42 + 2;
      v45 = *(_QWORD *)(a3 + 200);
      if ( *(_QWORD *)(v45 + 8) != a3 + 200 )
        __fastfail(3u);
      *v44 = v45;
      v42[3] = v43;
      *(_QWORD *)(v45 + 8) = v44;
      *v43 = v44;
      sub_1C0005784(a1, v42, a2, a3);
    }
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(a2 + 192);
  }
LABEL_22:
  v18 = (_QWORD *)(a2 + 176);
  while ( 1 )
  {
    v19 = (_QWORD *)*v18;
    if ( (_QWORD *)*v18 == v18 )
      break;
    v20 = 0LL;
    if ( *(_QWORD *)(a3 + 56) )
    {
      v20 = *(_QWORD *)(a3 + 56);
      sub_1C0014520(v20);
    }
    v21 = *(_QWORD *)(a1 + 64);
    v22 = (ULONG_PTR)(v19 - 4);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v23 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v23 = 1162759235;
      *(_QWORD *)(v23 + 8) = v22;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    sub_1C0014520(v22);
    v24 = (_QWORD *)(v22 + 32);
    v25 = *(_QWORD *)(v22 + 32);
    v26 = *(_QWORD **)(v22 + 40);
    if ( *(_QWORD *)(v25 + 8) != v22 + 32 || (_QWORD *)*v26 != v24 )
      __fastfail(3u);
    *v26 = v25;
    *(_QWORD *)(v25 + 8) = v26;
    *v24 = 0LL;
    *(_QWORD *)(v22 + 40) = 0LL;
    v18 = (_QWORD *)(a2 + 176);
    if ( v22 != a2 + 80 )
    {
      sub_1C000B318(a3);
      v18 = (_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v22 + 12) & 2) == 0 )
      {
        v27 = *(_QWORD *)(v22 + 24);
        v18 = (_QWORD *)(a2 + 176);
        if ( v27 != 235802126 )
        {
          v28 = sub_1C000B39C(v27);
          sub_1C0014520(v28);
          v29 = (__int64 *)(v3 + 992);
          *(_WORD *)(v28 + 424) = *(_WORD *)(a3 + 4);
          v30 = 2LL;
          do
          {
            v31 = *v29;
            if ( *v29 )
            {
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(v31 + 8) )
                *(_DWORD *)(v31 + 8) = *(unsigned __int16 *)(a3 + 4);
              if ( *(unsigned __int16 *)(a2 + 4) == *(_DWORD *)(*v29 + 12) )
                *(_DWORD *)(*v29 + 12) = *(unsigned __int16 *)(a3 + 4);
            }
            ++v29;
            --v30;
          }
          while ( v30 );
          v32 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v32 + 40) )
          {
            v33 = *(_QWORD *)(v32 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
            *(_DWORD *)v33 = 827214915;
            *(_QWORD *)(v33 + 8) = v28;
            *(_QWORD *)(v33 + 16) = 0LL;
            *(_QWORD *)(v33 + 24) = 0LL;
          }
          if ( (unsigned int)sub_1C000C040(a1, v28, 17LL, 0LL) != 11 )
          {
            v52 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v52 + 40) )
            {
              v53 = *(_QWORD *)(v52 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
              *(_QWORD *)(v53 + 24) = 0LL;
              *(_DWORD *)v53 = 844262499;
              *(_QWORD *)(v53 + 8) = v22;
              *(_QWORD *)(v53 + 16) = v28;
            }
            if ( v20 )
              *(_WORD *)(v28 + 480) = *(_WORD *)(v20 + 8);
            if ( (*(_DWORD *)(v3 + 1320) & 0x400) != 0 )
              sub_1C0032658(v3, v28, *(_QWORD *)(v28 + 64));
            else
              sub_1C0031ED8(v3, v28);
            sub_1C003239C(v3, v28);
            sub_1C0006444(v3, v28);
            goto LABEL_22;
          }
          if ( v20 )
            *(_WORD *)(v28 + 480) = *(_WORD *)(v20 + 8);
          sub_1C0023700(v28 + 712, 0LL, *(unsigned int *)(v28 + 704));
          memset(*(void **)(v28 + 456), 0, *(unsigned int *)(v28 + 468));
          v34 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v34 + 40) )
          {
            v35 = *(_QWORD *)(v34 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
            *(_QWORD *)(v35 + 24) = 0LL;
            *(_DWORD *)v35 = 1330801763;
            *(_QWORD *)(v35 + 8) = v22;
            *(_QWORD *)(v35 + 16) = v28;
          }
          if ( (*(_DWORD *)(v3 + 1320) & 0x400) == 0 )
            sub_1C000AC88(v3, v28, v55);
          v36 = (unsigned int)sub_1C000AB88(v3, v28) == 0;
          v18 = (_QWORD *)(a2 + 176);
          if ( v36 )
          {
            sub_1C000C040(a1, v28, 7LL, v37);
            sub_1C000C040(a1, v28, 4LL, v38);
            goto LABEL_22;
          }
        }
      }
    }
  }
  sub_1C000B318(a2);
  sub_1C0004D4C(a2, a1, a2 + 80);
  if ( *(_WORD *)(a2 + 4) )
  {
    sub_1C0004CFC(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  sub_1C0004BC4(a1, a2, a3);
  v46 = *(_QWORD *)(a2 + 64);
  if ( v46 )
  {
    LOBYTE(v54) = 0;
    sub_1C0015240(a1, v46, a2, 1651001427LL, v54);
  }
  v47 = *(_QWORD *)(a2 + 56);
  if ( v47 )
    sub_1C003C95C(a1, v47, a2, 1414821476LL);
  sub_1C0004AA4(a1, a2, 7LL);
  return 0LL;
}
