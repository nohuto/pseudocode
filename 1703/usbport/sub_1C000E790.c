/*
 * XREFs of sub_1C000E790 @ 0x1C000E790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C140 @ 0x1C000C140 (sub_1C000C140.c)
 *     sub_1C000C3B0 @ 0x1C000C3B0 (sub_1C000C3B0.c)
 *     sub_1C000EDC0 @ 0x1C000EDC0 (sub_1C000EDC0.c)
 *     sub_1C000F600 @ 0x1C000F600 (sub_1C000F600.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C003732C @ 0x1C003732C (sub_1C003732C.c)
 */

__int64 __fastcall sub_1C000E790(__int64 a1, __int64 a2, KIRQL a3)
{
  __int64 v4; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // r14
  _DWORD *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  ULONG_PTR v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  ULONG_PTR v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  ULONG_PTR v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // r10
  __int64 v46; // rax
  __int64 v47; // rdx
  ULONG_PTR v48; // r10
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  ULONG_PTR v52; // r10
  __int64 v53; // rcx
  __int64 v54; // rcx
  ULONG_PTR v55; // rdi
  __int64 v56; // rdx
  __int64 v57; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v7 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v7 = 812213096;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = (_DWORD *)(a2 + 152);
  sub_1C000EDC0(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 812081784;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = v8 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v12 = *(_QWORD *)(v8 + 4432);
  v13 = *(_QWORD *)(a1 + 64);
  if ( v12 == v8 + 4432 )
  {
    if ( *(_QWORD *)(v13 + 40) )
    {
      v42 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v42 = 828859000;
      *(_QWORD *)(v42 + 8) = a2;
      *(_QWORD *)(v42 + 16) = a1;
      *(_QWORD *)(v42 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v14 = v12 - 16;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845636216;
      *(_QWORD *)(v15 + 8) = v14;
      *(_QWORD *)(v15 + 16) = a1;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v14 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v14;
  }
  v16 = *(_QWORD *)(a1 + 64);
  v17 = 0LL;
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v18 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v18 = 811093607;
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = a2;
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v19 = *(_QWORD *)(a1 + 64);
    v17 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 827870823;
      *(_QWORD *)(v20 + 8) = v17;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = a2;
    }
    v21 = *(_QWORD *)(v17 + 16);
    v22 = v16 + 4432;
    v23 = *(_QWORD *)(a1 + 64);
    if ( v21 == v22 )
    {
      if ( *(_QWORD *)(v23 + 40) )
      {
        v24 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v24 = 844648039;
        *(_QWORD *)(v24 + 8) = v21;
        *(_QWORD *)(v24 + 16) = 0LL;
        *(_QWORD *)(v24 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v52 = v21 - 16;
      if ( *(_QWORD *)(v23 + 40) )
      {
        v53 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v53 = 861425255;
        *(_QWORD *)(v53 + 8) = v52;
        *(_QWORD *)(v53 + 16) = 0LL;
        *(_QWORD *)(v53 + 24) = a2;
      }
      if ( *(_DWORD *)(v52 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v52, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v52;
    }
  }
  *(_QWORD *)(a2 + 224) = v17;
  if ( !v17 )
  {
LABEL_42:
    *(_DWORD *)(a2 + 296) = 0;
    v38 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v38 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v38 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v38 + 4608), a3);
    return sub_1C000F010(a1, a2);
  }
  while ( 1 )
  {
    v25 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 845767528;
      *(_QWORD *)(v26 + 8) = 0LL;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    v27 = *(_DWORD *)(v17 + 112);
    switch ( v27 )
    {
      case 7:
        v28 = *(_QWORD *)(v17 + 440);
        if ( *(_DWORD *)(v28 + 16) != 1718767685 )
          KeBugCheckEx(0xFEu, 6uLL, v28, 0x66725045uLL, 0LL);
        v29 = *(_QWORD *)(v28 + 24);
        if ( *(_DWORD *)(v29 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v28 + 24), 0x50456368uLL, 0LL);
        v30 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 879321960;
          *(_QWORD *)(v31 + 8) = v29;
          *(_QWORD *)(v31 + 16) = 0LL;
          *(_QWORD *)(v31 + 24) = 0LL;
        }
        v32 = *(_DWORD *)(v8 + 4372);
        if ( *(_DWORD *)(v29 + 88) != v32 )
        {
          *(_DWORD *)(v29 + 88) = v32;
          sub_1C000F600(a1, v29, 14LL, 0LL, 0LL, 0LL);
        }
        v33 = *(_QWORD *)(a1 + 64);
        v17 = 0LL;
        if ( *(_DWORD *)v33 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        if ( *(_QWORD *)(v33 + 40) )
        {
          v34 = *(_QWORD *)(v33 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
          *(_DWORD *)v34 = 811093607;
          *(_QWORD *)(v34 + 8) = 0LL;
          *(_QWORD *)(v34 + 16) = 0LL;
          *(_QWORD *)(v34 + 24) = a2;
        }
        if ( *(_QWORD *)(a2 + 232) )
        {
          v43 = *(_QWORD *)(a1 + 64);
          v17 = *(_QWORD *)(a2 + 232);
          if ( *(_QWORD *)(v43 + 40) )
          {
            v44 = *(_QWORD *)(v43 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
            *(_DWORD *)v44 = 827870823;
            *(_QWORD *)(v44 + 8) = v17;
            *(_QWORD *)(v44 + 16) = 0LL;
            *(_QWORD *)(v44 + 24) = a2;
          }
          v45 = *(_QWORD *)(v17 + 16);
          v46 = v33 + 4432;
          v47 = *(_QWORD *)(a1 + 64);
          if ( v45 == v46 )
          {
            if ( *(_QWORD *)(v47 + 40) )
            {
              v54 = *(_QWORD *)(v47 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
              *(_DWORD *)v54 = 844648039;
              *(_QWORD *)(v54 + 8) = v45;
              *(_QWORD *)(v54 + 16) = 0LL;
              *(_QWORD *)(v54 + 24) = a2;
            }
            *(_QWORD *)(a2 + 232) = 0LL;
          }
          else
          {
            v48 = v45 - 16;
            if ( *(_QWORD *)(v47 + 40) )
            {
              v49 = *(_QWORD *)(v47 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
              *(_DWORD *)v49 = 861425255;
              *(_QWORD *)(v49 + 8) = v48;
              *(_QWORD *)(v49 + 16) = 0LL;
              *(_QWORD *)(v49 + 24) = a2;
            }
            if ( *(_DWORD *)(v48 + 48) != 1131967060 )
              KeBugCheckEx(0xFEu, 6uLL, v48, 0x43787254uLL, 0LL);
            *(_QWORD *)(a2 + 232) = v48;
          }
        }
        *(_QWORD *)(a2 + 224) = v17;
        break;
      case 8:
        v40 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v40 + 40) )
        {
          v41 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v41 = 896099176;
          *(_QWORD *)(v41 + 8) = 0LL;
          *(_QWORD *)(v41 + 16) = 0LL;
          *(_QWORD *)(v41 + 24) = 0LL;
        }
        sub_1C000C140(a1, v17);
        v17 = sub_1C000C3B0(a1, a2);
        break;
      case 4:
        if ( (*(_DWORD *)(v8 + 1320) & 0x40000) != 0 )
        {
          v55 = *(_QWORD *)(a1 + 64);
          sub_1C0014520(v55);
          if ( *(int *)(v55 + 4368) > 0 )
            sub_1C0015B60(a1, v8 + 3456);
        }
        break;
      case 12:
        sub_1C003732C(a1, a2, v17, 3221291008LL, 12, 9);
        v17 = sub_1C000C3B0(a1, a2);
        break;
      default:
        v50 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v50 + 40) )
        {
          v51 = *(_QWORD *)(v50 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
          *(_DWORD *)v51 = 912876392;
          *(_QWORD *)(v51 + 8) = 0LL;
          *(_QWORD *)(v51 + 16) = 0LL;
          *(_QWORD *)(v51 + 24) = 0LL;
        }
        v17 = sub_1C000C3B0(a1, a2);
        break;
    }
    if ( *v9 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
    v35 = MEMORY[0xFFFFF78000000320];
    v36 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v36 + 40) )
    {
      v37 = *(_QWORD *)(v36 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
      *(_QWORD *)(v37 + 8) = SHIDWORD(v35);
      *(_QWORD *)(v37 + 16) = (unsigned int)v35;
      *(_DWORD *)v37 = 1265593716;
      *(_QWORD *)(v37 + 24) = v9;
    }
    if ( (*(_DWORD *)(a2 + 168) & 0xFFFFFFFD) != 0 && v35 > *(_QWORD *)(a2 + 192) )
      break;
    if ( !v17 )
      goto LABEL_42;
  }
  *(_DWORD *)(a2 + 168) = 2;
  v56 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v56 + 40) )
  {
    v57 = *(_QWORD *)(v56 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
    *(_DWORD *)v57 = 929653608;
    *(_QWORD *)(v57 + 8) = 0LL;
    *(_QWORD *)(v57 + 16) = 0LL;
    *(_QWORD *)(v57 + 24) = 0LL;
  }
  sub_1C0015B60(a1, a2);
  *(_DWORD *)(a2 + 296) = 0;
  sub_1C0017330(a1, a3);
  return sub_1C000F010(a1, a2);
}
