/*
 * XREFs of sub_1C00115A0 @ 0x1C00115A0
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C001DFC0 @ 0x1C001DFC0 (sub_1C001DFC0.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0038760 @ 0x1C0038760 (sub_1C0038760.c)
 *     sub_1C0038A34 @ 0x1C0038A34 (sub_1C0038A34.c)
 *     sub_1C0039038 @ 0x1C0039038 (sub_1C0039038.c)
 *     sub_1C003D20C @ 0x1C003D20C (sub_1C003D20C.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003D888 @ 0x1C003D888 (sub_1C003D888.c)
 *     sub_1C003DA1C @ 0x1C003DA1C (sub_1C003DA1C.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 *     sub_1C00426C4 @ 0x1C00426C4 (sub_1C00426C4.c)
 */

__int64 __fastcall sub_1C00115A0(__int64 a1, ULONG_PTR *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 a5)
{
  unsigned __int16 v5; // bx
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // r13
  _DWORD *v10; // rax
  const GUID *v11; // r10
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // rax
  ULONG_PTR v14; // rdx
  unsigned __int16 v15; // r8
  __int64 v16; // rcx
  ULONG_PTR v17; // rsi
  __int16 v18; // ax
  ULONG_PTR v19; // rax
  ULONG_PTR v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // r14
  ULONG_PTR v23; // r12
  KIRQL v24; // al
  ULONG_PTR v25; // r8
  __int64 v26; // rdx
  _QWORD **v27; // r14
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rdx
  ULONG_PTR v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  unsigned __int16 v37; // r8
  bool v38; // zf
  ULONG_PTR v39; // r9
  _QWORD **v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  ULONG_PTR v43; // rax
  ULONG_PTR v44; // r14
  __int64 v45; // rcx
  int v46; // esi
  ULONG v47; // edx
  PMDL Mdl; // rax
  int v49; // eax
  ULONG_PTR v50; // rsi
  ULONG_PTR v51; // r12
  ULONG_PTR v52; // r14
  KIRQL v53; // r10
  ULONG_PTR v54; // r8
  __int64 v55; // rdx
  _QWORD **v56; // rsi
  _QWORD *v57; // rdx
  ULONG_PTR v58; // rdx
  __int64 v59; // rcx
  ULONG_PTR v60; // rcx
  ULONG_PTR v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 (__fastcall *v65)(__int64, __int64, __int64, __int64, _DWORD *, ULONG_PTR, LPCGUID); // rax
  ULONG_PTR v66; // rsi
  const EVENT_DESCRIPTOR *v67; // r14
  ULONG_PTR v68; // r12
  ULONG_PTR v69; // rdx
  ULONG_PTR v70; // rdx
  __int64 v71; // rdi
  __int64 v72; // rcx
  ULONG_PTR v74; // r9
  ULONG_PTR v75; // r8
  ULONG_PTR v76; // r12
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rax
  int v80; // eax
  ULONG_PTR v81; // rdx
  signed __int32 v82; // r12d
  __int64 v83; // r10
  __int64 v84; // r10
  ULONG_PTR v85; // rdx
  __int64 v86; // rcx
  ULONG_PTR v87; // rdx
  __int64 v88; // rcx
  int v89; // eax
  const EVENT_DESCRIPTOR *v90; // r9
  int v91; // eax
  __int64 v92; // rcx
  __int64 v93; // r9
  __int64 v94; // rdx
  __int64 v95; // r8
  int v96; // eax
  ULONG_PTR v97; // rdx
  __int64 v98; // rcx
  int v99; // eax
  __int64 v100; // r8
  ULONG_PTR v101; // r9
  __int64 v102; // rdx
  ULONG_PTR v103; // rcx
  int v104; // eax
  void *v105; // r8
  ULONG_PTR v106; // rsi
  ULONG_PTR v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rsi
  __int64 v112; // r12
  ULONG_PTR v113; // r14
  __int64 v114; // rcx
  ULONG_PTR v115; // r12
  unsigned int v116; // eax
  __int64 v117; // rcx
  int v118; // r8d
  const wchar_t *v119; // rdx
  const wchar_t *v120; // r9
  __int64 v121; // rax
  int v122; // edx
  __int16 v123; // cx
  int Irp; // [rsp+20h] [rbp-E0h]
  __int64 v125; // [rsp+30h] [rbp-D0h]
  __int64 v126; // [rsp+30h] [rbp-D0h]
  __int64 v127; // [rsp+40h] [rbp-C0h]
  int v128; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v129; // [rsp+60h] [rbp-A0h]
  ULONG_PTR v130; // [rsp+68h] [rbp-98h] BYREF
  int v131; // [rsp+70h] [rbp-90h]
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-88h] BYREF
  LPCGUID ActivityId; // [rsp+80h] [rbp-80h]
  KIRQL v134; // [rsp+88h] [rbp-78h]
  ULONG_PTR v135; // [rsp+90h] [rbp-70h]
  ULONG_PTR BugCheckParameter3; // [rsp+98h] [rbp-68h]
  __int64 v137; // [rsp+A0h] [rbp-60h]
  ULONG_PTR v138; // [rsp+A8h] [rbp-58h]
  __int64 v139; // [rsp+B0h] [rbp-50h]
  _DWORD *v140; // [rsp+B8h] [rbp-48h]
  PKSPIN_LOCK SpinLock; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v142; // [rsp+C8h] [rbp-38h] BYREF
  ULONG_PTR v143; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v144; // [rsp+D8h] [rbp-28h]
  __int64 v145; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v146; // [rsp+E8h] [rbp-18h]
  __int64 v147; // [rsp+F0h] [rbp-10h]
  _BYTE v148[24]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v149[16]; // [rsp+110h] [rbp+10h] BYREF

  v5 = 0;
  v144 = a5;
  BugCheckParameter2 = a3;
  v8 = 0LL;
  v130 = a4;
  v9 = 0LL;
  v138 = 0LL;
  v135 = 0LL;
  LOBYTE(BugCheckParameter3) = 0;
  v145 = 0LL;
  v146 = 0LL;
  v147 = 0LL;
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
  {
    v145 = sub_1C003DDEC();
    v146 = 0LL;
    v147 = 0LL;
  }
  v10 = (_DWORD *)a2[8];
  v140 = v10;
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v10, 0x4F444648uLL, 0LL);
  v131 = 0;
  if ( qword_1C004A6A0 && (int)qword_1C004A6A0(BugCheckParameter2, v148) >= 0 )
    v11 = (const GUID *)v148;
  else
    v11 = 0LL;
  v12 = v130;
  ActivityId = v11;
  if ( *(_WORD *)v130 < 0x18u )
  {
    LODWORD(v127) = 24;
    LODWORD(v125) = 8;
    sub_1C003D888(a2, &unk_1C0043F70, v11, &BugCheckParameter2, 8, &v130);
    v12 = v130;
  }
  *(_DWORD *)(v12 + 4) = 0;
  v13 = v130;
  v14 = a2[8];
  v15 = *(_WORD *)(v130 + 2);
  v129 = v15;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1112692080;
    *(_QWORD *)(v16 + 8) = v130;
    *(_QWORD *)(v16 + 16) = BugCheckParameter2;
    *(_QWORD *)(v16 + 24) = v15;
    v13 = v130;
  }
  *(_DWORD *)(v13 + 16) = 0;
  if ( v15 > 0x34u )
  {
    v46 = sub_1C0015424(v130, 2147484160LL);
    v131 = v46;
    sub_1C003D888(a2, &unk_1C0044190, v83, &BugCheckParameter2, 8, &v130);
    v44 = 0LL;
    goto LABEL_88;
  }
  v17 = v130;
  v137 = v15;
  v139 = 24LL * v15;
  v18 = *(_WORD *)((char *)&off_1C0043100 + v139 + 8);
  if ( v18 && v18 != *(_WORD *)v130 )
  {
    v46 = sub_1C0015424(v130, 2147484416LL);
    v131 = v46;
    sub_1C003D888(a2, &unk_1C0044020, v84, &BugCheckParameter2, 8, &v130);
    v44 = 0LL;
    goto LABEL_88;
  }
  v8 = *(_QWORD *)(v130 + 8);
  if ( !v8 )
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v19 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F445052uLL, 0LL);
    *(_QWORD *)(v130 + 8) = *(_QWORD *)(v19 + 1024);
    v17 = v130;
    v8 = *(_QWORD *)(v130 + 8);
  }
  v20 = a2[8];
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v21 = 1215718756;
    *(_QWORD *)(v21 + 8) = v8;
    *(_QWORD *)(v21 + 16) = v130;
    *(_QWORD *)(v21 + 24) = 0LL;
    v17 = v130;
  }
  v22 = a2[8];
  v23 = 0LL;
  if ( *(_DWORD *)v22 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v22, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v22 + 4672);
  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 4672));
  v25 = a2[8];
  v134 = v24;
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1046768758;
    *(_QWORD *)(v26 + 8) = v8;
    *(_QWORD *)(v26 + 16) = 4LL;
    *(_QWORD *)(v26 + 24) = v17;
  }
  v27 = (_QWORD **)(v22 + 4640);
  v28 = *v27;
  if ( *v27 != v27 )
  {
    while ( v8 )
    {
      v29 = v28 - 20;
      v28 = (_QWORD *)*v28;
      if ( v29 == (_QWORD *)v8 )
      {
        v23 = v8;
        if ( (*(_DWORD *)(v8 + 20) & 4) != 0 )
        {
          if ( v17 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 48));
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
            if ( PoolWithTag )
            {
              *PoolWithTag = 0LL;
              PoolWithTag[3] = 0LL;
              PoolWithTag[4] = 0LL;
              PoolWithTag[5] = 0LL;
              PoolWithTag[6] = 0LL;
              PoolWithTag[1] = v8;
              *(_DWORD *)PoolWithTag = 1383490884;
              PoolWithTag[2] = v17;
              *((_DWORD *)PoolWithTag + 1) = 1415737941;
              *((_BYTE *)PoolWithTag + 48) = 1;
              v31 = PoolWithTag + 4;
              v32 = *(_QWORD **)(v8 + 224);
              if ( *v32 != v8 + 216 )
                __fastfail(3u);
              *v31 = v8 + 216;
              v31[1] = v32;
              *v32 = v31;
              *(_QWORD *)(v8 + 224) = v31;
            }
            else
            {
              ++*(_DWORD *)(v8 + 232);
            }
          }
        }
        else
        {
          v23 = 0LL;
        }
        break;
      }
      if ( v28 == v27 )
        break;
    }
  }
  KeReleaseSpinLock(SpinLock, v134);
  if ( !v23 )
  {
    v85 = a2[8];
    if ( *(_QWORD *)(v85 + 40) )
    {
      v86 = *(_QWORD *)(v85 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
      *(_DWORD *)v86 = 560229494;
      *(_QWORD *)(v86 + 8) = v8;
      *(_QWORD *)(v86 + 16) = 0LL;
      *(_QWORD *)(v86 + 24) = 0LL;
    }
    v87 = a2[8];
    if ( *(_QWORD *)(v87 + 40) )
    {
      v88 = *(_QWORD *)(v87 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v87 + 24)) & *(_DWORD *)(v87 + 32));
      *(_DWORD *)v88 = 1112692001;
      *(_QWORD *)(v88 + 8) = v130;
      *(_QWORD *)(v88 + 16) = BugCheckParameter2;
      *(_QWORD *)(v88 + 24) = v137;
    }
    sub_1C0015424(v130, 3221254144LL);
    v131 = -1073741810;
    sub_1C003D888(a2, &unk_1C0044120, ActivityId, &BugCheckParameter2, 8, &v130);
    v8 = 0LL;
    goto LABEL_208;
  }
  if ( (v140[333] & 4) != 0 || (v140[419] & 0x40) != 0 )
  {
    v108 = a2[8];
    if ( *(_QWORD *)(v108 + 40) )
    {
      v109 = *(_QWORD *)(v108 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v108 + 24)) & *(_DWORD *)(v108 + 32));
      *(_DWORD *)v109 = 1917998369;
      *(_QWORD *)(v109 + 8) = v130;
      *(_QWORD *)(v109 + 16) = BugCheckParameter2;
      *(_QWORD *)(v109 + 24) = v137;
    }
    sub_1C0015424(v130, 3221254144LL);
    v131 = -1073741810;
    sub_1C003DA1C(a2, v8, &unk_1C0043EC0, ActivityId, &BugCheckParameter2);
