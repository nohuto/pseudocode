/*
 * XREFs of sub_1C000F2E0 @ 0x1C000F2E0
 * Callers:
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 *     sub_1C000DFD0 @ 0x1C000DFD0 (sub_1C000DFD0.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 * Callees:
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C000EDC0 @ 0x1C000EDC0 (sub_1C000EDC0.c)
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 *     sub_1C0016420 @ 0x1C0016420 (sub_1C0016420.c)
 *     sub_1C00357CC @ 0x1C00357CC (sub_1C00357CC.c)
 */

__int64 __fastcall sub_1C000F2E0(__int64 a1, __int64 a2, ULONG_PTR a3, char a4)
{
  __int64 v5; // r8
  __int64 v9; // rcx
  ULONG_PTR v10; // r14
  ULONG_PTR v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rsi
  __int64 v16; // rdx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  _DWORD *v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  signed __int32 v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  signed __int32 v26; // eax
  __int64 v27; // rdx
  _QWORD *v29; // r14
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r9
  signed __int32 v44; // eax
  __int64 v45; // rcx
  unsigned __int16 *v46; // r8
  int v47; // r9d
  int v48; // [rsp+30h] [rbp-58h]
  int v49; // [rsp+38h] [rbp-50h]
  int v50; // [rsp+40h] [rbp-48h]
  __int128 v51; // [rsp+50h] [rbp-38h] BYREF
  int v52; // [rsp+90h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 811758963;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  v10 = *(_QWORD *)(a3 + 440);
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v10 + 24);
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 828536179;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = *(int *)(v11 + 96);
    *(_QWORD *)(v13 + 24) = a3;
  }
  v14 = *(_DWORD *)(v11 + 96);
  if ( v14 == 4 )
  {
    sub_1C000F600(a1, v11, 16LL, a3, &v52, 0LL);
    LODWORD(v15) = v52;
  }
  else if ( v14 >= 2 && (v14 <= 3 || v14 == 7 || v14 == 11) )
  {
    LODWORD(v15) = 5;
    v52 = 5;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v35 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v35 = 845313395;
      *(_QWORD *)(v35 + 8) = a2;
      *(_QWORD *)(v35 + 16) = 0LL;
      *(_QWORD *)(v35 + 24) = a3;
    }
    LODWORD(v15) = 1;
    v52 = 1;
  }
  if ( (_DWORD)v15 )
  {
    if ( (_DWORD)v15 == 1 )
    {
      sub_1C0016420(a1, v12, a3, 9, 4);
      v29 = (_QWORD *)(v11 + 304);
      if ( (_QWORD *)*v29 == v29 )
      {
        v30 = (_QWORD *)v29[1];
        v31 = (_QWORD *)(a3 + 280);
        if ( (_QWORD *)*v30 != v29 )
          __fastfail(3u);
        *v31 = v29;
        *(_QWORD *)(a3 + 288) = v30;
        *v30 = v31;
        v29[1] = v31;
      }
    }
    else
    {
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = _InterlockedDecrement((volatile signed __int32 *)(v36 + 24));
        v15 = v52;
        v38 = *(_QWORD *)(v36 + 40) + 32LL * ((unsigned int)v37 & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v38 = 1700951411;
        *(_QWORD *)(v38 + 8) = v15;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = a3;
      }
      if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
      {
        v39 = (_QWORD *)(a3 + 280);
        v36 = *(_QWORD *)(a3 + 280);
        v40 = *(_QWORD **)(a3 + 288);
        if ( *(_QWORD *)(v36 + 8) != a3 + 280 || (_QWORD *)*v40 != v39 )
          __fastfail(3u);
        *v40 = v36;
        *(_QWORD *)(v36 + 8) = v40;
        *v39 = 0LL;
        *(_QWORD *)(a3 + 288) = 0LL;
      }
      if ( a4 )
      {
        v41 = sub_1C000AC70(v15);
        v42 = *(_QWORD *)(a1 + 64);
        v43 = v41;
        if ( *(_QWORD *)(v42 + 40) )
        {
          v44 = _InterlockedDecrement((volatile signed __int32 *)(v42 + 24));
          v15 = v52;
          v45 = *(_QWORD *)(v42 + 40) + 32LL * ((unsigned int)v44 & *(_DWORD *)(v42 + 32));
          *(_DWORD *)v45 = 1164080499;
          *(_QWORD *)(v45 + 8) = v15;
          *(_QWORD *)(v45 + 16) = v43;
          *(_QWORD *)(v45 + 24) = a3;
        }
        sub_1C0009D30(a1, a2, a3, v43, 8, 11);
      }
      else
      {
        sub_1C0016420(a1, v36, a3, 26, 11);
      }
    }
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = _InterlockedDecrement((volatile signed __int32 *)(v16 + 24));
      LODWORD(v15) = v52;
      v18 = *(_QWORD *)(v16 + 40) + 32LL * ((unsigned int)v17 & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v18 = 812929908;
      *(_QWORD *)(v18 + 8) = a3;
      *(_QWORD *)(v18 + 16) = 7LL;
      *(_QWORD *)(v18 + 24) = 7LL;
    }
    v19 = *(_DWORD **)(a1 + 64);
    if ( *v19 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    v20 = *(_DWORD *)(a3 + 112);
    if ( v20 == 4 || v20 == 1 )
      --v19[1092];
    v21 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
    *(_DWORD *)(a3 + 616) = v21;
    v21 *= 2LL;
    *(_DWORD *)(a3 + 8 * v21 + 620) = 7;
    *(_DWORD *)(a3 + 8 * v21 + 624) = *(_DWORD *)(a3 + 112);
    *(_DWORD *)(a3 + 8 * v21 + 628) = 7;
    *(_DWORD *)(a3 + 112) = 7;
    if ( *(_QWORD *)(v11 + 304) != v11 + 304 )
    {
      v32 = (_QWORD *)(a3 + 280);
      v33 = *(_QWORD *)(a3 + 280);
      v34 = *(_QWORD **)(a3 + 288);
      if ( *(_QWORD *)(v33 + 8) != a3 + 280 || (_QWORD *)*v34 != v32 )
        __fastfail(3u);
      *v34 = v33;
      *(_QWORD *)(v33 + 8) = v34;
      *v32 = 0LL;
      *(_QWORD *)(a3 + 288) = 0LL;
    }
    if ( dword_1C004A6E0 && dword_1C004A6F0 && (dword_1C004A6F4 & 2) != 0 )
    {
      v46 = *(unsigned __int16 **)(a3 + 232);
      v47 = *(_DWORD *)(a3 + 108);
      v50 = *(unsigned __int16 *)(v11 + 426);
      v49 = v46[1];
      v48 = *(unsigned __int16 *)(v11 + 424);
      v51 = xmmword_1C0044330;
      sub_1C00357CC(
        130,
        (unsigned int)&v51,
        (_DWORD)v46,
        v47,
        "Scheduling URB %p: devaddr=%d, func=%d, endpoint=%d",
        v46,
        v48,
        v49,
        v50);
    }
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 24), 0xFFFFFFFF);
      LODWORD(v15) = v52;
      v24 = *(_QWORD *)(v22 + 40) + 32LL * ((unsigned int)(v23 - 1) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v24 = 1952609651;
      *(_QWORD *)(v24 + 8) = a3;
      *(_QWORD *)(v24 + 16) = *(unsigned int *)(a3 + 132);
      *(_QWORD *)(v24 + 24) = 0LL;
    }
    sub_1C000EDC0(a1, a3 + 136, a3, *(_DWORD *)(a3 + 132));
  }
  v25 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = _InterlockedDecrement((volatile signed __int32 *)(v25 + 24));
    v15 = v52;
    v27 = *(_QWORD *)(v25 + 40) + 32LL * ((unsigned int)v26 & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v27 = 2019718515;
    *(_QWORD *)(v27 + 8) = a2;
    *(_QWORD *)(v27 + 16) = v15;
    *(_QWORD *)(v27 + 24) = a3;
  }
  return (unsigned int)v15;
}
