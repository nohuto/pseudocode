/*
 * XREFs of sub_1C000DFD0 @ 0x1C000DFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C3B0 @ 0x1C000C3B0 (sub_1C000C3B0.c)
 *     sub_1C000EDC0 @ 0x1C000EDC0 (sub_1C000EDC0.c)
 *     sub_1C000F010 @ 0x1C000F010 (sub_1C000F010.c)
 *     sub_1C000F2E0 @ 0x1C000F2E0 (sub_1C000F2E0.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 */

__int64 __fastcall sub_1C000DFD0(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  _DWORD *v3; // r14
  ULONG_PTR v7; // r15
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // r8
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  ULONG_PTR v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // rax
  ULONG_PTR v24; // r10
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  _DWORD *v35; // rax
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  ULONG_PTR v43; // r10
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rcx
  ULONG_PTR v48; // rbx

  v3 = *(_DWORD **)(a1 + 64);
  if ( *v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  sub_1C000EDC0(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 812081784;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = a1;
    *(_QWORD *)(v10 + 24) = v3 + 1108;
  }
  v11 = v3 + 1108;
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v11 == v11 )
  {
    v45 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v45 + 40) )
    {
      v46 = *(_QWORD *)(v45 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
      *(_DWORD *)v46 = 828859000;
      *(_QWORD *)(v46 + 8) = a2;
      *(_QWORD *)(v46 + 16) = a1;
      *(_QWORD *)(v46 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 64);
    v13 = *v11 - 16LL;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v14 = 845636216;
      *(_QWORD *)(v14 + 8) = v13;
      *(_QWORD *)(v14 + 16) = a1;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v13;
  }
  v15 = *(_QWORD *)(a1 + 64);
  if ( v3[634] )
  {
    if ( *(_QWORD *)(v15 + 40) )
    {
      v47 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v47 = 561013069;
      *(_QWORD *)(v47 + 8) = 0LL;
      *(_QWORD *)(v47 + 16) = 0LL;
      *(_QWORD *)(v47 + 24) = 0LL;
    }
  }
  else
  {
    v16 = 0LL;
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v17 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v17 = 811093607;
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = a2;
    }
    if ( *(_QWORD *)(a2 + 232) )
    {
      v18 = *(_QWORD *)(a1 + 64);
      v16 = *(_QWORD *)(a2 + 232);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 827870823;
        *(_QWORD *)(v19 + 8) = v16;
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)(v19 + 24) = a2;
      }
      v8 = *(_QWORD *)(v16 + 16);
      v20 = v15 + 4432;
      v21 = *(_QWORD *)(a1 + 64);
      if ( v8 == v20 )
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v22 = 844648039;
          *(_QWORD *)(v22 + 8) = v8;
          *(_QWORD *)(v22 + 16) = 0LL;
          *(_QWORD *)(v22 + 24) = a2;
        }
        *(_QWORD *)(a2 + 232) = 0LL;
      }
      else
      {
        v43 = v8 - 16;
        if ( *(_QWORD *)(v21 + 40) )
        {
          v44 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v44 = 861425255;
          *(_QWORD *)(v44 + 8) = v43;
          *(_QWORD *)(v44 + 16) = 0LL;
          *(_QWORD *)(v44 + 24) = a2;
        }
        if ( *(_DWORD *)(v43 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, v43, 0x43787254uLL, 0LL);
        *(_QWORD *)(a2 + 232) = v43;
      }
    }
    *(_QWORD *)(a2 + 224) = v16;
    if ( v16 )
    {
      while ( 1 )
      {
        v23 = *(_QWORD *)(v16 + 440);
        if ( *(_DWORD *)(v23 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v23, 0x66725045uLL, 0LL);
        v24 = *(_QWORD *)(v23 + 24);
        if ( *(_DWORD *)(v24 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, v24, 0x50456368uLL, 0LL);
        v25 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v25 + 40) )
        {
          v26 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v26 = 812671309;
          *(_QWORD *)(v26 + 8) = 0LL;
          *(_QWORD *)(v26 + 16) = v24;
          *(_QWORD *)(v26 + 24) = v16;
        }
        v27 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)(v16 + 112) == 1 )
        {
          if ( *(_QWORD *)(v27 + 40) )
          {
            v28 = *(_QWORD *)(v27 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
            *(_DWORD *)v28 = 879780173;
            *(_QWORD *)(v28 + 8) = 0LL;
            *(_QWORD *)(v28 + 16) = v24;
            *(_QWORD *)(v28 + 24) = v16;
          }
          if ( *(_DWORD *)(v16 + 48) != 1131967060 )
            KeBugCheckEx(0xFEu, 6uLL, v16, 0x43787254uLL, 0LL);
          v29 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v29 + 40) )
          {
            v30 = *(_QWORD *)(v29 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
            *(_DWORD *)v30 = 1164144233;
            *(_QWORD *)(v30 + 8) = v16;
            *(_QWORD *)(v30 + 16) = 0LL;
            *(_QWORD *)(v30 + 24) = v24;
          }
          v31 = *(_QWORD **)(v24 + 296);
          v32 = (_QWORD *)(v16 + 264);
          if ( *v31 != v24 + 288 )
            __fastfail(3u);
          *v32 = v24 + 288;
          *(_QWORD *)(v16 + 272) = v31;
          *v31 = v32;
          *(_QWORD *)(v24 + 296) = v32;
          v33 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v33 + 40) )
          {
            v34 = *(_QWORD *)(v33 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
            *(_DWORD *)v34 = 812929908;
            *(_QWORD *)(v34 + 8) = v16;
            *(_QWORD *)(v34 + 16) = 5LL;
            *(_QWORD *)(v34 + 24) = 2LL;
          }
          v35 = *(_DWORD **)(a1 + 64);
          if ( *v35 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v35, 0x4F444648uLL, 0LL);
          v36 = *(_DWORD *)(v16 + 112);
          if ( v36 == 1 || v36 == 4 )
            --v35[1092];
          v37 = ((unsigned __int8)*(_DWORD *)(v16 + 616) + 1) & 0xF;
          *(_DWORD *)(v16 + 616) = v37;
          v37 *= 2LL;
          *(_DWORD *)(v16 + 8 * v37 + 620) = 5;
          *(_DWORD *)(v16 + 8 * v37 + 624) = *(_DWORD *)(v16 + 112);
          *(_DWORD *)(v16 + 8 * v37 + 628) = 2;
          *(_DWORD *)(v16 + 112) = 2;
          v3[634] = 1;
          return sub_1C00102F0(a1, a2, v16, v24, a3);
        }
        if ( *(_DWORD *)(v16 + 112) == 4 )
        {
          if ( *(_QWORD *)(v27 + 40) )
          {
            v42 = *(_QWORD *)(v27 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
            *(_DWORD *)v42 = 896557389;
            *(_QWORD *)(v42 + 8) = 0LL;
            *(_QWORD *)(v42 + 16) = v24;
            *(_QWORD *)(v42 + 24) = v16;
          }
          if ( v16 == *(_QWORD *)(v24 + 304) - 280LL )
          {
            LOBYTE(v8) = 1;
            sub_1C000F2E0(a1, a2, v16, v8);
          }
        }
        else if ( *(_QWORD *)(v27 + 40) )
        {
          v39 = *(_QWORD *)(v27 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
          *(_DWORD *)v39 = 913334605;
          *(_QWORD *)(v39 + 8) = 0LL;
          *(_QWORD *)(v39 + 16) = v24;
          *(_QWORD *)(v39 + 24) = v16;
        }
        v16 = sub_1C000C3B0(a1, a2);
        if ( *(_DWORD *)v7 != 1869444181 )
          KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
        v40 = MEMORY[0xFFFFF78000000320];
        v8 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v8 + 40) )
        {
          v41 = *(_QWORD *)(v8 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
          *(_QWORD *)(v41 + 8) = SHIDWORD(v40);
          *(_QWORD *)(v41 + 16) = (unsigned int)v40;
          *(_DWORD *)v41 = 1265593716;
          *(_QWORD *)(v41 + 24) = v7;
        }
        if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v40 > *(_QWORD *)(v7 + 40) )
          break;
        if ( !v16 )
          goto LABEL_63;
      }
      *(_DWORD *)(v7 + 16) = 2;
      v48 = *(_QWORD *)(a1 + 64);
      sub_1C0014520(v48);
      if ( *(int *)(v48 + 4368) > 0 )
        sub_1C0015B60(a1, a2);
    }
  }
LABEL_63:
  *(_DWORD *)(a2 + 296) = 0;
  sub_1C0017330(a1, a3);
  return sub_1C000F010(a1, a2);
}