LABEL_208:
    v44 = 0LL;
    goto LABEL_123;
  }
  v33 = a2[8];
  if ( *(_QWORD *)(v33 + 40) )
  {
    v34 = *(_QWORD *)(v33 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
    *(_DWORD *)v34 = 1112692068;
    *(_QWORD *)(v34 + 8) = v130;
    *(_QWORD *)(v34 + 16) = BugCheckParameter2;
    *(_QWORD *)(v34 + 24) = v137;
  }
  v35 = v139;
  v36 = *(_DWORD *)((char *)&off_1C0043100 + v139 + 16);
  if ( (v36 & 1) == 0 )
  {
    if ( (v36 & 0x40) == 0 )
      goto LABEL_68;
    v106 = *(_QWORD *)(v130 + 24);
    v138 = v106;
    if ( (unsigned __int8)sub_1C003D20C(v8, v106) )
    {
      if ( (*(_DWORD *)(v106 + 12) & 2) == 0 )
      {
        v135 = sub_1C000B39C(*(_QWORD *)(v106 + 24));
        v44 = v135;
        sub_1C0014520(v135);
        if ( (*(_DWORD *)(v44 + 32) & 2) != 0 )
        {
          v46 = sub_1C0015424(v130, 0LL);
          v131 = v46;
          sub_1C003DA1C(a2, v8, &unk_1C0044110, ActivityId, &BugCheckParameter2);
          goto LABEL_88;
        }
        goto LABEL_68;
      }
      v104 = sub_1C0015424(v130, 0LL);
      v105 = &unk_1C0043FF0;
LABEL_192:
      v46 = v104;
      v131 = v104;
      sub_1C003DA1C(a2, v8, v105, ActivityId, &BugCheckParameter2);
      v44 = 0LL;
      goto LABEL_88;
    }
    v103 = v130;
LABEL_190:
    v104 = sub_1C0015424(v103, 2147485184LL);
    v105 = &unk_1C0044220;
    goto LABEL_192;
  }
  v9 = v130;
  if ( (v36 & 4) != 0 )
  {
    *(_QWORD *)(v130 + 24) = v8 + 80;
    _InterlockedOr((volatile signed __int32 *)(v9 + 32), 8u);
  }
  v37 = v129;
  if ( (*(_DWORD *)(v9 + 32) & 8) != 0 && (v129 == 50 || v129 == 8) )
    *(_QWORD *)(v9 + 24) = v8 + 80;
  if ( v129 != 50 && *(_QWORD *)(v9 + 56) )
  {
    v46 = sub_1C0015424(v9, 2147484416LL);
    v131 = v46;
    sub_1C003DA1C(a2, v8, &unk_1C00442A0, ActivityId, &BugCheckParameter2);
    v44 = 0LL;
    goto LABEL_88;
  }
  *(_QWORD *)(v9 + 64) = 0LL;
  if ( (*(_DWORD *)((_BYTE *)&off_1C0043100 + v35 + 16) & 8) != 0 )
  {
    *(_QWORD *)(v9 + 40) = 0LL;
    *(_QWORD *)(v9 + 48) = 0LL;
    *(_DWORD *)(v9 + 36) = 0;
  }
  v38 = *(_DWORD *)v8 == 1215718724;
  v39 = *(_QWORD *)(v9 + 24);
  v138 = v39;
  if ( !v38 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x48766544uLL, 0LL);
  v40 = (_QWORD **)(v8 + 176);
  v41 = v40;
  if ( *v40 != v40 )
    v41 = *v40;
  if ( v41 == v40 )
  {
LABEL_188:
    v103 = v9;
    goto LABEL_190;
  }
  while ( 1 )
  {
    v42 = v41 - 4;
    v41 = (_QWORD *)*v41;
    if ( v42 == (_QWORD *)v39 )
      break;
    if ( v41 == v40 )
      goto LABEL_188;
  }
  if ( (*(_DWORD *)(v39 + 12) & 2) != 0 )
  {
    v46 = sub_1C0015424(v9, 2147484416LL);
    v131 = v46;
    sub_1C003DA1C(a2, v8, &unk_1C0043EE0, ActivityId, &BugCheckParameter2);
    v44 = 0LL;
    goto LABEL_88;
  }
  v43 = *(_QWORD *)(v39 + 24);
  if ( *(_DWORD *)(v43 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v43, 0x66725045uLL, 0LL);
  v44 = *(_QWORD *)(v43 + 24);
  v135 = v44;
  if ( *(_DWORD *)(v44 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v44, 0x50456368uLL, 0LL);
  LODWORD(v45) = v129;
  if ( v129 == 50 || (LODWORD(v45) = v129 - 8, v129 == 8) )
  {
    if ( *(_DWORD *)(v44 + 444) == 1 )
    {
      v46 = 0;
    }
    else
    {
      v46 = sub_1C0015424(v9, 2147485184LL);
      v131 = v46;
      sub_1C000619C(
        (__int64)a2,
        v8,
        v44,
        &stru_1C00440D0,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v125,
        (__int64)&v130,
        v127,
        v130,
        136);
      v37 = v129;
    }
    if ( (*(_DWORD *)(v8 + 152) & 0x80u) != 0 )
    {
      LODWORD(v45) = *(unsigned __int8 *)(v9 + 128);
      if ( (v45 & 3) == 0
        && (v45 & 0x60) == 0x40
        && (v45 & 0x80u) != 0LL
        && *(_BYTE *)(v9 + 129) == *(_BYTE *)(v8 + 528)
        && !*(_WORD *)(v9 + 130) )
      {
        v91 = (unsigned __int8)BugCheckParameter3;
        if ( *(_WORD *)(v9 + 132) == 7 )
          v91 = 1;
        LODWORD(BugCheckParameter3) = v91;
      }
    }
    if ( *(_DWORD *)(v9 + 36) > 0x10000u )
    {
      v89 = sub_1C0015424(v9, 2147484416LL);
      v128 = 136;
      v90 = &stru_1C0044100;
      goto LABEL_169;
    }
  }
  else
  {
    LODWORD(v45) = v129 - 9;
    if ( v129 != 9 )
    {
      if ( v129 != 10 || !*(_DWORD *)(v44 + 444) )
        goto LABEL_57;
      v89 = sub_1C0015424(v9, 2147485184LL);
      v128 = 140;
      v90 = (const EVENT_DESCRIPTOR *)&unk_1C0043F30;
      goto LABEL_169;
    }
    if ( (unsigned int)(*(_DWORD *)(v44 + 444) - 2) > 1 )
    {
      v46 = sub_1C0015424(v9, 2147485184LL);
      v131 = v46;
      sub_1C000619C(
        (__int64)a2,
        v8,
        v44,
        &stru_1C0044270,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v125,
        (__int64)&v130,
        v127,
        v130,
        128);
      v37 = v129;
    }
    else
    {
      v46 = 0;
    }
    v80 = *(_DWORD *)(v44 + 444);
    if ( v80 == 2 && *(_DWORD *)(v9 + 36) > 0x400000u || v80 == 3 && *(_DWORD *)(v9 + 36) > 0x400000u )
    {
      v89 = sub_1C0015424(v9, 2147484416LL);
      v128 = 128;
      v90 = (const EVENT_DESCRIPTOR *)&unk_1C00440C0;
LABEL_169:
      v46 = v89;
      v131 = v89;
      sub_1C000619C(
        (__int64)a2,
        v8,
        v44,
        v90,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v125,
        (__int64)&v130,
        v127,
        v130,
        v128);
      v37 = v129;
    }
  }
  if ( v46 < 0 )
    goto LABEL_89;
LABEL_57:
  v47 = *(_DWORD *)(v9 + 36);
  if ( v47 )
  {
    if ( !*(_QWORD *)(v9 + 40) && !*(_QWORD *)(v9 + 48) )
    {
      v46 = sub_1C0015424(v9, 2147484416LL);
      v131 = v46;
      sub_1C000619C(
        (__int64)a2,
        v8,
        v44,
        &stru_1C0044280,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v125,
        (__int64)&v130,
        v127,
        v130,
        24);
      goto LABEL_88;
    }
    goto LABEL_59;
  }
  if ( !*(_QWORD *)(v9 + 48) )
  {
LABEL_59:
    if ( *(_DWORD *)(v44 + 444) == 1
      && ((_BYTE)BugCheckParameter3 == 1 && v47 > 0x10000 || v47 > *(_DWORD *)(v44 + 476)) )
    {
      v46 = sub_1C0015424(v9, 2147484416LL);
      v131 = v46;
      sub_1C000619C(
        (__int64)a2,
        v8,
        v44,
        &stru_1C0044100,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v125,
        (__int64)&v130,
        v127,
        v130,
        136);
      goto LABEL_88;
    }
    if ( !*(_QWORD *)(v9 + 48) && v47 )
    {
      Mdl = IoAllocateMdl(*(PVOID *)(v9 + 40), v47, 0, 0, 0LL);
      *(_QWORD *)(v9 + 48) = Mdl;
      if ( !Mdl )
      {
        if ( (*(_DWORD *)(v9 + 32) & 0x10) != 0
          && (v92 = *(_QWORD *)(v44 + 696)) != 0
          && *(_DWORD *)(v9 + 36) <= *(_DWORD *)v92
          && !_InterlockedCompareExchange((volatile signed __int32 *)(v92 + 4), 1, 0) )
        {
          *(_QWORD *)(*(_QWORD *)(v44 + 696) + 16LL) = KeGetCurrentThread();
          v93 = *(_QWORD *)(*(_QWORD *)(v44 + 696) + 8LL);
        }
        else
        {
          v93 = 0LL;
        }
        *(_QWORD *)(v9 + 48) = v93;
        if ( v93 )
        {
          v94 = *(_QWORD *)(v9 + 40);
          v95 = *(unsigned int *)(v9 + 36);
          *(_QWORD *)v93 = 0LL;
          *(_WORD *)(v93 + 10) = 0;
          *(_DWORD *)(v93 + 40) = v95;
          *(_QWORD *)(v93 + 32) = v94 & 0xFFFFFFFFFFFFF000uLL;
          *(_WORD *)(v93 + 8) = 8 * ((((unsigned __int64)(v94 & 0xFFF) + v95 + 4095) >> 12) + 6);
          *(_DWORD *)(v93 + 44) = v94 & 0xFFF;
        }
      }
      if ( !*(_QWORD *)(v9 + 48) )
      {
        v96 = sub_1C0015424(v9, 3221229568LL);
        v97 = a2[8];
        v46 = v96;
        v131 = v96;
        if ( *(_QWORD *)(v97 + 40) )
        {
          v98 = *(_QWORD *)(v97 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v97 + 24)) & *(_DWORD *)(v97 + 32));
          *(_DWORD *)v98 = 1061311061;
          *(_QWORD *)(v98 + 8) = v130;
          *(_QWORD *)(v98 + 16) = BugCheckParameter2;
          *(_QWORD *)(v98 + 24) = v137;
        }
        sub_1C000619C(
          (__int64)a2,
          v8,
          v44,
          &stru_1C00442F0,
          ActivityId,
          (__int64)&BugCheckParameter2,
          v125,
          (__int64)&v130,
          v127,
          v130,
          24);
        goto LABEL_88;
      }
      _InterlockedOr((volatile signed __int32 *)(v9 + 16), 2u);
      MmBuildMdlForNonPagedPool(*(PMDL *)(v9 + 48));
    }
    v49 = sub_1C001DFC0((_DWORD)a2, v9, v8, BugCheckParameter2, 0LL, 0, 0LL, 0LL);
    if ( v49 < 0 )
    {
      v99 = sub_1C0015424(v9, (unsigned int)v49);
      v101 = a2[8];
      v46 = v99;
      v131 = v99;
      if ( *(_QWORD *)(v101 + 40) )
      {
        v102 = *(_QWORD *)(v101 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v101 + 24)) & *(_DWORD *)(v101 + 32));
        *(_DWORD *)v102 = 557994581;
        *(_QWORD *)(v102 + 8) = v130;
        *(_QWORD *)(v102 + 16) = v100;
        *(_QWORD *)(v102 + 24) = v99;
      }
      sub_1C000619C(
        (__int64)a2,
        v8,
        v44,
        &stru_1C0044150,
        ActivityId,
        (__int64)&BugCheckParameter2,
        v126,
        (__int64)&v130,
        v127,
        v130,
        24);
      goto LABEL_88;
    }
