/*
 * XREFs of sub_1C000CE40 @ 0x1C000CE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00060F4 @ 0x1C00060F4 (sub_1C00060F4.c)
 *     sub_1C000C3B0 @ 0x1C000C3B0 (sub_1C000C3B0.c)
 *     sub_1C000EDC0 @ 0x1C000EDC0 (sub_1C000EDC0.c)
 *     sub_1C000F010 @ 0x1C000F010 (sub_1C000F010.c)
 *     sub_1C0010B00 @ 0x1C0010B00 (sub_1C0010B00.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 *     sub_1C0016420 @ 0x1C0016420 (sub_1C0016420.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

__int64 __fastcall sub_1C000CE40(__int64 a1, __int64 a2, KIRQL a3)
{
  ULONG_PTR v3; // r12
  KIRQL v4; // r14
  ULONG_PTR v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // r8
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  ULONG_PTR v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR v27; // r8
  ULONG_PTR v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  _DWORD *v49; // r8
  int v50; // eax
  __int64 v51; // rcx
  int v52; // eax
  _QWORD *v53; // rdi
  _QWORD *v54; // rcx
  ULONG_PTR v55; // r14
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // r9d
  BOOLEAN v59; // r15
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  _DWORD *v63; // r8
  ULONG_PTR v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rcx
  ULONG_PTR v71; // r8
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r14
  __int64 v76; // rdx
  ULONG_PTR v77; // r14
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  int v84; // edx
  _QWORD *v85; // rdx
  _QWORD *v86; // rcx
  __int64 v87; // rcx
  int v88; // edx
  int v89; // r8d
  BOOLEAN inserted; // al
  ULONG_PTR v91; // rdi
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-60h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  sub_1C000EDC0(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  v10 = (_QWORD *)(v3 + 4432);
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v10 == v10 )
  {
    v80 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v80 + 40) )
    {
      v81 = *(_QWORD *)(v80 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32));
      *(_DWORD *)v81 = 828859000;
      *(_QWORD *)(v81 + 8) = a2;
      *(_QWORD *)(v81 + 16) = a1;
      *(_QWORD *)(v81 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 64);
    v12 = *v10 - 16LL;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v13 = 845636216;
      *(_QWORD *)(v13 + 8) = v12;
      *(_QWORD *)(v13 + 16) = a1;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v12 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v12;
  }
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 811953732;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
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
      v71 = v21 - 16;
      if ( *(_QWORD *)(v23 + 40) )
      {
        v72 = *(_QWORD *)(v23 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
        *(_DWORD *)v72 = 861425255;
        *(_QWORD *)(v72 + 8) = v71;
        *(_QWORD *)(v72 + 16) = 0LL;
        *(_QWORD *)(v72 + 24) = a2;
      }
      if ( *(_DWORD *)(v71 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v71, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v71;
    }
  }
  *(_QWORD *)(a2 + 224) = v17;
  if ( !v17 )
    goto LABEL_79;
  while ( 1 )
  {
    v25 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 828730948;
      *(_QWORD *)(v26 + 8) = 0LL;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = v17;
    }
    v27 = *(_QWORD *)(v17 + 440);
    if ( *(_DWORD *)(v27 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v27, 0x66725045uLL, 0LL);
    v28 = *(_QWORD *)(v27 + 24);
    if ( *(_DWORD *)(v28 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v28, 0x50456368uLL, 0LL);
    v29 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v29 + 40) )
    {
      v30 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v30 = 845508164;
      *(_QWORD *)(v30 + 8) = v17;
      *(_QWORD *)(v30 + 16) = 0LL;
      *(_QWORD *)(v30 + 24) = v28;
    }
    v31 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v31 + 40) )
    {
      v32 = *(_QWORD *)(v31 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
      *(_DWORD *)v32 = 862285380;
      *(_QWORD *)(v32 + 8) = v17;
      *(_QWORD *)(v32 + 16) = 0LL;
      *(_QWORD *)(v32 + 24) = *(int *)(v17 + 112);
    }
    v33 = *(_DWORD *)(v17 + 112);
    if ( v33 == 9 || v33 == 6 )
      goto LABEL_31;
    if ( v33 != 5 )
    {
      if ( v33 <= 9 || v33 > 11 )
      {
        v17 = sub_1C000C3B0(a1, a2);
        goto LABEL_72;
      }
LABEL_31:
      v34 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v34 + 40) )
      {
        v35 = *(_QWORD *)(v34 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
        *(_DWORD *)v35 = 895839812;
        *(_QWORD *)(v35 + 8) = v17;
        *(_QWORD *)(v35 + 16) = *(int *)(v17 + 216);
        *(_QWORD *)(v35 + 24) = *(int *)(v17 + 112);
      }
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(v17 + 52) == 2 )
      {
        if ( *(_QWORD *)(v36 + 40) )
        {
          v87 = *(_QWORD *)(v36 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
          *(_DWORD *)v87 = 912617028;
          *(_QWORD *)(v87 + 8) = v17;
          *(_QWORD *)(v87 + 16) = 0LL;
          *(_QWORD *)(v87 + 24) = 0LL;
        }
        sub_1C0010B00(a1, v17);
        sub_1C0016420(a1, v88, v17, 10, 16);
        *(_DWORD *)(v17 + 216) = 1001;
        goto LABEL_67;
      }
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 929394244;
        *(_QWORD *)(v37 + 8) = v17;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = 0LL;
      }
      v38 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v39 = 1164141924;
        *(_QWORD *)(v39 + 8) = v17;
        *(_QWORD *)(v39 + 16) = 0LL;
        *(_QWORD *)(v39 + 24) = v28;
      }
      if ( *(_DWORD *)(v17 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v17, 0x43787254uLL, 0LL);
      v40 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v40 + 40) )
      {
        v41 = *(_QWORD *)(v40 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
        *(_DWORD *)v41 = 1701602668;
        *(_QWORD *)(v41 + 8) = 0LL;
        *(_QWORD *)(v41 + 16) = 0LL;
        *(_QWORD *)(v41 + 24) = v17 + 264;
      }
      v42 = (_QWORD *)(v17 + 264);
      v43 = *(_QWORD *)(v17 + 264);
      v44 = *(_QWORD **)(v17 + 272);
      if ( *(_QWORD *)(v43 + 8) != v17 + 264 || (_QWORD *)*v44 != v42 )
        __fastfail(3u);
      *v44 = v43;
      *(_QWORD *)(v43 + 8) = v44;
      *v42 = 0LL;
      *(_QWORD *)(v17 + 272) = 0LL;
      sub_1C0010B00(a1, v17);
      v45 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v45 + 40) )
      {
        v46 = *(_QWORD *)(v45 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
        *(_DWORD *)v46 = 946171460;
        *(_QWORD *)(v46 + 8) = v17;
        *(_QWORD *)(v46 + 16) = *(int *)(v17 + 216);
        *(_QWORD *)(v46 + 24) = *(int *)(v17 + 112);
      }
      v47 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v47 + 40) )
      {
        v48 = *(_QWORD *)(v47 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
        *(_DWORD *)v48 = 812929908;
        *(_QWORD *)(v48 + 8) = v17;
        *(_QWORD *)(v48 + 16) = 10LL;
        *(_QWORD *)(v48 + 24) = 13LL;
      }
      v49 = *(_DWORD **)(a1 + 64);
      if ( *v49 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v49, 0x4F444648uLL, 0LL);
      v50 = *(_DWORD *)(v17 + 112);
      if ( v50 == 1 || v50 == 4 )
        --v49[1092];
      v51 = ((unsigned __int8)*(_DWORD *)(v17 + 616) + 1) & 0xF;
      *(_DWORD *)(v17 + 616) = v51;
      v51 *= 2LL;
      *(_DWORD *)(v17 + 8 * v51 + 620) = 10;
      *(_DWORD *)(v17 + 8 * v51 + 624) = *(_DWORD *)(v17 + 112);
      *(_DWORD *)(v17 + 8 * v51 + 628) = 13;
      v52 = *(_DWORD *)(v17 + 216);
      *(_DWORD *)(v17 + 112) = 13;
      switch ( v52 )
      {
        case 5:
          *(_DWORD *)(v17 + 216) = 3;
          break;
        case 4:
          *(_DWORD *)(v17 + 216) = 2;
          break;
        case 12:
          *(_DWORD *)(v17 + 216) = 10;
          break;
      }
      v53 = (_QWORD *)(v17 + 296);
      v54 = *(_QWORD **)(v3 + 4400);
      if ( *v54 != v3 + 4392 )
        __fastfail(3u);
      v53[1] = v54;
      *v53 = v3 + 4392;
      *v54 = v53;
      *(_QWORD *)(v3 + 4400) = v53;
      KeResetEvent((PRKEVENT)(v3 + 4408));
      v55 = v3 + 3912;
      if ( *(_DWORD *)(v3 + 3928) != 1668310104 )
        KeBugCheckEx(0xFEu, 6uLL, v3 + 3912, 0x63706458uLL, 0LL);
      v56 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v56 + 40) )
      {
        v57 = *(_QWORD *)(v56 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
        *(_DWORD *)v57 = 828994392;
        *(_QWORD *)(v57 + 8) = v55;
        *(_QWORD *)(v57 + 16) = 0LL;
        *(_QWORD *)(v57 + 24) = 0LL;
      }
      v58 = *(_DWORD *)(v3 + 4228);
      if ( v58 == 1 )
      {
        if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
          && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
        {
          inserted = KeInsertQueueDpc((PRKDPC)(v3 + 4000), 0LL, 0LL);
          v91 = *(_QWORD *)(a1 + 64);
          v59 = inserted;
          sub_1C0014520(v91);
          ++*(_DWORD *)(v91 + 6080);
        }
        else
        {
          v59 = KeInsertQueueDpc((PRKDPC)(v3 + 3936), 0LL, 0LL);
        }
        if ( v59 )
        {
          v60 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v60 + 40) )
          {
            v61 = *(_QWORD *)(v60 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
            *(_DWORD *)v61 = 812929912;
            *(_QWORD *)(v61 + 8) = v55;
            *(_QWORD *)(v61 + 16) = 7LL;
            *(_QWORD *)(v61 + 24) = 2LL;
          }
          v62 = ((unsigned __int8)*(_DWORD *)(v3 + 4232) + 1) & 7;
          *(_DWORD *)(v3 + 4232) = v62;
          v62 *= 2LL;
          *(_DWORD *)(v55 + 8 * v62 + 324) = 7;
          *(_DWORD *)(v55 + 8 * v62 + 328) = *(_DWORD *)(v3 + 4228);
          *(_DWORD *)(v55 + 8 * v62 + 332) = 2;
          *(_DWORD *)(v3 + 4228) = 2;
          goto LABEL_64;
        }
        v89 = 9;
        goto LABEL_134;
      }
      if ( v58 != 2 )
      {
        if ( v58 == 3 )
        {
          v89 = 7;
LABEL_134:
          v58 = 4;
          goto LABEL_135;
        }
        if ( v58 <= 3 || v58 > 5 && v58 != 7 )
          goto LABEL_64;
      }
      v89 = 7;
LABEL_135:
      sub_1C00060F4(a1, v3 + 3912, v89, v58);
LABEL_64:
      v63 = *(_DWORD **)(a1 + 64);
      if ( *v63 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v63, 0x4F444648uLL, 0LL);
      if ( (int)v63[1092] > 0 )
        sub_1C0015B60(a1, v3 + 3456);
LABEL_67:
      v64 = *(_QWORD *)(a1 + 64);
      v17 = 0LL;
      if ( *(_DWORD *)v64 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v64, 0x4F444648uLL, 0LL);
      if ( *(_QWORD *)(v64 + 40) )
      {
        v65 = *(_QWORD *)(v64 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
        *(_DWORD *)v65 = 811093607;
        *(_QWORD *)(v65 + 8) = 0LL;
        *(_QWORD *)(v65 + 16) = 0LL;
        *(_QWORD *)(v65 + 24) = a2;
      }
      if ( *(_QWORD *)(a2 + 232) )
      {
        v73 = *(_QWORD *)(a1 + 64);
        v17 = *(_QWORD *)(a2 + 232);
        if ( *(_QWORD *)(v73 + 40) )
        {
          v74 = *(_QWORD *)(v73 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
          *(_DWORD *)v74 = 827870823;
          *(_QWORD *)(v74 + 8) = v17;
          *(_QWORD *)(v74 + 16) = 0LL;
          *(_QWORD *)(v74 + 24) = a2;
        }
        v75 = *(_QWORD *)(v17 + 16);
        v76 = *(_QWORD *)(a1 + 64);
        if ( v75 == v64 + 4432 )
        {
          if ( *(_QWORD *)(v76 + 40) )
          {
            v79 = *(_QWORD *)(v76 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
            *(_DWORD *)v79 = 844648039;
            *(_QWORD *)(v79 + 8) = v75;
            *(_QWORD *)(v79 + 16) = 0LL;
            *(_QWORD *)(v79 + 24) = a2;
          }
          *(_QWORD *)(a2 + 232) = 0LL;
        }
        else
        {
          v77 = v75 - 16;
          if ( *(_QWORD *)(v76 + 40) )
          {
            v78 = *(_QWORD *)(v76 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
            *(_DWORD *)v78 = 861425255;
            *(_QWORD *)(v78 + 8) = v77;
            *(_QWORD *)(v78 + 16) = 0LL;
            *(_QWORD *)(v78 + 24) = a2;
          }
          sub_1C0014520(v77);
          *(_QWORD *)(a2 + 232) = v77;
        }
      }
      *(_QWORD *)(a2 + 224) = v17;
      goto LABEL_72;
    }
    v82 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v82 + 40) )
    {
      v83 = *(_QWORD *)(v82 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
      *(_DWORD *)v83 = 879062596;
      *(_QWORD *)(v83 + 8) = v17;
      *(_QWORD *)(v83 + 16) = *(int *)(v17 + 216);
      *(_QWORD *)(v83 + 24) = *(int *)(v17 + 112);
    }
    sub_1C0010B00(a1, v17);
    sub_1C0016420(a1, v84, v17, 10, 17);
    switch ( *(_DWORD *)(v17 + 216) )
    {
      case 4:
        *(_DWORD *)(v17 + 216) = 2;
        break;
      case 5:
        *(_DWORD *)(v17 + 216) = 3;
        break;
      case 0xC:
        *(_DWORD *)(v17 + 216) = 10;
        break;
    }
    v85 = *(_QWORD **)(v3 + 4400);
    v86 = (_QWORD *)(v17 + 296);
    if ( *v85 != v3 + 4392 )
      __fastfail(3u);
    *v86 = v3 + 4392;
    *(_QWORD *)(v17 + 304) = v85;
    *v85 = v86;
    *(_QWORD *)(v3 + 4400) = v86;
    KeResetEvent((PRKEVENT)(v3 + 4408));
    sub_1C0015B60(a1, v3 + 3912);
LABEL_72:
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v66 = MEMORY[0xFFFFF78000000320];
    v67 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v67 + 40) )
    {
      v68 = *(_QWORD *)(v67 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v67 + 24)) & *(_DWORD *)(v67 + 32));
      *(_QWORD *)(v68 + 8) = SHIDWORD(v66);
      *(_QWORD *)(v68 + 16) = (unsigned int)v66;
      *(_DWORD *)v68 = 1265593716;
      *(_QWORD *)(v68 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v66 > *(_QWORD *)(v7 + 40) )
      break;
    if ( !v17 )
      goto LABEL_78;
  }
  *(_DWORD *)(v7 + 16) = 2;
  sub_1C0015B60(a1, a2);
LABEL_78:
  v4 = a3;
LABEL_79:
  *(_DWORD *)(a2 + 296) = 0;
  v69 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v69 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v69 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v69 + 4608), v4);
  return sub_1C000F010(a1, a2);
}
