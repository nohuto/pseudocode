/*
 * XREFs of sub_1C00102F0 @ 0x1C00102F0
 * Callers:
 *     sub_1C000DFD0 @ 0x1C000DFD0 (sub_1C000DFD0.c)
 * Callees:
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C000F010 @ 0x1C000F010 (sub_1C000F010.c)
 *     sub_1C000F2E0 @ 0x1C000F2E0 (sub_1C000F2E0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015B60 @ 0x1C0015B60 (sub_1C0015B60.c)
 *     sub_1C0016420 @ 0x1C0016420 (sub_1C0016420.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

void __fastcall sub_1C00102F0(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // rsi
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // r15
  void *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // r15
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // r10d
  __int64 v20; // rdx
  ULONG v21; // r8d
  __int64 v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rdx
  char *v25; // r9
  __int64 v26; // rcx
  _QWORD *v27; // rcx
  __int64 v28; // r10
  unsigned int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r15
  bool v33; // cl
  __int64 v34; // r15
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  _DWORD *v45; // rax
  int v46; // ecx
  _QWORD *v47; // r15
  __int64 v48; // rcx
  struct _KEVENT *v49; // r12
  __int64 v50; // rdi
  _QWORD *v51; // rdx
  void **v52; // rcx
  _DWORD *v53; // rax
  __int64 v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rdi
  __int64 v57; // r15
  char *v58; // rax
  __int64 v59; // r10
  int v60; // r15d
  __int64 v61; // rax
  unsigned int v62; // r15d
  _QWORD *v63; // rax
  _QWORD *v64; // rdx
  _QWORD *v65; // rcx
  _QWORD *v66; // rax
  __int64 v67; // rax
  ULONG_PTR v68; // rcx
  unsigned __int16 v69; // r9
  const wchar_t *v70; // r8
  __int64 v71; // rcx
  const wchar_t *v72; // rax
  int v73; // edx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  char v77; // al
  __int64 v78; // r8
  unsigned __int8 v79; // r15
  ULONG_PTR v80; // rbx
  __int64 v81; // r13
  PVOID v82; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+30h] [rbp-D0h]
  int v86; // [rsp+38h] [rbp-C8h]
  int v87; // [rsp+48h] [rbp-B8h]
  bool v88; // [rsp+80h] [rbp-80h] BYREF
  KIRQL v89; // [rsp+81h] [rbp-7Fh]
  bool v90; // [rsp+82h] [rbp-7Eh]
  unsigned int v91; // [rsp+84h] [rbp-7Ch] BYREF
  ULONG v92; // [rsp+88h] [rbp-78h] BYREF
  __int64 v93; // [rsp+90h] [rbp-70h]
  __int64 v94; // [rsp+98h] [rbp-68h]
  unsigned int v95; // [rsp+A0h] [rbp-60h]
  unsigned int v96; // [rsp+A4h] [rbp-5Ch]
  unsigned int v97; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v98; // [rsp+B0h] [rbp-50h]
  __int64 v99; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v100; // [rsp+C0h] [rbp-40h]
  char *v101; // [rsp+C8h] [rbp-38h] BYREF
  char *v102; // [rsp+D0h] [rbp-30h]
  _QWORD *v103; // [rsp+D8h] [rbp-28h]
  __int64 v104; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v105)(__int64, __int64); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v106)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, __int64, unsigned int, _QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v107)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD); // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v108)(__int64, __int64, __int64, char *, ULONG_PTR, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, __int64, unsigned int); // [rsp+100h] [rbp+0h]
  __int64 v109; // [rsp+108h] [rbp+8h]
  ULONG_PTR v110; // [rsp+110h] [rbp+10h]
  __int64 v111; // [rsp+118h] [rbp+18h]
  __int16 v112; // [rsp+120h] [rbp+20h]
  const wchar_t *v113; // [rsp+128h] [rbp+28h]
  __int64 v114; // [rsp+130h] [rbp+30h] BYREF
  __int64 v115; // [rsp+138h] [rbp+38h]
  __int64 v116; // [rsp+140h] [rbp+40h]
  _QWORD v117[21]; // [rsp+150h] [rbp+50h] BYREF
  int v118; // [rsp+1F8h] [rbp+F8h]
  int v119; // [rsp+1FCh] [rbp+FCh]

  v5 = *(_QWORD *)(a1 + 64);
  v94 = a2;
  v100 = a4;
  v88 = 0;
  v114 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v8 = *(_DWORD *)v5 == 1329874504;
  v104 = 0LL;
  v106 = 0LL;
  v105 = 0LL;
  v96 = 0;
  v95 = 0;
  v103 = 0LL;
  if ( !v8 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 812671341;
    *(_QWORD *)(v9 + 8) = a4;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v90 = (*(_DWORD *)(v5 + 1320) & 0x100000) == 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = (void *)(v5 + 5896);
  v89 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 512));
  *(_DWORD *)(v5 + 5920) = 1380927861;
  *(_QWORD *)(v5 + 5912) = a1;
  if ( v5 + 5896 == v10 + 552 )
  {
    *(_WORD *)(v5 + 5944) = 256;
    ++*(_DWORD *)(v10 + 544);
  }
  else
  {
    *(_DWORD *)(v5 + 5924) = 1885433161;
    *(_WORD *)(v5 + 5944) = 0;
    *(_QWORD *)(v5 + 5928) = a3;
    *(_QWORD *)(v5 + 5936) = a3;
    v12 = *(_QWORD **)(v10 + 536);
    if ( *v12 != v10 + 528 )
      __fastfail(3u);
    *(_QWORD *)v11 = v10 + 528;
    *(_QWORD *)(v5 + 5904) = v12;
    *v12 = v11;
    *(_QWORD *)(v10 + 536) = v11;
  }
  ++*(_DWORD *)(v10 + 520);
  KeReadStateEvent((PRKEVENT)(v10 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 512), v89);
  v13 = v100;
  if ( *(_DWORD *)(a3 + 356) && (*(_DWORD *)(v100 + 32) & 1) != 0 )
  {
    v14 = v94;
    if ( v94 )
      *(_DWORD *)(v94 + 296) = 0;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v15 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), a5);
    v16 = *(_QWORD *)(a1 + 64);
    v17 = *(_QWORD *)(a3 + 232);
    v100 = v17;
    if ( *(_QWORD *)(v16 + 40) )
    {
      v18 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      v19 = 0;
      *(_DWORD *)v18 = 829448557;
      *(_QWORD *)(v18 + 8) = a3;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = v17;
    }
    else
    {
      v19 = 0;
    }
    v20 = *(_QWORD *)(a1 + 64);
    v21 = *(_DWORD *)(a3 + 356);
    v22 = *(_QWORD *)(a3 + 568);
    v91 = v21;
    v8 = *(_QWORD *)(v20 + 40) == 0LL;
    v98 = v22;
    if ( !v8 )
    {
      v23 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v23 = 846225773;
      *(_QWORD *)(v23 + 8) = v91;
      *(_QWORD *)(v23 + 16) = v22;
      *(_QWORD *)(v23 + 24) = 0LL;
      v21 = v91;
    }
    v24 = *(_QWORD *)(a1 + 64);
    v25 = (char *)(*(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL));
    v8 = *(_QWORD *)(v24 + 40) == 0LL;
    v102 = v25;
    if ( !v8 )
    {
      v26 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v26 = 863002989;
      *(_QWORD *)(v26 + 8) = v91;
      *(_QWORD *)(v26 + 16) = v22;
      *(_QWORD *)(v26 + 24) = v25;
      v21 = v91;
    }
    v99 = *(_QWORD *)(v5 + 2144);
    v8 = *(_BYTE *)(v5 + 5776) == 0;
    LODWORD(v93) = 0;
    v27 = *(_QWORD **)(v99 + 8);
    v107 = (__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD, unsigned int *, _QWORD))v27[13];
    v108 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *, ULONG_PTR, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, __int64, unsigned int))v27[14];
    v94 = *(_QWORD *)(a3 + 880);
    if ( !v8 && !*(_DWORD *)(a3 + 124) )
    {
      v8 = *(_DWORD *)(v13 + 432) == 2;
      v106 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD, __int64, char (__fastcall *)(__int64, __int64, __int64, __int64), __int64, int, __int64, unsigned int, _QWORD, _QWORD, _QWORD))v27[25];
      v105 = (void (__fastcall *)(__int64, __int64))v27[18];
      if ( v8 )
        v95 = 7u / *(unsigned __int8 *)(v13 + 430) + 1;
      else
        v95 = 1;
      v57 = *(_QWORD *)(a3 + 384);
      if ( (*(_BYTE *)(v57 + 10) & 5) != 0 )
      {
        v25 = *(char **)(v57 + 24);
        v102 = v25;
      }
      else
      {
        v58 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v57, 0, MmCached, 0LL, 0, dword_1C004A67C | 0x40000010u);
        v21 = v91;
        v25 = v58;
        v19 = v93;
        v22 = v98;
        v102 = v58;
      }
    }
    if ( !v21 )
    {
LABEL_36:
      v38 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_QWORD *)(v39 + 8) = 0LL;
        *(_QWORD *)(v39 + 16) = 0LL;
        *(_QWORD *)(v39 + 24) = v19;
        *(_DWORD *)v39 = 1181770093;
      }
      goto LABEL_38;
    }
    while ( 1 )
    {
      v28 = *(_QWORD *)(a1 + 64);
      v29 = (*(_DWORD *)(v5 + 2152) << 12) - ((unsigned __int16)v25 & 0xFFF);
      v92 = v29;
      if ( *(_QWORD *)(v28 + 40) )
      {
        v30 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v30 = 879780205;
        *(_QWORD *)(v30 + 8) = v91;
        *(_QWORD *)(v30 + 16) = v92;
        *(_QWORD *)(v30 + 24) = v22;
        v21 = v91;
        v29 = v92;
      }
      if ( v29 > v21 )
      {
        v29 = v21;
        v92 = v21;
      }
      v31 = *(_QWORD *)(a3 + 384);
      v101 = v25;
      v8 = *(_BYTE *)(v5 + 5776) == 0;
      v93 = v31;
      if ( !v8 && !*(_DWORD *)(a3 + 124) )
      {
        v59 = v96 + v95;
        if ( (unsigned int)v59 < *(_DWORD *)(v100 + 132) )
        {
          v60 = *(_DWORD *)(v100 + 12 * v59 + 140);
        }
        else
        {
          v60 = *(_DWORD *)(a3 + 356);
          LODWORD(v59) = *(_DWORD *)(v100 + 132);
        }
        v61 = v96;
        v96 = v59;
        v62 = v60 - *(_DWORD *)(v100 + 12 * v61 + 140);
        v63 = (_QWORD *)(a3 + 416);
        if ( v62 < v29 )
          v29 = v62;
        v92 = v29;
        v64 = (_QWORD *)(a3 + 416);
        if ( v103 )
          v63 = v103;
        v103 = v63;
        v65 = (_QWORD *)(*v63 - 8LL);
        v66 = (_QWORD *)*v63;
        if ( v64 == v66 )
        {
LABEL_98:
          v67 = *(_DWORD *)(a3 + 356) - v21;
        }
        else
        {
          while ( (char *)v65[3] != v25 )
          {
            v65 = (_QWORD *)(*v66 - 8LL);
            v66 = (_QWORD *)*v66;
            if ( v64 == v66 )
              goto LABEL_98;
          }
          v103 = v65 + 1;
          v101 = (char *)v65[5];
          v93 = v65[7];
          v67 = 0LL;
        }
        v104 = v67;
      }
      *(_DWORD *)v22 = 1095582824;
      v32 = v22 + 16;
      *(_QWORD *)(v22 + 8) = a3;
      *(_QWORD *)(v22 + 144) = 0LL;
      v19 = v107(v99, 0LL, v101, v92, &v97, 0LL);
      if ( v19 < 0 )
      {
        v34 = v98;
      }
      else
      {
        v114 = 0LL;
        v115 = 0LL;
        v116 = 0LL;
        if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
        {
          v114 = sub_1C003DDEC();
          v115 = 0LL;
          v116 = 0LL;
        }
        v33 = *(_DWORD *)(a3 + 128) == 2;
        v88 = v33;
        if ( !*(_BYTE *)(v5 + 5776) || *(_DWORD *)(a3 + 124) )
        {
          v34 = v98;
          LOBYTE(v86) = v33;
          LODWORD(BugCheckParameter4) = v92;
          v35 = v108(v99, a1, v93, v101, BugCheckParameter4, sub_1C000C510, v98, v86, v94, v97);
        }
        else
        {
          v105(v99, v32);
          v34 = v98;
          LOBYTE(v87) = v88;
          LODWORD(v85) = 0;
          Priority[0] = v92;
          v35 = v106(
                  v99,
                  a1,
                  v98 + 16,
                  v93,
                  v104,
                  *(_QWORD *)Priority,
                  v85,
                  sub_1C000C510,
                  v98,
                  v87,
                  v94,
                  v97,
                  0LL,
                  0LL,
                  0LL);
        }
        v19 = v35;
        LODWORD(v93) = v35;
        if ( dword_1C004A6A8 )
        {
          if ( EtwEventEnabled(RegHandle, &stru_1C0043C58) && v114 )
          {
            v115 = sub_1C003DDEC();
            v116 = v115 - v114;
          }
          v19 = v93;
        }
        if ( dword_1C004A6A8 )
        {
          v68 = *(_QWORD *)(a3 + 440);
          v109 = *(_QWORD *)(a3 + 256);
          v110 = sub_1C000B39C(v68);
          if ( !EtwEventEnabled(RegHandle, &stru_1C0043FE0) )
            goto LABEL_121;
          if ( v114 )
          {
            v69 = 0;
            v117[0] = *(_QWORD *)(a1 + 64) + 5984LL;
            v70 = 0LL;
            v117[2] = v109 + 480;
            v117[1] = 20LL;
            v117[3] = 48LL;
            v117[5] = 24LL;
            v117[4] = v110 + 604;
            v117[6] = v110 + 628;
            v71 = 0x7FFFLL;
            v117[7] = 7LL;
            v117[8] = &v114;
            v117[10] = &v99;
            v117[12] = &v92;
            v117[14] = &v88;
            v117[16] = &v91;
            v117[18] = &v101;
            v72 = L"BUILD_SGLIST";
            v117[9] = 24LL;
            v117[11] = 8LL;
            v117[13] = 4LL;
            v117[15] = 1LL;
            v117[17] = 4LL;
            v117[19] = 8LL;
            v112 = 0;
            v113 = 0LL;
            do
            {
              if ( !*v72 )
                break;
              ++v72;
              --v71;
            }
            while ( v71 );
            v73 = -1073741811;
            if ( v71 )
            {
              v73 = 0;
              v74 = 0x7FFF - v71;
            }
            else
            {
              v74 = 0LL;
            }
            v111 = v74;
            if ( v71 )
            {
              v69 = 2 * v74;
              v70 = L"BUILD_SGLIST";
              v112 = 2 * v74;
              v113 = L"BUILD_SGLIST";
            }
            if ( v73 >= 0 )
            {
              v118 = v69;
              v117[20] = v70;
              v119 = 0;
              EtwWrite(RegHandle, &stru_1C0043FE0, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v117);
LABEL_121:
              v19 = v93;
              goto LABEL_32;
            }
          }
          v19 = v93;
        }
      }
LABEL_32:
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 896557421;
        *(_QWORD *)(v37 + 8) = v19;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = 0LL;
      }
      if ( v19 < 0 )
      {
        v75 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v75 + 40) )
        {
          v76 = *(_QWORD *)(v75 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
          *(_DWORD *)v76 = 913334637;
          *(_QWORD *)(v76 + 8) = v34;
          *(_QWORD *)(v76 + 16) = 0LL;
          *(_QWORD *)(v76 + 24) = 0LL;
        }
        *(_DWORD *)v34 = 2019718005;
        *(_QWORD *)(v34 + 8) = 0LL;
        v77 = sub_1C0005758(a1, v14);
        LOBYTE(v78) = 1;
        *(_DWORD *)(v5 + 2536) = 0;
        v79 = v77;
        sub_1C0018A80(a1, v5 + 5896, v78);
        sub_1C0009D30(a1, 0LL, a3, -1073737728, 1, 10);
        sub_1C0015B60(a1, v5 + 3000);
        v80 = *(_QWORD *)(a1 + 64);
        sub_1C0014520(v80);
        if ( *(int *)(v80 + 4368) > 0 )
          sub_1C0015B60(a1, v14);
        if ( v14 )
          *(_DWORD *)(v14 + 296) = 0;
        sub_1C0017330(a1, v79);
        goto LABEL_38;
      }
      v22 = v98 + 152;
      v25 = &v102[v92];
      v21 = v91 - v92;
      v94 += v97;
      v98 += 152LL;
      v102 = v25;
      v91 = v21;
      if ( !v21 )
        goto LABEL_36;
    }
  }
  v40 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = *(_QWORD *)(v40 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
    *(_DWORD *)v41 = 1517314413;
    *(_QWORD *)(v41 + 8) = v13;
    *(_QWORD *)(v41 + 16) = 0LL;
    *(_QWORD *)(v41 + 24) = a3;
  }
  v42 = *(_QWORD *)(a3 + 384);
  if ( v42 && *(_DWORD *)(a3 + 356) )
  {
    v81 = *(_QWORD *)(v42 + 32) + *(unsigned int *)(v42 + 44);
    if ( v90 )
    {
      if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
        v82 = *(PVOID *)(v42 + 24);
      else
        v82 = MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, dword_1C004A67C | 0x40000010u);
      *(_QWORD *)(a3 + 912) = v82;
    }
    *(_QWORD *)(a3 + 904) = v81;
  }
  else
  {
    *(_QWORD *)(a3 + 912) = 0LL;
    *(_QWORD *)(a3 + 904) = 0LL;
  }
  *(_DWORD *)(a3 + 896) = 0;
  *(_DWORD *)(a3 + 920) = 0;
  v43 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v43 + 40) )
  {
    v44 = *(_QWORD *)(v43 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
    *(_DWORD *)v44 = 812929908;
    *(_QWORD *)(v44 + 8) = a3;
    *(_QWORD *)(v44 + 16) = 3LL;
    *(_QWORD *)(v44 + 24) = 4LL;
  }
  v45 = *(_DWORD **)(a1 + 64);
  if ( *v45 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v45, 0x4F444648uLL, 0LL);
  v46 = *(_DWORD *)(a3 + 112);
  if ( v46 != 1 && v46 != 4 )
    ++v45[1092];
  v47 = (_QWORD *)(v13 + 304);
  v48 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v48;
  v48 *= 2LL;
  *(_DWORD *)(a3 + 8 * v48 + 620) = 3;
  *(_DWORD *)(a3 + 8 * v48 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v48 + 628) = 4;
  *(_DWORD *)(a3 + 112) = 4;
  if ( (_QWORD *)*v47 == v47 )
  {
    v14 = v94;
    sub_1C000F2E0(a1, v94, a3, 1);
  }
  else
  {
    sub_1C0016420(a1, v43, a3, 22, 4);
    v55 = (_QWORD *)v47[1];
    v56 = (_QWORD *)(a3 + 280);
    if ( (_QWORD *)*v55 != v47 )
      __fastfail(3u);
    v14 = v94;
    *v56 = v47;
    v56[1] = v55;
    *v55 = v56;
    v47[1] = v56;
  }
  *(_DWORD *)(v5 + 2536) = 0;
  v49 = 0LL;
  v50 = *(_QWORD *)(a1 + 64);
  v89 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v50 + 512));
  if ( v11 == (void *)(v50 + 552) )
  {
    --*(_DWORD *)(v50 + 544);
  }
  else
  {
    v51 = *(_QWORD **)v11;
    v52 = *(void ***)(v5 + 5904);
    if ( *(void **)(*(_QWORD *)v11 + 8LL) != v11 || *v52 != v11 )
      __fastfail(3u);
    *v52 = v51;
    v51[1] = v52;
    *(_QWORD *)v11 = 0LL;
    *(_QWORD *)(v5 + 5904) = 0LL;
    *(_QWORD *)(v5 + 5928) = 0LL;
    *(_BYTE *)(v5 + 5945) = 1;
  }
  --*(_DWORD *)(v50 + 520);
  if ( *(_DWORD *)(v5 + 5924) == 1836348225 && --*(_DWORD *)(v50 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v50 + 776), 1, 0);
  if ( !*(_DWORD *)(v50 + 520) )
    KeSetEvent((PRKEVENT)(v50 + 664), 1, 0);
  if ( *(_QWORD *)(v50 + 528) == v50 + 528 )
    v49 = (struct _KEVENT *)(v50 + 744);
  if ( *(_BYTE *)(v5 + 5944) )
  {
    ExFreePoolWithTag(v11, 0);
  }
  else if ( v11 != (void *)(v50 + 552) )
  {
    sub_1C0023700(v11, 0LL, 56LL);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v50 + 512), v89);
  if ( v49 )
    KeSetEvent(v49, 1, 0);
  v53 = *(_DWORD **)(a1 + 64);
  if ( *v53 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v53, 0x4F444648uLL, 0LL);
  if ( (int)v53[1092] > 0 )
    sub_1C0015B60(a1, v14);
  if ( v14 )
    *(_DWORD *)(v14 + 296) = 0;
  v54 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v54 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v54 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v54 + 4608), a5);
LABEL_38:
  sub_1C000F010(a1, v14);
}
