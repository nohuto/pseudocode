/*
 * XREFs of sub_1C00221C0 @ 0x1C00221C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00017D0 @ 0x1C00017D0 (sub_1C00017D0.c)
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C00193D4 @ 0x1C00193D4 (sub_1C00193D4.c)
 *     sub_1C003DB10 @ 0x1C003DB10 (sub_1C003DB10.c)
 */

__int64 __fastcall sub_1C00221C0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        LPCGUID ActivityId)
{
  int *v7; // r12
  unsigned int v8; // ebx
  char v11; // r13
  int v12; // edx
  unsigned int v13; // r15d
  KIRQL v14; // al
  __int64 v15; // r8
  __int64 v16; // rdx
  ULONG_PTR v17; // r14
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r15d
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // r9d
  unsigned int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  unsigned int v30; // ecx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned int v35; // ebx
  int v36; // r9d
  unsigned int v38; // r10d
  unsigned int v39; // r14d
  _DWORD *v40; // r15
  unsigned int v41; // r11d
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // [rsp+38h] [rbp-71h]
  __int64 v56; // [rsp+48h] [rbp-61h]
  __int64 v57; // [rsp+58h] [rbp-51h]
  __int64 v58; // [rsp+68h] [rbp-41h]
  unsigned int v59; // [rsp+98h] [rbp-11h] BYREF
  unsigned int v60; // [rsp+9Ch] [rbp-Dh] BYREF
  int v61; // [rsp+A0h] [rbp-9h]
  KIRQL NewIrql; // [rsp+F8h] [rbp+4Fh]
  __int64 v63; // [rsp+100h] [rbp+57h] BYREF
  __int64 v64; // [rsp+108h] [rbp+5Fh] BYREF
  __int64 v65; // [rsp+110h] [rbp+67h]

  v65 = a4;
  v64 = a3;
  v63 = a2;
  v7 = *(int **)(a1 + 64);
  v8 = 0;
  v11 = 0;
  v12 = *v7;
  v13 = 1;
  v61 = 1;
  sub_1C0014520((ULONG_PTR)v7, v12, 0x4F444648u);
  v14 = KfRaiseIrql(2u);
  v15 = *(_QWORD *)(a1 + 64);
  NewIrql = v14;
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1330858355;
    *(_QWORD *)(v16 + 8) = v64;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  sub_1C0014520((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v17 = a6;
  sub_1C0014520(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  if ( *(_DWORD *)(v17 + 432) == 2 )
  {
    v11 = 1;
    v13 = *(unsigned __int8 *)(v17 + 430);
    v61 = v13;
  }
  v18 = sub_1C00193D4((__int64)v7);
  v19 = *(_QWORD *)(a1 + 64);
  v59 = v18;
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1330858302;
    *(_QWORD *)(v20 + 8) = v64;
    *(_QWORD *)(v20 + 16) = v13;
    *(_QWORD *)(v20 + 24) = v59;
  }
  v21 = v11 != 0 ? 1024 : 255;
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    v48 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v48 + 40) )
    {
      v49 = *(_QWORD *)(v48 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
      *(_DWORD *)v49 = 1348755810;
      *(_QWORD *)(v49 + 8) = a3;
      *(_QWORD *)(v49 + 16) = 0LL;
      *(_QWORD *)(v49 + 24) = 0LL;
    }
    v35 = sub_1C0015424(v64, -2147482880);
    sub_1C000619C(a1, v65, v17, &stru_1C0043C28, ActivityId, (__int64)&v63, v55, (__int64)&v64, v56, v64, 140);
    goto LABEL_31;
  }
  v22 = *(_DWORD *)(a3 + 132);
  if ( !v22 || v22 > v21 )
  {
    v51 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v51 + 40) )
    {
      v52 = *(_QWORD *)(v51 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
      *(_DWORD *)v52 = 1180983650;
      *(_QWORD *)(v52 + 8) = a3;
      *(_QWORD *)(v52 + 16) = 0LL;
      *(_QWORD *)(v52 + 24) = 0LL;
    }
    v35 = sub_1C0015424(v64, -2147482880);
    sub_1C000619C(
      a1,
      v65,
      v17,
      (const EVENT_DESCRIPTOR *)"d",
      ActivityId,
      (__int64)&v63,
      v55,
      (__int64)&v64,
      v56,
      v64,
      140);
    goto LABEL_31;
  }
  v59 = sub_1C00193D4((__int64)v7);
  v23 = *(_DWORD *)(a3 + 132);
  v60 = v23;
  if ( v11 )
    v24 = (v61 * v23) >> 3;
  else
    v24 = *(_DWORD *)(a3 + 132);
  v25 = 0;
  if ( v23 )
  {
    do
    {
      v45 = v25++;
      *(_DWORD *)(a3 + 12 * v45 + 148) = -1;
    }
    while ( v25 < v60 );
  }
  if ( (*(_DWORD *)(a3 + 32) & 4) == 0 )
  {
    v28 = *(unsigned int *)(a3 + 128);
    *(_DWORD *)(v17 + 408) = v28;
    v53 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v53 + 40) )
    {
      v54 = *(_QWORD *)(v53 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
      *(_DWORD *)v54 = 1181966945;
      *(_QWORD *)(v54 + 8) = v64;
      *(_QWORD *)(v54 + 16) = v28;
      *(_QWORD *)(v54 + 24) = v59;
    }
    goto LABEL_21;
  }
  v26 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v17 + 32) & 4) != 0 )
  {
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 1450210145;
LABEL_19:
      *(_QWORD *)(v27 + 8) = v64;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = v59;
    }
  }
  else
  {
    v28 = *(unsigned int *)(v17 + 408);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v46 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v46 = 1315992417;
      *(_QWORD *)(v46 + 8) = v64;
      *(_QWORD *)(v46 + 16) = v28;
      *(_QWORD *)(v46 + 24) = v59;
    }
    if ( v59 - v21 - (unsigned int)v28 - 1 >= 0x7FFFFFFF )
      goto LABEL_21;
    v47 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v47 + 40) )
    {
      v27 = *(_QWORD *)(v47 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
      *(_DWORD *)v27 = 1450403186;
      goto LABEL_19;
    }
  }
  LODWORD(v28) = v59 + 5;
  *(_DWORD *)(v17 + 408) = v59 + 5;
