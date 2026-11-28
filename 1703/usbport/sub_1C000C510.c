/*
 * XREFs of sub_1C000C510 @ 0x1C000C510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 *     sub_1C000AC70 @ 0x1C000AC70 (sub_1C000AC70.c)
 *     sub_1C000F2E0 @ 0x1C000F2E0 (sub_1C000F2E0.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 *     sub_1C0016190 @ 0x1C0016190 (sub_1C0016190.c)
 *     sub_1C0016420 @ 0x1C0016420 (sub_1C0016420.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C002285C @ 0x1C002285C (sub_1C002285C.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0036D94 @ 0x1C0036D94 (sub_1C0036D94.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

char __fastcall sub_1C000C510(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // di
  PRKEVENT v8; // r13
  bool v9; // r12
  KIRQL v10; // al
  KIRQL v11; // r8
  ULONG_PTR v12; // rbx
  ULONG_PTR v13; // rax
  _DWORD *v14; // r10
  __int64 v15; // rdx
  __int64 v16; // rcx
  volatile signed __int32 *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r11
  __int64 v22; // rcx
  unsigned int v23; // r8d
  unsigned int **v24; // r11
  ULONG_PTR v25; // r13
  unsigned int *v26; // rax
  unsigned int v27; // edx
  _DWORD *v28; // r12
  __int64 v29; // rax
  unsigned int v30; // r9d
  int v31; // r10d
  int v32; // edi
  unsigned int v33; // r8d
  unsigned int *v34; // rax
  int v35; // edx
  _QWORD *v36; // rcx
  __int64 ***v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r13
  int v41; // r12d
  KIRQL v42; // r8
  __int64 *v43; // rax
  __int64 *v44; // rcx
  ULONG_PTR v45; // rsi
  __int64 v46; // rdx
  signed __int32 v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rdx
  signed __int32 v50; // eax
  __int64 v51; // rcx
  _QWORD *v52; // r13
  __int64 *v53; // rax
  _DWORD *v54; // rax
  __int64 v55; // rsi
  char *p_Blink; // rbx
  __int64 v57; // rdx
  char **v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  KIRQL v62; // dl
  __int16 v63; // ax
  _QWORD *v64; // rcx
  _QWORD *v65; // rax
  int v66; // r8d
  const wchar_t *v67; // rdx
  const wchar_t *v68; // r9
  __int64 v69; // rcx
  int v70; // edx
  __int64 v71; // rcx
  PVOID v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r8
  int v77; // r9d
  __int64 v78; // r8
  __int64 v79; // rdx
  unsigned int v80; // eax
  unsigned int v81; // eax
  int v82; // eax
  __int64 v83; // r8
  __int64 v84; // rcx
  _QWORD *v85; // rax
  _DWORD *v86; // rcx
  _QWORD *v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rcx
  ULONG_PTR v90; // rax
  __int64 v91; // rcx
  _QWORD *v92; // rcx
  __int64 ***v93; // rax
  __int64 *v94; // rcx
  int v95; // eax
  ULONG_PTR v96; // r10
  __int64 v97; // r8
  signed __int32 v98; // ecx
  __int64 v99; // rdx
  const wchar_t *v100; // rdx
  __int64 v101; // rcx
  int v102; // edx
  KIRQL v104; // [rsp+30h] [rbp-59h]
  KIRQL v105; // [rsp+31h] [rbp-58h]
  _DWORD *v106; // [rsp+38h] [rbp-51h]
  unsigned int v107; // [rsp+40h] [rbp-49h]
  ULONG_PTR v108; // [rsp+48h] [rbp-41h] BYREF
  __int64 v109; // [rsp+50h] [rbp-39h]
  __int64 *v110; // [rsp+58h] [rbp-31h] BYREF
  __int64 **v111; // [rsp+60h] [rbp-29h]
  __int64 *v112; // [rsp+68h] [rbp-21h] BYREF
  __int64 **v113; // [rsp+70h] [rbp-19h]
  int v114; // [rsp+78h] [rbp-11h]
  unsigned int v115; // [rsp+7Ch] [rbp-Dh]
  PRKEVENT Event; // [rsp+80h] [rbp-9h]
  __int64 v117; // [rsp+88h] [rbp-1h]
  __int64 v118; // [rsp+90h] [rbp+7h] BYREF
  __int64 v119; // [rsp+98h] [rbp+Fh]
  __int64 v120; // [rsp+A0h] [rbp+17h]

  v4 = 0;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v118 = sub_1C003DDEC();
    v119 = 0LL;
    v120 = 0LL;
  }
  v8 = *(PRKEVENT *)(a1 + 64);
  Event = v8;
  if ( v8->Header.LockNV != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v8, 0x4F444648uLL, 0LL);
  v9 = (v8[55].Header.LockNV & 0x100000) == 0;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v8[192]);
  LODWORD(v8[192].Header.WaitListHead.Flink) = 1;
  v11 = v10;
  *(_QWORD *)(a4 + 144) = a3;
  v12 = *(_QWORD *)(a4 + 8);
  v105 = v10;
  if ( *(_DWORD *)(v12 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 564), 0xFFFFFFFF) > 1 )
  {
    sub_1C0017330(a1, v10);
    LOBYTE(v63) = dword_1C004A6A8;
    if ( dword_1C004A6A8 )
    {
      LOBYTE(v63) = EtwEventEnabled(RegHandle, &stru_1C0043C58);
      if ( (_BYTE)v63 )
      {
        if ( v118 )
        {
          v119 = sub_1C003DDEC();
          v67 = L"PROCESS_SG_LIST_CALLBACK";
          LODWORD(v68) = 0;
          v120 = v119 - v118;
          v69 = 0x7FFFLL;
          do
          {
            if ( !*v67 )
              break;
            ++v67;
            --v69;
          }
          while ( v69 );
          v70 = -1073741811;
          if ( v69 )
          {
            v70 = 0;
            v63 = 0x7FFF - v69;
          }
          else
          {
            v63 = 0;
          }
          if ( v69 )
          {
            v4 = 2 * v63;
            v68 = L"PROCESS_SG_LIST_CALLBACK";
          }
          if ( v70 >= 0 )
            goto LABEL_166;
        }
      }
    }
    return v63;
  }
  v13 = *(_QWORD *)(v12 + 440);
  if ( *(_DWORD *)(v13 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x66725045uLL, 0LL);
  v14 = *(_DWORD **)(v13 + 24);
  v106 = v14;
  if ( v14[4] != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v14, 0x50456368uLL, 0LL);
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 809585988;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = v11;
  }
  v17 = (volatile signed __int32 *)(v12 + 896);
  v18 = *(_QWORD *)(*(_QWORD *)(v12 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v12 + 384) + 44LL);
  *(_DWORD *)(v12 + 896) = 0;
  *(_DWORD *)(v12 + 920) = 0;
  *(_QWORD *)(v12 + 904) = v18;
  if ( v9 )
  {
    v71 = *(_QWORD *)(v12 + 384);
    if ( (*(_BYTE *)(v71 + 10) & 5) != 0 )
    {
      v72 = *(PVOID *)(v71 + 24);
    }
    else
    {
      v72 = MmMapLockedPagesSpecifyCache((PMDL)v71, 0, MmCached, 0LL, 0, dword_1C004A67C | 0x40000010u);
      v14 = v106;
    }
    *(_QWORD *)(v12 + 912) = v72;
  }
  if ( !*(_QWORD *)(v12 + 912) && v9 )
  {
    v73 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v73 + 40) )
    {
      v74 = *(_QWORD *)(v73 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
      *(_DWORD *)v74 = 826363204;
      *(_QWORD *)(v74 + 8) = 0LL;
      *(_QWORD *)(v74 + 16) = 0LL;
      *(_QWORD *)(v74 + 24) = v12;
    }
    sub_1C0009D30(a1, 0LL, v12, -1073737728, 1, 10);
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 843140420;
      *(_QWORD *)(v20 + 8) = v17;
      *(_QWORD *)(v20 + 16) = v12;
      *(_QWORD *)(v20 + 24) = *(unsigned int *)(v12 + 356);
    }
    v21 = *(_QWORD *)(v12 + 568);
    v22 = 0LL;
    v23 = 0;
    v114 = 0;
    v115 = 0;
    if ( *(_DWORD *)(v12 + 560) )
    {
      v24 = (unsigned int **)(v21 + 144);
      v25 = v12 + 928;
      do
      {
        v26 = *v24;
        v27 = 0;
        v107 = 0;
        v28 = v26 + 4;
        if ( *v26 )
        {
          do
          {
            v29 = *(_QWORD *)v28;
            v30 = v28[2];
            v109 = v29;
            v31 = v29;
            if ( v22 == v29 )
            {
              _InterlockedOr(v17, 1u);
              v75 = *(_QWORD *)(a1 + 64);
              v117 = v75;
              if ( *(_QWORD *)(v75 + 40) )
              {
                v76 = *(_QWORD *)(v117 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
                *(_QWORD *)(v76 + 24) = (unsigned int)v22;
                v27 = v107;
                *(_DWORD *)v76 = 859917636;
                *(_QWORD *)(v76 + 8) = 0LL;
                *(_QWORD *)(v76 + 16) = (unsigned int)v29;
              }
            }
            v22 = v29;
            if ( v30 )
            {
              v32 = v114;
              while ( 1 )
              {
                v33 = 4096 - (v31 & 0xFFF);
                if ( v33 > v30 )
                  v33 = v30;
                *(_DWORD *)(v25 + 20) = v32;
                v31 += v33;
                *(_QWORD *)v25 = v29;
                v32 += v33;
                *(_DWORD *)(v25 + 16) = v33;
                v25 += 24LL;
                ++*(_DWORD *)(v12 + 920);
                LODWORD(v109) = v31;
                v30 -= v33;
                if ( !v30 )
                  break;
                v29 = v109;
              }
              v27 = v107;
              v114 = v32;
              v4 = 0;
            }
            v34 = *v24;
            ++v27;
            v28 += 6;
            v107 = v27;
          }
          while ( v27 < *v34 );
          v23 = v115;
        }
        ++v23;
        v24 += 19;
        v115 = v23;
      }
      while ( v23 < *(_DWORD *)(v12 + 560) );
      v8 = Event;
      v14 = v106;
    }
    if ( v14[108] == 2 )
      _InterlockedOr((volatile signed __int32 *)(v12 + 108), 4u);
    _InterlockedOr((volatile signed __int32 *)(v12 + 108), 2u);
    if ( *(_DWORD *)(v12 + 112) == 3 )
    {
      sub_1C0009D30(a1, 0LL, v12, -1073676288, 20, 6);
      goto LABEL_56;
    }
    if ( (*(_DWORD *)(v12 + 108) & 0x20) == 0 )
      goto LABEL_32;
    v77 = sub_1C002285C(a1, *(_QWORD *)(v12 + 232), v12);
    if ( !v77 )
    {
      v14 = v106;
LABEL_32:
      v35 = -1073741811;
      v111 = &v110;
      v110 = (__int64 *)&v110;
      *(_QWORD *)(v12 + 472) = v12 + 464;
      *(_QWORD *)(v12 + 464) = v12 + 464;
      if ( *(_DWORD *)(v12 + 356) > v14[119] )
      {
        *(_DWORD *)(v12 + 52) = 1;
        v80 = v14[111];
        if ( v80 < 2 )
        {
          v35 = -1073741637;
        }
        else if ( v80 - 2 <= 1 )
        {
          v81 = v14[119];
          if ( v81 > 0x1000 )
            v82 = sub_1C0036D94(a1, -1073741811, (_DWORD)v14, v12, (__int64)&v110, 0x80000);
          else
            v82 = sub_1C0036D94(a1, -1073741811, (_DWORD)v14, v12, (__int64)&v110, v81);
          v14 = v106;
          v35 = v82;
        }
      }
      else
      {
        *(_DWORD *)(v12 + 52) = 0;
        v36 = v111;
        v37 = (__int64 ***)(v12 + 496);
        if ( *v111 != (__int64 *)&v110 )
          __fastfail(3u);
        *(_QWORD *)(v12 + 504) = v111;
        *v37 = &v110;
        v35 = 0;
        *v36 = v37;
        v111 = (__int64 **)(v12 + 496);
      }
      if ( (v35 & 0xC0000000) == 0xC0000000 )
      {
        v83 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v83 + 40) )
        {
          v84 = *(_QWORD *)(v83 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
          *(_DWORD *)v84 = 893472068;
          *(_QWORD *)(v84 + 8) = 0LL;
          *(_QWORD *)(v84 + 16) = v35;
          *(_QWORD *)(v84 + 24) = v12;
        }
        sub_1C0009D30(a1, 0LL, v12, -1073737728, 13, 11);
      }
      else
      {
        v38 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v38 + 40) )
        {
          v39 = *(_QWORD *)(v38 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
          *(_DWORD *)v39 = 910249284;
          *(_QWORD *)(v39 + 8) = 0LL;
          *(_QWORD *)(v39 + 16) = 0LL;
          *(_QWORD *)(v39 + 24) = v12;
        }
        v40 = *(_QWORD *)(v12 + 16);
        v113 = &v112;
        v41 = 0;
        v109 = v40;
        v112 = (__int64 *)&v112;
        v42 = *(_DWORD *)(v12 + 52) != 1;
        v104 = v42;
        while ( 1 )
        {
          v43 = v110;
          if ( v110 == (__int64 *)&v110 )
            break;
          v44 = (__int64 *)*v110;
          if ( (__int64 **)v110[1] != &v110 || (__int64 *)v44[1] != v110 )
            __fastfail(3u);
          v110 = (__int64 *)*v110;
          v44[1] = (__int64)&v110;
          v45 = (ULONG_PTR)(v43 - 62);
          v46 = *(_QWORD *)(a1 + 64);
          v108 = (ULONG_PTR)(v43 - 62);
          if ( *(_QWORD *)(v46 + 40) )
          {
            v47 = _InterlockedDecrement((volatile signed __int32 *)(v46 + 24));
            v45 = v108;
            v48 = *(_QWORD *)(v46 + 40) + 32LL * ((unsigned int)v47 & *(_DWORD *)(v46 + 32));
            *(_DWORD *)v48 = 846417220;
            *(_QWORD *)(v48 + 8) = v45;
            *(_QWORD *)(v48 + 16) = v14;
            *(_QWORD *)(v48 + 24) = 1LL;
          }
          if ( v41 == 1 )
          {
            sub_1C0016420(a1, v46, v45, 22, 4);
            v14 = v106;
            v85 = (_QWORD *)(v45 + 280);
            v86 = v106 + 76;
            v87 = (_QWORD *)*((_QWORD *)v106 + 39);
            if ( (_DWORD *)*v87 != v106 + 76 )
              __fastfail(3u);
            *v85 = v86;
            *(_QWORD *)(v45 + 288) = v87;
            *v87 = v85;
            *((_QWORD *)v86 + 1) = v85;
          }
          else if ( v41 == 2 )
          {
            sub_1C0016420(a1, v46, v45, 25, 11);
            v14 = v106;
          }
          else
          {
            v49 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v49 + 40) )
            {
              v50 = _InterlockedDecrement((volatile signed __int32 *)(v49 + 24));
              v45 = v108;
              v51 = *(_QWORD *)(v49 + 40) + 32LL * ((unsigned int)v50 & *(_DWORD *)(v49 + 32));
              *(_DWORD *)v51 = 863194436;
              *(_QWORD *)(v51 + 8) = v45;
              *(_QWORD *)(v51 + 16) = v14;
              *(_QWORD *)(v51 + 24) = 1LL;
            }
            v52 = v14 + 76;
            if ( (_QWORD *)*v52 == v52 )
            {
              v41 = sub_1C000F2E0(a1, 0LL, v45, v42);
            }
            else
            {
              v41 = 1;
              sub_1C0016420(a1, v49, v45, 22, 4);
              v64 = (_QWORD *)v52[1];
              v65 = (_QWORD *)(v45 + 280);
              if ( (_QWORD *)*v64 != v52 )
                __fastfail(3u);
              *v65 = v52;
              *(_QWORD *)(v45 + 288) = v64;
              *v64 = v65;
              v52[1] = v65;
            }
            v14 = v106;
            v40 = v109;
            if ( v41 )
            {
              if ( v41 != 1 )
                v41 = 2;
            }
            else
            {
              v41 = 0;
            }
          }
          v42 = v104;
          if ( v45 != v12 )
          {
            v88 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v88 + 40) )
            {
              v89 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32);
              v90 = v108;
              v91 = *(_QWORD *)(v88 + 40) + 32 * v89;
              *(_DWORD *)v91 = 879971652;
              *(_QWORD *)(v91 + 8) = v90;
              *(_QWORD *)(v91 + 16) = v12;
              *(_QWORD *)(v91 + 24) = 1LL;
            }
            sub_1C0016190(a1, &v108, v40);
            v14 = v106;
            v42 = v104;
            if ( v108 && v41 == 2 )
            {
              v92 = v113;
              v93 = (__int64 ***)(v108 + 496);
              if ( *v113 != (__int64 *)&v112 )
                __fastfail(3u);
              *(_QWORD *)(v108 + 504) = v113;
              *v93 = &v112;
              *v92 = v93;
              v113 = (__int64 **)v93;
            }
          }
        }
        while ( 1 )
        {
          v53 = v112;
          if ( v112 == (__int64 *)&v112 )
            break;
          v94 = (__int64 *)*v112;
          if ( (__int64 **)v112[1] != &v112 || (__int64 *)v94[1] != v112 )
            __fastfail(3u);
          v112 = (__int64 *)*v112;
          v94[1] = (__int64)&v112;
          v108 = (ULONG_PTR)(v53 - 62);
          v95 = sub_1C000AC70(5);
          v97 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v97 + 40) )
          {
            v98 = _InterlockedDecrement((volatile signed __int32 *)(v97 + 24));
            v96 = v108;
            v99 = *(_QWORD *)(v97 + 40) + 32LL * ((unsigned int)v98 & *(_DWORD *)(v97 + 32));
            *(_DWORD *)v99 = 896748868;
            *(_QWORD *)(v99 + 8) = 0LL;
            *(_QWORD *)(v99 + 16) = v95;
            *(_QWORD *)(v99 + 24) = v96;
          }
          sub_1C0009D30(a1, 0LL, v96, v95, 24, 11);
        }
        v8 = Event;
      }
      goto LABEL_56;
    }
    v78 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v78 + 40) )
    {
      v79 = *(_QWORD *)(v78 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
      *(_DWORD *)v79 = 876694852;
      *(_QWORD *)(v79 + 8) = 0LL;
      *(_QWORD *)(v79 + 16) = 0LL;
      *(_QWORD *)(v79 + 24) = v12;
    }
    sub_1C0009D30(a1, 0LL, v12, v77, 2, 11);
  }
LABEL_56:
  v54 = *(_DWORD **)(a1 + 64);
  if ( *v54 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v54, 0x4F444648uLL, 0LL);
  if ( (int)v54[1092] > 0 )
    sub_1C0015B60(a1, &v8[144]);
  v55 = *(_QWORD *)(a1 + 64);
  p_Blink = (char *)&v8[245].Header.WaitListHead.Blink;
  Event = 0LL;
  v104 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v55 + 512));
  if ( &v8[245].Header.WaitListHead.Blink == (_LIST_ENTRY **)(v55 + 552) )
  {
    --*(_DWORD *)(v55 + 544);
  }
  else
  {
    v57 = *(_QWORD *)p_Blink;
    v58 = *(char ***)&v8[246].Header.Lock;
    if ( *(char **)(*(_QWORD *)p_Blink + 8LL) != p_Blink || *v58 != p_Blink )
      __fastfail(3u);
    *v58 = (char *)v57;
    *(_QWORD *)(v57 + 8) = v58;
    *(_QWORD *)p_Blink = 0LL;
    *(_QWORD *)&v8[246].Header.Lock = 0LL;
    *(_QWORD *)&v8[247].Header.Lock = 0LL;
    BYTE1(v8[247].Header.WaitListHead.Blink) = 1;
  }
  --*(_DWORD *)(v55 + 520);
  if ( HIDWORD(v8[246].Header.WaitListHead.Blink) == 1836348225 && --*(_DWORD *)(v55 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v55 + 776), 1, 0);
  if ( !*(_DWORD *)(v55 + 520) )
    KeSetEvent((PRKEVENT)(v55 + 664), 1, 0);
  if ( *(_QWORD *)(v55 + 528) == v55 + 528 )
    Event = (PRKEVENT)(v55 + 744);
  if ( LOBYTE(v8[247].Header.WaitListHead.Blink) )
  {
    ExFreePoolWithTag(&v8[245].Header.WaitListHead.Blink, 0);
  }
  else if ( p_Blink != (char *)(v55 + 552) )
  {
    *(_QWORD *)p_Blink = 0LL;
    *(_QWORD *)&v8[246].Header.Lock = 0LL;
    v8[246].Header.WaitListHead.Flink = 0LL;
    v8[246].Header.WaitListHead.Blink = 0LL;
    *(_QWORD *)&v8[247].Header.Lock = 0LL;
    v8[247].Header.WaitListHead.Flink = 0LL;
    v8[247].Header.WaitListHead.Blink = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v55 + 512), v104);
  if ( Event )
    KeSetEvent(Event, 1, 0);
  v59 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v59 + 40) )
  {
    v60 = *(_QWORD *)(v59 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
    *(_DWORD *)v60 = 2017545540;
    *(_QWORD *)(v60 + 8) = 0LL;
    *(_QWORD *)(v60 + 16) = 0LL;
    *(_QWORD *)(v60 + 24) = 0LL;
  }
  LODWORD(v8[105].Header.WaitListHead.Blink) = 0;
  v61 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v61 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v62 = v105;
  *(_DWORD *)(v61 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v61 + 4608), v62);
  LOBYTE(v63) = dword_1C004A6A8;
  if ( dword_1C004A6A8 )
  {
    LOBYTE(v63) = EtwEventEnabled(RegHandle, &stru_1C0043C58);
    if ( (_BYTE)v63 )
    {
      if ( v118 )
      {
        v119 = sub_1C003DDEC();
        v100 = L"PROCESS_SG_LIST_CALLBACK";
        LODWORD(v68) = 0;
        v120 = v119 - v118;
        v101 = 0x7FFFLL;
        do
        {
          if ( !*v100 )
            break;
          ++v100;
          --v101;
        }
        while ( v101 );
        v102 = -1073741811;
        if ( v101 )
        {
          v102 = 0;
          v63 = 0x7FFF - v101;
        }
        else
        {
          v63 = 0;
        }
        if ( v101 )
        {
          v4 = 2 * v63;
          v68 = L"PROCESS_SG_LIST_CALLBACK";
        }
        if ( v102 >= 0 )
LABEL_166:
          LOBYTE(v63) = sub_1C003D6F4(a1, (unsigned int)&v118, v66, (_DWORD)v68, v4);
      }
    }
  }
  return v63;
}