LABEL_68:
    v50 = a2[8];
    v51 = v130;
    v52 = BugCheckParameter2;
    BugCheckParameter3 = v130;
    if ( *(_DWORD *)v50 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v50, 0x4F444648uLL, 0LL);
    v53 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v50 + 4608));
    *(_DWORD *)(v50 + 4616) = 1;
    v54 = a2[8];
    if ( *(_QWORD *)(v54 + 40) )
    {
      v55 = *(_QWORD *)(v54 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v54 + 24)) & *(_DWORD *)(v54 + 32));
      *(_DWORD *)v55 = 811951682;
      *(_QWORD *)(v55 + 8) = 0LL;
      *(_QWORD *)(v55 + 16) = v51;
      *(_QWORD *)(v55 + 24) = v52;
    }
    v56 = (_QWORD **)(v50 + 4432);
    v57 = *v56;
    if ( *v56 != v56 )
    {
      v74 = v51;
      do
      {
        v75 = a2[8];
        v76 = (ULONG_PTR)(v57 - 2);
        if ( *(_QWORD *)(v75 + 40) )
        {
          v77 = *(_QWORD *)(v75 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
          *(_DWORD *)v77 = 845506114;
          *(_QWORD *)(v77 + 8) = v57;
          *(_QWORD *)(v77 + 16) = *(_QWORD *)(v76 + 208);
          *(_QWORD *)(v77 + 24) = v76;
        }
        if ( *(_DWORD *)(v76 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v57 - 2), 0x43787254uLL, 0LL);
        v78 = *(_QWORD *)(v76 + 208);
        if ( v78 && v78 == v52 )
        {
          sub_1C0039038(a2);
          KeBugCheckEx(0xFEu, 4uLL, v52, BugCheckParameter3, v76);
        }
        v79 = *(_QWORD *)(v76 + 232);
        if ( v79 && v79 == v74 )
        {
          sub_1C0039038(a2);
          KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v76 + 208), v52, BugCheckParameter3);
        }
        v57 = (_QWORD *)*v57;
      }
      while ( v57 != v56 );
    }
    v58 = a2[8];
    if ( *(_QWORD *)(v58 + 40) )
    {
      v59 = *(_QWORD *)(v58 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
      *(_DWORD *)v59 = 879060578;
      *(_QWORD *)(v59 + 8) = 0LL;
      *(_QWORD *)(v59 + 16) = v52;
      *(_QWORD *)(v59 + 24) = 0LL;
    }
    v60 = a2[8];
    if ( *(_DWORD *)v60 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, a2[8], 0x4F444648uLL, 0LL);
    *(_DWORD *)(v60 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v60 + 4608), v53);
    v61 = a2[8];
    if ( *(_QWORD *)(v61 + 40) )
    {
      v62 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32);
      v63 = v137;
      v64 = *(_QWORD *)(v61 + 40) + 32 * v62;
      *(_DWORD *)v64 = 1046639189;
      *(_QWORD *)(v64 + 8) = 0LL;
      *(_QWORD *)(v64 + 16) = v63;
      *(_QWORD *)(v64 + 24) = BugCheckParameter2;
    }
    v65 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *, ULONG_PTR, LPCGUID))((char *)&off_1C0043100 + v139);
    if ( v65 == sub_1C0011020 )
    {
      v66 = v130;
      v143 = v130;
      v38 = *(_DWORD *)v138 == 1215326544;
      v142 = BugCheckParameter2;
      if ( !v38 )
        KeBugCheckEx(0xFEu, 6uLL, v138, 0x48706950uLL, 0LL);
      if ( *(_DWORD *)(v135 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v135, 0x50456368uLL, 0LL);
      if ( *(_WORD *)(v130 + 2) == 50 )
        v67 = &stru_1C0043968;
      else
        v67 = &stru_1C00441E0;
      if ( dword_1C004A6B8 )
      {
        v68 = v130;
        if ( EtwEventEnabled(RegHandle, v67) )
        {
          v149[0] = a2[8] + 5984;
          v149[2] = v8 + 480;
          v149[4] = v135 + 604;
          v149[6] = v135 + 628;
          v149[8] = &v142;
          v149[10] = &v143;
          v149[1] = 20LL;
          v149[3] = 48LL;
          v149[5] = 24LL;
          v149[7] = 7LL;
          v149[9] = 8LL;
          v149[11] = 8LL;
          v149[12] = v68;
          v149[13] = 136LL;
          EtwWrite(RegHandle, v67, ActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)v149);
        }
      }
      sub_1C0011FA0(v66);
      v44 = v135;
      v131 = 259;
      v46 = 259;
    }
    else
    {
      v44 = v135;
      v46 = v65((__int64)a2, BugCheckParameter2, v130, v8, (_DWORD *)v138, v135, ActivityId);
      v131 = v46;
    }
    v69 = a2[8];
    if ( *(_QWORD *)(v69 + 40) )
    {
      v45 = *(_QWORD *)(v69 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v69 + 24)) & *(_DWORD *)(v69 + 32));
      *(_QWORD *)(v45 + 8) = v46;
      *(_QWORD *)(v45 + 16) = v137;
      *(_DWORD *)v45 = 1013084757;
      *(_QWORD *)(v45 + 24) = 0LL;
    }
    goto LABEL_88;
  }
  v46 = sub_1C0015424(v9, 2147484416LL);
  v131 = v46;
  sub_1C000619C(
    (__int64)a2,
    v8,
    v44,
    &stru_1C0044040,
    ActivityId,
    (__int64)&BugCheckParameter2,
    v125,
    (__int64)&v130,
    v127,
    v130,
    24);