LABEL_21:
  v29 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v50 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v50 = 1718833993;
    *(_QWORD *)(v50 + 8) = v64;
    *(_QWORD *)(v50 + 16) = (unsigned int)v28;
    *(_QWORD *)(v50 + 24) = v59;
  }
  *(_DWORD *)(a3 + 128) = v28;
  v30 = v59;
  v31 = v28 - v59;
  *(_DWORD *)(v17 + 408) += v24;
  if ( v31 <= 0 )
    v31 = v30 - v28;
  if ( v31 > 1024 )
  {
    v32 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v33 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v33 = 1413565545;
      *(_QWORD *)(v33 + 8) = v64;
      *(_QWORD *)(v33 + 16) = 0LL;
      *(_QWORD *)(v33 + 24) = 0LL;
    }
    if ( v60 )
    {
      do
      {
        v34 = v8++;
        *(_DWORD *)(a3 + 12 * v34 + 148) = -1073414144;
      }
      while ( v8 < v60 );
    }
    v35 = sub_1C0015424(v64, -1073739264);
    sub_1C003DB10(
      a1,
      v65,
      v17,
      v36,
      ActivityId,
      (__int64)&v63,
      v55,
      (__int64)&v64,
      v56,
      (__int64)&v60,
      v57,
      v64,
      v58,
      a3 + 140,
      12 * v60,
      (__int64)&v59);
    goto LABEL_31;
  }
  v38 = 0;
  if ( !v24 )
    goto LABEL_41;
  v39 = v61;
  v40 = (_DWORD *)(a3 + 148);
  do
  {
    if ( v30 - v38 - (unsigned int)v28 >= 0x7FFFFFFF )
      goto LABEL_39;
    if ( v11 )
    {
      v41 = 0;
      if ( !(8 / v39) )
        goto LABEL_39;
      do
      {
        v42 = v41 + 8 / v39 * v38;
        ++v41;
        *(_DWORD *)(a3 + 12 * v42 + 148) = -1073414144;
      }
      while ( v41 < 8 / v39 );
    }
    else
    {
      *v40 = -1073414144;
    }
    v30 = v59;
LABEL_39:
    ++v38;
    v40 += 3;
  }
  while ( v38 < v24 );
  v17 = a6;
LABEL_41:
  if ( *(_DWORD *)(v17 + 448) )
    *(_DWORD *)(a3 + 32) &= ~1u;
  else
    *(_DWORD *)(a3 + 32) |= 1u;
  if ( dword_1C004A6B8 )
    sub_1C00017D0(
      a1,
      v65,
      v17,
      &stru_1C0043C18,
      ActivityId,
      (__int64)&v63,
      v55,
      (__int64)&v64,
      v56,
      (__int64)&v60,
      v57,
      v64,
      v58,
      a3 + 140,
      12 * v60);
  sub_1C0011FA0(a3);
  v43 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v43 + 40) )
  {
    v44 = *(_QWORD *)(v43 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
    *(_DWORD *)v44 = 1011831625;
    *(_QWORD *)(v44 + 8) = 0LL;
    *(_QWORD *)(v44 + 16) = 0LL;
    *(_QWORD *)(v44 + 24) = 0LL;
  }
  v35 = 259;
LABEL_31:
  KeLowerIrql(NewIrql);
  return v35;
}
