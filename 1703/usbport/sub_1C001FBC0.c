/*
 * XREFs of sub_1C001FBC0 @ 0x1C001FBC0
 * Callers:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

char *__fastcall sub_1C001FBC0(__int64 a1, unsigned __int16 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  ULONG_PTR v4; // rbx
  char *v6; // r13
  void *v7; // r14
  unsigned int v8; // esi
  unsigned int v9; // r8d
  int v10; // eax
  void *v11; // r15
  _OWORD *PoolWithTag; // rax
  _OWORD *v13; // rbx
  __int16 v14; // ax
  unsigned int v15; // edi
  void *v16; // r12
  char *v17; // rax
  char *v18; // rsi
  char *v19; // rdx
  unsigned int v20; // esi
  void *v21; // r15
  char *v22; // rax
  char *v23; // r14
  char *v24; // rdx
  unsigned int v25; // edi
  void *v26; // r12
  char *v27; // rax
  char *v28; // r14
  char *v29; // rdx
  char *v30; // rax
  char *v31; // r15
  char *v32; // rax
  SIZE_T v33; // rdx
  char *v34; // rax
  char *v35; // rdi
  _OWORD *v37; // rax
  char *v38; // rax
  char *v39; // r14
  char *v40; // rdx
  unsigned int v41; // eax
  SIZE_T v42; // rdx
  signed int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // ebx
  char *v47; // rax
  char *v48; // rdi
  ULONG_PTR v52; // [rsp+28h] [rbp-28h]
  _DWORD v53[4]; // [rsp+30h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v52 = v4;
  sub_1C0014520(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = -1;
  if ( *(_BYTE *)(v4 + 2096) )
    goto LABEL_41;
  v10 = *(_DWORD *)(v4 + 1320);
  v11 = 0LL;
  qmemcpy(v53, "0123456789ABCDEF", sizeof(v53));
  if ( (v10 & 0x10) != 0 )
  {
    LODWORD(v7) = 44;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x2CuLL, 0x70627375u);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C0023700(PoolWithTag, 0LL, 44LL);
      v11 = v13;
      *v13 = xmmword_1C0043A78;
      v13[1] = xmmword_1C0043A88;
      *((_QWORD *)v13 + 4) = 0x6E006E00440049LL;
      for ( *((_DWORD *)v13 + 10) = 7209070; *(_WORD *)v13 != 110; v13 = (_OWORD *)((char *)v13 + 2) )
        ;
      *(_WORD *)v13 = *((unsigned __int8 *)v53 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v13 + 1) = *((unsigned __int8 *)v53 + (((unsigned __int64)a2 >> 8) & 0xF));
      *((_WORD *)v13 + 2) = *((unsigned __int8 *)v53 + (((unsigned __int64)a2 >> 4) & 0xF));
      v14 = *((unsigned __int8 *)v53 + (a2 & 0xF));
LABEL_7:
      *((_WORD *)v13 + 3) = v14;
      goto LABEL_8;
    }
    LODWORD(v7) = 0;
  }
  else
  {
    v37 = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x70627375u);
    v13 = v37;
    if ( v37 )
    {
      sub_1C0023700(v37, 0LL, 40LL);
      v11 = v13;
      LODWORD(v7) = 40;
      *v13 = xmmword_1C0044548;
      v13[1] = xmmword_1C0044558;
      for ( *((_QWORD *)v13 + 4) = 0x6E006E006E006ELL; *(_WORD *)v13 != 110; v13 = (_OWORD *)((char *)v13 + 2) )
        ;
      *(_WORD *)v13 = *((unsigned __int8 *)v53 + ((unsigned __int64)a2 >> 12));
      *((_WORD *)v13 + 1) = *((unsigned __int8 *)v53 + (((unsigned __int64)a2 >> 8) & 0xF));
      *((_WORD *)v13 + 2) = *((unsigned __int8 *)v53 + (((unsigned __int64)a2 >> 4) & 0xF));
      v14 = *((unsigned __int8 *)v53 + (a2 & 0xF));
      goto LABEL_7;
    }
  }
LABEL_8:
  v15 = (_DWORD)v7 + 16;
  qmemcpy(v53, "0123456789ABCDEF", sizeof(v53));
  v16 = 0LL;
  v17 = (char *)ExAllocatePoolWithTag(PagedPool, (unsigned int)((_DWORD)v7 + 16), 0x70627375u);
  v18 = v17;
  if ( v17 )
  {
    sub_1C0023700(v17, 0LL, v15);
    v16 = v18;
    memmove(v18, v11, (unsigned int)v7);
    v19 = &v18[(unsigned int)v7];
    for ( *(_OWORD *)v19 = xmmword_1C0043AC8; *(_WORD *)v19 != 110; v19 += 2 )
      ;
    *(_WORD *)v19 = *((unsigned __int8 *)v53 + ((unsigned __int64)a3 >> 12));
    *((_WORD *)v19 + 1) = *((unsigned __int8 *)v53 + (HIBYTE(a3) & 0xF));
    *((_WORD *)v19 + 2) = *((unsigned __int8 *)v53 + ((unsigned __int8)a3 >> 4));
    *((_WORD *)v19 + 3) = *((unsigned __int8 *)v53 + (a3 & 0xF));
  }
  else
  {
    v15 = 0;
  }
  if ( v11 )
    ExFreePoolWithTag(v11, 0x70627375u);
  qmemcpy(v53, "0123456789ABCDEF", sizeof(v53));
  if ( v15 >= 0xFFFFFFF0 || (v20 = v15 + 18, v15 + 18 < v15 + 16) )
  {
    v21 = 0LL;
LABEL_57:
    v20 = 0;
    goto LABEL_21;
  }
  v21 = 0LL;
  if ( v15 == -18 )
    goto LABEL_57;
  v22 = (char *)ExAllocatePoolWithTag(PagedPool, v20, 0x70627375u);
  v23 = v22;
  if ( !v22 )
    goto LABEL_57;
  sub_1C0023700(v22, 0LL, v20);
  v21 = v23;
  memmove(v23, v16, v15);
  v24 = &v23[v15];
  for ( *(_OWORD *)v24 = xmmword_1C0043AE0; *(_WORD *)v24 != 110; v24 += 2 )
    ;
  *(_WORD *)v24 = *((unsigned __int8 *)v53 + ((unsigned __int64)a4 >> 12));
  *((_WORD *)v24 + 1) = *((unsigned __int8 *)v53 + (HIBYTE(a4) & 0xF));
  *((_WORD *)v24 + 2) = *((unsigned __int8 *)v53 + ((unsigned __int8)a4 >> 4));
  *((_WORD *)v24 + 3) = *((unsigned __int8 *)v53 + (a4 & 0xF));
LABEL_21:
  if ( v16 )
    ExFreePoolWithTag(v16, 0x70627375u);
  qmemcpy(v53, "0123456789ABCDEF", sizeof(v53));
  if ( (*(_DWORD *)(v52 + 1320) & 0x10) == 0 )
  {
    v25 = -1;
    if ( v20 < 0xFFFFFFD8 )
      v25 = v20 + 40;
    if ( v20 + 40 >= 0x28 || v20 < 0xFFFFFFD8 )
    {
      v26 = 0LL;
      if ( v25 )
      {
        v38 = (char *)ExAllocatePoolWithTag(PagedPool, v25, 0x70627375u);
        v39 = v38;
        if ( v38 )
        {
          sub_1C0023700(v38, 0LL, v25);
          v26 = v39;
          memmove(v39, v21, v20);
          v40 = &v39[v20];
          *(_OWORD *)v40 = xmmword_1C0044548;
          *((_OWORD *)v40 + 1) = xmmword_1C0044558;
          for ( *((_QWORD *)v40 + 4) = 0x6E006E006E006ELL; *(_WORD *)v40 != 110; v40 += 2 )
            ;
          *(_WORD *)v40 = *((unsigned __int8 *)v53 + ((unsigned __int64)a2 >> 12));
          *((_WORD *)v40 + 1) = *((unsigned __int8 *)v53 + (HIBYTE(a2) & 0xF));
          *((_WORD *)v40 + 2) = *((unsigned __int8 *)v53 + ((unsigned __int8)a2 >> 4));
          *((_WORD *)v40 + 3) = *((unsigned __int8 *)v53 + (a2 & 0xF));
LABEL_65:
          if ( !v21 )
            goto LABEL_31;
          goto LABEL_30;
        }
      }
    }
    else
    {
      v26 = 0LL;
    }
    v25 = 0;
    goto LABEL_65;
  }
  v25 = v20 + 44;
  v26 = 0LL;
  if ( v20 < 0xFFFFFFD4 && (v27 = (char *)ExAllocatePoolWithTag(PagedPool, v25, 0x70627375u), (v28 = v27) != 0LL) )
  {
    sub_1C0023700(v27, 0LL, v25);
    v26 = v28;
    memmove(v28, v21, v20);
    v29 = &v28[v20];
    *(_OWORD *)v29 = xmmword_1C0043A78;
    *((_OWORD *)v29 + 1) = xmmword_1C0043A88;
    *((_QWORD *)v29 + 4) = 0x6E006E00440049LL;
    for ( *((_DWORD *)v29 + 10) = 7209070; *(_WORD *)v29 != 110; v29 += 2 )
      ;
    *(_WORD *)v29 = *((unsigned __int8 *)v53 + ((unsigned __int64)a2 >> 12));
    *((_WORD *)v29 + 1) = *((unsigned __int8 *)v53 + (HIBYTE(a2) & 0xF));
    *((_WORD *)v29 + 2) = *((unsigned __int8 *)v53 + ((unsigned __int8)a2 >> 4));
    *((_WORD *)v29 + 3) = *((unsigned __int8 *)v53 + (a2 & 0xF));
  }
  else
  {
    v25 = 0;
  }
  if ( v21 )
LABEL_30:
    ExFreePoolWithTag(v21, 0x70627375u);
LABEL_31:
  qmemcpy(v53, "0123456789ABCDEF", sizeof(v53));
  if ( v25 >= 0xFFFFFFF0 || (v8 = v25 + 18, v25 + 18 < v25 + 16) )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = 0LL;
    if ( v25 != -18 )
    {
      v30 = (char *)ExAllocatePoolWithTag(PagedPool, v8, 0x70627375u);
      v31 = v30;
      if ( v30 )
      {
        sub_1C0023700(v30, 0LL, v8);
        v7 = v31;
        memmove(v31, v26, v25);
        v32 = &v31[v25];
        for ( *(_OWORD *)v32 = xmmword_1C0043AC8; *(_WORD *)v32 != 110; v32 += 2 )
          ;
        *(_WORD *)v32 = *((unsigned __int8 *)v53 + ((unsigned __int64)a3 >> 12));
        *((_WORD *)v32 + 1) = *((unsigned __int8 *)v53 + (HIBYTE(a3) & 0xF));
        *((_WORD *)v32 + 2) = *((unsigned __int8 *)v53 + ((unsigned __int8)a3 >> 4));
        *((_WORD *)v32 + 3) = *((unsigned __int8 *)v53 + (a3 & 0xF));
        goto LABEL_38;
      }
    }
  }
  v8 = 0;
LABEL_38:
  if ( v26 )
    ExFreePoolWithTag(v26, 0x70627375u);
  v4 = v52;
  v9 = -1;
LABEL_41:
  if ( (*(_DWORD *)(v4 + 1320) & 0x10) != 0 )
  {
    if ( v8 < 0xFFFFFFE4 )
    {
      v33 = v8 + 32;
      if ( (unsigned int)v33 >= v8 + 28 && v8 != -32 )
      {
        v34 = (char *)ExAllocatePoolWithTag(PagedPool, v33, 0x70627375u);
        v35 = v34;
        if ( v34 )
        {
          sub_1C0023700(v34, 0LL, v8 + 32);
          v6 = v35;
          memmove(v35, v7, v8);
          *(_OWORD *)&v35[v8] = xmmword_1C0043AA8;
          *(_QWORD *)&v35[v8 + 16] = 0x4200550048005FLL;
          *(_DWORD *)&v35[v8 + 24] = 3145778;
        }
      }
    }
    if ( v7 )
LABEL_48:
      ExFreePoolWithTag(v7, 0x70627375u);
  }
  else
  {
    v41 = v8 + 24;
    v42 = 0xFFFFFFFFLL;
    if ( v8 < 0xFFFFFFE8 )
      v42 = v41;
    v43 = v8 >= 0xFFFFFFE8 ? 0xC0000095 : 0;
    if ( v41 >= 0x18 )
    {
      v44 = v42 + 4;
      v45 = v42;
      if ( (int)v42 + 4 >= (unsigned int)v42 )
        v9 = v42 + 4;
      v42 = v9;
      v43 = v44 < v45 ? 0xC0000095 : 0;
    }
    if ( v43 >= 0 )
    {
      if ( (_DWORD)v42 )
      {
        v46 = v42;
        v47 = (char *)ExAllocatePoolWithTag(PagedPool, v42, 0x70627375u);
        v48 = v47;
        if ( v47 )
        {
          sub_1C0023700(v47, 0LL, v46);
          v6 = v48;
          memmove(v48, v7, v8);
          *(_OWORD *)&v48[v8] = xmmword_1C0043E18;
          *(_QWORD *)&v48[v8 + 16] = 0x4200550048005FLL;
        }
      }
    }
    if ( v7 )
      goto LABEL_48;
  }
  return v6;
}