LABEL_88:
  v37 = v129;
LABEL_89:
  if ( v46 == 259 )
  {
    v70 = a2[8];
    LODWORD(v71) = v131;
    if ( *(_QWORD *)(v70 + 40) )
    {
      v72 = *(_QWORD *)(v70 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
      *(_DWORD *)v72 = 1112692048;
      *(_QWORD *)(v72 + 8) = v130;
      *(_QWORD *)(v72 + 16) = BugCheckParameter2;
      *(_QWORD *)(v72 + 24) = v37;
    }
    goto LABEL_92;
  }
LABEL_123:
  if ( (*(_DWORD *)(v130 + 16) & 0x20) != 0 )
  {
    v110 = sub_1C0038A34(a2, v130, *(_QWORD *)(v130 + 64));
    v111 = v110;
    v112 = *(_QWORD *)(v110 + 880);
    v113 = *(_QWORD *)(v110 + 440);
    if ( v112 )
    {
      v114 = *(_QWORD *)(sub_1C000B39C(*(_QWORD *)(v110 + 440)) + 696);
      if ( v114 && *(_QWORD *)(v114 + 56) == v112 )
      {
        *(_DWORD *)(v114 + 48) = 0;
      }
      else
      {
        sub_1C00426C4(*(_QWORD *)(v111 + 880));
        *(_QWORD *)(v111 + 880) = 0LL;
      }
    }
    v115 = v135;
    if ( *(_BYTE *)(v111 + 69) )
    {
      if ( !*(_DWORD *)(v135 + 448) || *(_DWORD *)(v135 + 444) == 1 )
      {
        v116 = *(_DWORD *)(v111 + 196);
        if ( v116 )
          memmove(*(void **)(v111 + 96), *(const void **)(v111 + 72), v116);
      }
      IoFreeMdl(*(PMDL *)(v111 + 80));
      ExFreePoolWithTag(*(PVOID *)(v111 + 72), 0);
      *(_QWORD *)(v111 + 384) = *(_QWORD *)(v111 + 88);
      *(_QWORD *)(v111 + 80) = 0LL;
      *(_QWORD *)(v111 + 96) = 0LL;
      *(_QWORD *)(v111 + 88) = 0LL;
      *(_BYTE *)(v111 + 69) = 0;
    }
    if ( *((_BYTE *)v140 + 5776) )
      sub_1C0038760(v111, v115);
    v117 = *(_QWORD *)(sub_1C000B39C(v113) + 696);
    if ( v117 && *(_QWORD *)(v117 + 32) == v111 )
    {
      *(_DWORD *)(v117 + 24) = 0;
      v111 = 0LL;
    }
    sub_1C0018C88(a2, v113);
    if ( v111 )
      sub_1C00426C4(v111);
    v44 = v135;
  }
  if ( v9 && (*(_DWORD *)(v9 + 16) & 2) != 0 )
  {
    v45 = *(_QWORD *)(v44 + 696);
    if ( v45 && *(_QWORD *)(v45 + 8) == *(_QWORD *)(v9 + 48) )
      *(_DWORD *)(v45 + 4) = 0;
    else
      IoFreeMdl(*(PMDL *)(v9 + 48));
    *(_QWORD *)(v9 + 48) = 0LL;
  }
  if ( v8 )
  {
    sub_1C0014520(v8);
    LOBYTE(Irp) = 1;
    sub_1C0015240(a2, v8, v130, 1415737941LL, Irp);
  }
  v81 = a2[8];
  if ( *(_QWORD *)(v81 + 40) )
  {
    v82 = _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 24), 0xFFFFFFFF);
    v71 = v131;
    v45 = *(_QWORD *)(v81 + 40) + 32LL * ((unsigned int)(v82 - 1) & *(_DWORD *)(v81 + 32));
    *(_DWORD *)v45 = 1920099669;
    *(_QWORD *)(v45 + 8) = v71;
    *(_QWORD *)(v45 + 16) = v129;
    *(_QWORD *)(v45 + 24) = BugCheckParameter2;
  }
  else
  {
    LODWORD(v71) = v131;
  }
  sub_1C0016E1C(v45, BugCheckParameter2, v144, v71, 0LL);
LABEL_92:
  if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) && v145 )
  {
    v146 = sub_1C003DDEC();
    v119 = L"PROCESS_URB";
    v147 = v146 - v145;
    LODWORD(v120) = 0;
    v121 = 0x7FFFLL;
    do
    {
      if ( !*v119 )
        break;
      ++v119;
      --v121;
    }
    while ( v121 );
    v122 = -1073741811;
    if ( v121 )
    {
      v122 = 0;
      v123 = 0x7FFF - v121;
    }
    else
    {
      v123 = 0;
    }
    if ( v121 )
    {
      v5 = 2 * v123;
      v120 = L"PROCESS_URB";
    }
    if ( v122 >= 0 )
      sub_1C003D6F4((_DWORD)a2, (unsigned int)&v145, v118, (_DWORD)v120, v5);
  }
  return (unsigned int)v71;
}
