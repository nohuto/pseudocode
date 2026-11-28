/*
 * XREFs of sub_1C00125A0 @ 0x1C00125A0
 * Callers:
 *     sub_1C0010D10 @ 0x1C0010D10 (sub_1C0010D10.c)
 *     sub_1C0012340 @ 0x1C0012340 (sub_1C0012340.c)
 *     sub_1C0018DDC @ 0x1C0018DDC (sub_1C0018DDC.c)
 *     sub_1C001AC10 @ 0x1C001AC10 (sub_1C001AC10.c)
 *     CsqCompleteCanceledIrp @ 0x1C001ADB0 (CsqCompleteCanceledIrp.c)
 *     sub_1C0039C50 @ 0x1C0039C50 (sub_1C0039C50.c)
 * Callees:
 *     sub_1C00017D0 @ 0x1C00017D0 (sub_1C00017D0.c)
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C0006528 @ 0x1C0006528 (sub_1C0006528.c)
 *     sub_1C0013E90 @ 0x1C0013E90 (sub_1C0013E90.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001BD4C @ 0x1C001BD4C (sub_1C001BD4C.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0038760 @ 0x1C0038760 (sub_1C0038760.c)
 *     sub_1C003D6F4 @ 0x1C003D6F4 (sub_1C003D6F4.c)
 *     sub_1C003DDEC @ 0x1C003DDEC (sub_1C003DDEC.c)
 */

void __fastcall sub_1C00125A0(ULONG_PTR *Object, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR *v5; // r12
  _DWORD *v6; // rcx
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rax
  _DWORD *v10; // rsi
  ULONG_PTR v11; // r14
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int v15; // ecx
  __int64 v16; // rcx
  ULONG_PTR v17; // rcx
  ULONG_PTR v18; // r13
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ebx
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  KIRQL v26; // al
  int v27; // edx
  int v28; // edx
  int v29; // edx
  ULONG_PTR v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR v32; // rcx
  unsigned int v33; // edx
  _DWORD *v34; // r9
  _DWORD *v35; // r8
  int v36; // ecx
  int v37; // esi
  ULONG_PTR v38; // rbx
  KIRQL v39; // r15
  ULONG_PTR v40; // rdx
  void *v41; // rcx
  __int64 v42; // rax
  ULONG_PTR v43; // rdx
  __int64 v44; // rcx
  void (__fastcall *v45)(__int64, _QWORD, bool); // r14
  KIRQL v46; // al
  __int64 v47; // rbx
  unsigned int v48; // esi
  ULONG_PTR v49; // r15
  __int64 v50; // r13
  ULONG_PTR v51; // rdx
  __int64 v52; // rcx
  ULONG_PTR v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rax
  unsigned __int16 v57; // r9
  const wchar_t *v58; // r8
  __int64 v59; // rcx
  const wchar_t *v60; // rax
  int v61; // edx
  __int64 v62; // rax
  ULONG_PTR v63; // rdx
  __int64 v64; // rcx
  __int64 **v65; // rsi
  __int64 *v66; // rbx
  __int64 v67; // rax
  ULONG_PTR v68; // rdx
  __int64 v69; // rcx
  ULONG_PTR v70; // rcx
  ULONG_PTR v71; // rbx
  __int64 v72; // rdx
  ULONG_PTR v73; // rdx
  __int64 v74; // rcx
  PIRP v75; // r8
  int v76; // eax
  GUID *p_ActivityId; // rbx
  __int64 v78; // rbx
  unsigned int v79; // eax
  PVOID v80; // r14
  const EVENT_DESCRIPTOR *v81; // rsi
  ULONG_PTR v82; // rax
  __int64 v83; // rcx
  __int64 v84; // r14
  __int64 v85; // rax
  __int64 v86; // rsi
  _SLIST_ENTRY *v87; // r14
  int v88; // esi
  _LIST_ENTRY **v89; // r14
  __int64 v90; // r8
  ULONG_PTR v91; // rdx
  __int64 v92; // rcx
  PIRP v93; // rbx
  __int64 *v94; // rsi
  __int64 v95; // r14
  KIRQL v96; // al
  __int64 *v97; // rcx
  _IRP *v98; // rdx
  ULONG_PTR v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  ULONG_PTR v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rax
  char v105; // cl
  PVOID v106; // rbx
  ULONG_PTR v107; // rax
  char v108; // r13
  char v109; // r15
  ULONG_PTR v110; // rax
  KSPIN_LOCK *v111; // r12
  ULONG_PTR v112; // rax
  ULONG_PTR v113; // r9
  __int64 v114; // rdx
  _QWORD *v115; // r14
  _QWORD *v116; // rax
  _QWORD *v117; // rcx
  ULONG_PTR v118; // rbx
  int v119; // eax
  _QWORD *v120; // rax
  __int64 v121; // rdx
  _QWORD *v122; // rcx
  void *v123; // rcx
  KIRQL v124; // al
  KIRQL v125; // bl
  unsigned __int16 v126; // dx
  const wchar_t *v127; // r9
  const wchar_t *v128; // rax
  __int64 v129; // rcx
  int v130; // eax
  int v131; // r8d
  __int64 v132; // r8
  _QWORD *v133; // rdx
  char v134; // bl
  bool v135; // zf
  ULONG_PTR v136; // rbx
  KIRQL v137; // al
  KIRQL v138; // r15
  void *v139; // rcx
  __int64 v140; // rbx
  KSPIN_LOCK *v141; // r15
  __int64 *v142; // r14
  KIRQL v143; // r12
  __int64 *v144; // rdx
  __int64 **v145; // rcx
  _QWORD *v146; // rdx
  struct _KEVENT *v147; // rbx
  __int64 v148; // rax
  struct _KEVENT *v149; // rcx
  ULONG_PTR v150; // r8
  __int64 v151; // rdx
  ULONG_PTR v152; // rbx
  KIRQL v153; // al
  KIRQL v154; // si
  _DWORD *v155; // r8
  struct _KEVENT *v156; // rbx
  volatile LONG Lock; // eax
  _LIST_ENTRY *v158; // rdx
  _LIST_ENTRY *v159; // rax
  ULONG_PTR v160; // rcx
  ULONG_PTR v161; // rdx
  __int64 v162; // rcx
  __int64 v163; // rax
  __int64 v164; // rcx
  _SLIST_ENTRY *v165; // rsi
  __int64 v166; // rdi
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  const GUID *BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  const GUID *BugCheckParameter4b; // [rsp+20h] [rbp-E0h]
  __int64 v170; // [rsp+30h] [rbp-D0h]
  __int64 v171; // [rsp+40h] [rbp-C0h]
  __int64 v172; // [rsp+50h] [rbp-B0h]
  __int64 v173; // [rsp+60h] [rbp-A0h]
  bool v174; // [rsp+80h] [rbp-80h] BYREF
  KIRQL v175; // [rsp+81h] [rbp-7Fh]
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v177; // [rsp+90h] [rbp-70h]
  unsigned int v178; // [rsp+94h] [rbp-6Ch] BYREF
  PIRP Irp; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR v180; // [rsp+A0h] [rbp-60h]
  ULONG_PTR *v181; // [rsp+A8h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v183[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v184; // [rsp+BCh] [rbp-44h] BYREF
  __int64 v185; // [rsp+C0h] [rbp-40h] BYREF
  int v186; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v187; // [rsp+D0h] [rbp-30h]
  _QWORD v188[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v189; // [rsp+E8h] [rbp-18h]
  PVOID v190; // [rsp+F0h] [rbp-10h]
  PRKEVENT Event; // [rsp+F8h] [rbp-8h]
  __int64 v192; // [rsp+100h] [rbp+0h]
  void (__fastcall *v193)(ULONG_PTR *, PVOID, __int64, _QWORD); // [rsp+108h] [rbp+8h]
  __int16 v194; // [rsp+110h] [rbp+10h]
  const wchar_t *v195; // [rsp+118h] [rbp+18h]
  __int16 v196; // [rsp+120h] [rbp+20h]
  const wchar_t *v197; // [rsp+128h] [rbp+28h]
  __int64 v198; // [rsp+130h] [rbp+30h] BYREF
  __int64 v199; // [rsp+138h] [rbp+38h]
  __int64 v200; // [rsp+140h] [rbp+40h]
  GUID ActivityId; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v202[16]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v203[21]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v204; // [rsp+288h] [rbp+188h]
  int v205; // [rsp+28Ch] [rbp+18Ch]

  v181 = Object;
  v5 = Object;
  Irp = a2;
  v6 = *(_DWORD **)(a3 + 232);
  v178 = 0;
  v8 = a3;
  v185 = 0LL;
  v174 = 0;
  v188[0] = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  P = v6;
  v184 = 0;
  if ( v6 )
    v6[1] = *(_DWORD *)(a3 + 200);
  v9 = *(_QWORD *)(a3 + 440);
  v10 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v10;
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v9 + 24);
  v180 = v11;
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = v5[8];
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 812929908;
    *(_QWORD *)(v13 + 8) = a3;
    *(_QWORD *)(v13 + 16) = 11LL;
    *(_QWORD *)(v13 + 24) = 15LL;
  }
  v14 = (_DWORD *)v5[8];
  if ( *v14 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v14, 0x4F444648uLL, 0LL);
  v15 = *(_DWORD *)(a3 + 112);
  if ( v15 == 1 || v15 == 4 )
    --v14[1092];
  v16 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v16;
  v16 *= 2LL;
  *(_DWORD *)(a3 + 8 * v16 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v16 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v16 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  sub_1C0013E90(v5);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v17 = v5[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v17 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 4608), a5);
  v18 = v5[8];
  Event = *(PRKEVENT *)(v8 + 224);
  v187 = v18;
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1433694307;
    *(_QWORD *)(v19 + 8) = P;
    *(_QWORD *)(v19 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v19 + 24) = v8;
  }
  *((_DWORD *)P + 9) = *(_DWORD *)(v8 + 196);
  v20 = *(_DWORD *)(v8 + 200);
  if ( P )
    *((_DWORD *)P + 1) = v20;
  if ( v20 <= -1073738240 )
  {
    if ( v20 == -1073738240 )
    {
      v21 = -1073741637;
      goto LABEL_41;
    }
    if ( v20 == -2147483136 || v20 == -2147482880 || v20 == -2147482112 || v20 == -1073739264 )
    {
      v21 = -1073741811;
      goto LABEL_41;
    }
    goto LABEL_36;
  }
  switch ( v20 )
  {
    case -1073737728:
      v21 = -1073741670;
      break;
    case -1073713152:
      v21 = -1073741667;
      break;
    case -1073676288:
      v21 = -1073741536;
      break;
    default:
      if ( v20 )
      {
LABEL_36:
        v21 = -1073741823;
        break;
      }
      v21 = 0;
      break;
  }
LABEL_41:
  v177 = v21;
  if ( dword_1C004A6F8 )
  {
    v22 = 3;
    if ( *(_DWORD *)(v8 + 196) )
      v22 = 1;
    v23 = v22 | 0x10;
    if ( *(_DWORD *)(v8 + 200) )
      v23 = v22;
    v24 = v23 | 4;
    if ( !*(_QWORD *)(v8 + 208) )
      v24 = v23;
    v25 = v24 | 8;
    if ( v21 < 0 )
      v25 = v24;
    if ( v25 == dword_1C004A6F8 )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v25, (const void *)v8);
      DbgPrint("\tHcFdo %p\n", v5);
    }
  }
  if ( v21 < 0 )
  {
    ++v10[78];
    ++*(_DWORD *)(v18 + 5344);
  }
  v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5304));
  v27 = *(_DWORD *)(v11 + 444);
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 != 1 )
          goto LABEL_60;
        *(_DWORD *)(v18 + 5328) += *(_DWORD *)(v8 + 196);
        ++*(_DWORD *)(v18 + 5332);
        v10[74] += *(_DWORD *)(v8 + 196);
        ++v10[75];
      }
      else
      {
        *(_DWORD *)(v18 + 5312) += *(_DWORD *)(v8 + 196);
        ++*(_DWORD *)(v18 + 5316);
        v10[70] += *(_DWORD *)(v8 + 196);
        ++v10[71];
      }
    }
    else
    {
      *(_DWORD *)(v18 + 5336) += *(_DWORD *)(v8 + 196);
      ++*(_DWORD *)(v18 + 5340);
      v10[76] += *(_DWORD *)(v8 + 196);
      ++v10[77];
    }
    v178 = *(_DWORD *)(v8 + 196);
  }
  else
  {
    *(_DWORD *)(v18 + 5320) += *(_DWORD *)(v8 + 196);
    v33 = 0;
    ++*(_DWORD *)(v18 + 5324);
    v10[72] += *(_DWORD *)(v8 + 196);
    ++v10[73];
    v34 = P;
    v178 = 0;
    if ( *((_DWORD *)P + 33) )
    {
      do
      {
        v35 = &v34[3 * v33];
        v36 = v35[36];
        if ( v36 )
          v178 = v35[35] + v36;
        if ( v35[37] )
        {
          ++v10[79];
          ++*(_DWORD *)(v18 + 5348);
          v34 = P;
        }
        ++v33;
      }
      while ( v33 < v34[33] );
    }
  }
LABEL_60:
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5304), v26);
  v30 = v5[8];
  if ( *(_QWORD *)(v30 + 40) )
  {
    v31 = *(_QWORD *)(v30 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
    *(_DWORD *)v31 = 1484025923;
    *(_QWORD *)(v31 + 8) = Irp;
    *(_QWORD *)(v31 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v31 + 24) = v177;
  }
  v32 = v5[8];
  if ( *(_DWORD *)v32 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  v37 = *(_DWORD *)(v8 + 116);
  *(_DWORD *)(v8 + 60) = *(_DWORD *)(v32 + 1372);
  *(_WORD *)(v8 + 64) = *(_WORD *)(v32 + 1364);
  *(_WORD *)(v8 + 66) = *(_WORD *)(v32 + 1366);
  *(_BYTE *)(v8 + 68) = *(_BYTE *)(v32 + 1368);
  v38 = v5[8];
  if ( *(_DWORD *)v38 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v38, 0x4F444648uLL, 0LL);
  v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v38 + 512));
  ObfReferenceObject(v5);
  *(_DWORD *)(v38 + 5960) = v37;
  v40 = 0LL;
  if ( v37 )
    v40 = v8;
  *(_QWORD *)(v38 + 5952) = v40;
  v41 = (void *)_InterlockedExchange64(&qword_1C004A640, (__int64)v5);
  if ( v41 )
    ObfDereferenceObject(v41);
  KeReleaseSpinLock((PKSPIN_LOCK)(v38 + 512), v39);
  if ( (*(_DWORD *)(v8 + 108) & 2) != 0 )
  {
    v42 = *(_QWORD *)(v8 + 384);
    v43 = v5[8];
    v174 = *(_DWORD *)(v8 + 128) == 2;
    v188[0] = *(_QWORD *)(v42 + 32) + *(unsigned int *)(v42 + 44);
    if ( *(_QWORD *)(v43 + 40) )
    {
      v44 = *(_QWORD *)(v43 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
      *(_DWORD *)v44 = 1044802916;
      *(_QWORD *)(v44 + 8) = v188[0];
      *(_QWORD *)(v44 + 16) = v178;
      *(_QWORD *)(v44 + 24) = v174;
    }
    v185 = *(_QWORD *)(v18 + 2144);
    v45 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v185 + 8) + 96LL);
    v46 = KfRaiseIrql(2u);
    v47 = *(_QWORD *)(v8 + 568);
    v48 = 0;
    v49 = BugCheckParameter2;
    v175 = v46;
    if ( *(_DWORD *)(v8 + 560) )
    {
      v50 = v180;
      do
      {
        v51 = v5[8];
        if ( *(_QWORD *)(v51 + 40) )
        {
          v52 = *(_QWORD *)(v51 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
          *(_DWORD *)v52 = 826699108;
          *(_QWORD *)(v52 + 8) = v47;
          *(_QWORD *)(v52 + 16) = v185;
          *(_QWORD *)(v52 + 24) = v48;
        }
        v53 = v5[8];
        if ( *(_QWORD *)(v53 + 40) )
        {
          v54 = *(_QWORD *)(v53 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
          *(_DWORD *)v54 = 843476324;
          *(_QWORD *)(v54 + 8) = *(_QWORD *)(v47 + 144);
          *(_QWORD *)(v54 + 16) = 0LL;
          *(_QWORD *)(v54 + 24) = 0LL;
        }
        if ( *(_QWORD *)(v47 + 144) )
        {
          v198 = 0LL;
          v199 = 0LL;
          v200 = 0LL;
          if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
          {
            v198 = sub_1C003DDEC();
            v199 = 0LL;
            v200 = 0LL;
          }
          v45(v185, *(_QWORD *)(v47 + 144), v174);
          if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) && v198 )
          {
            v199 = sub_1C003DDEC();
            v200 = v199 - v198;
          }
          v55 = dword_1C004A6B8;
          *(_QWORD *)(v47 + 144) = 0LL;
          *(_DWORD *)v47 = 2019718005;
          ++v184;
          if ( v55 && dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C78) && v198 )
          {
            v56 = v5[8] + 5984;
            v203[1] = 20LL;
            v203[0] = v56;
            v203[3] = 48LL;
            v203[2] = v49 + 480;
            v57 = 0;
            v203[5] = 24LL;
            v203[4] = v50 + 604;
            v58 = 0LL;
            v203[7] = 7LL;
            v203[6] = v50 + 628;
            v59 = 0x7FFFLL;
            v203[9] = 24LL;
            v203[8] = &v198;
            v203[10] = &v185;
            v203[12] = &v184;
            v203[14] = &v174;
            v203[16] = &v178;
            v203[18] = v188;
            v60 = L"PUT_SGLIST";
            v203[11] = 8LL;
            v203[13] = 4LL;
            v203[15] = 1LL;
            v203[17] = 4LL;
            v203[19] = 8LL;
            v194 = 0;
            v195 = 0LL;
            do
            {
              if ( !*v60 )
                break;
              ++v60;
              --v59;
            }
            while ( v59 );
            v61 = -1073741811;
            if ( v59 )
            {
              v61 = 0;
              v62 = 0x7FFF - v59;
            }
            else
            {
              v62 = 0LL;
            }
            v188[1] = v62;
            if ( v59 )
            {
              v57 = 2 * v62;
              v58 = L"PUT_SGLIST";
              v194 = 2 * v62;
              v195 = L"PUT_SGLIST";
            }
            if ( v61 >= 0 )
            {
              v204 = v57;
              v203[20] = v58;
              v205 = 0;
              EtwWrite(RegHandle, &stru_1C0043C78, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v203);
            }
          }
        }
        ++v48;
        v47 += 152LL;
      }
      while ( v48 < *(_DWORD *)(v8 + 560) );
      v18 = v187;
      v46 = v175;
    }
    KeLowerIrql(v46);
    v63 = v5[8];
    if ( *(_DWORD *)v63 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v8 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v63 + 40) )
    {
      v64 = *(_QWORD *)(v63 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
      *(_DWORD *)v64 = 1111780454;
      *(_QWORD *)(v64 + 8) = v8;
      *(_QWORD *)(v64 + 16) = 0LL;
      *(_QWORD *)(v64 + 24) = 0LL;
    }
    v65 = (__int64 **)(v8 + 400);
    while ( *v65 != (__int64 *)v65 )
    {
      v66 = *v65;
      v67 = **v65;
      if ( (__int64 **)(*v65)[1] != v65 || *(__int64 **)(v67 + 8) != v66 )
        __fastfail(3u);
      *v65 = (__int64 *)v67;
      *(_QWORD *)(v67 + 8) = v65;
      v68 = v5[8];
      if ( *(_QWORD *)(v68 + 40) )
      {
        v69 = *(_QWORD *)(v68 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v68 + 24)) & *(_DWORD *)(v68 + 32));
        *(_DWORD *)v69 = 1701604454;
        *(_QWORD *)(v69 + 8) = v8;
        *(_QWORD *)(v69 + 16) = v66;
        *(_QWORD *)(v69 + 24) = 0LL;
      }
      v70 = v5[8];
      v71 = (ULONG_PTR)(v66 - 1);
      if ( *(_QWORD *)(v70 + 40) )
      {
        v72 = *(_QWORD *)(v70 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
        *(_DWORD *)v72 = 1716011588;
        *(_QWORD *)(v72 + 8) = v8;
        *(_QWORD *)(v72 + 16) = v71;
        *(_QWORD *)(v72 + 24) = 0LL;
      }
      sub_1C0014520(v71);
      memmove(*(void **)(v71 + 24), *(const void **)(v71 + 40), *(unsigned int *)(v71 + 32));
      ExFreePoolWithTag((PVOID)v71, 0x70627375u);
    }
    v73 = v5[8];
    if ( *(_QWORD *)(v73 + 40) )
    {
      v74 = *(_QWORD *)(v73 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
      *(_DWORD *)v74 = 1180790116;
      *(_QWORD *)(v74 + 8) = v8;
      *(_QWORD *)(v74 + 16) = *(unsigned int *)(v8 + 560);
      *(_QWORD *)(v74 + 24) = 0LL;
    }
  }
  else
  {
    v49 = BugCheckParameter2;
  }
  if ( !dword_1C004A6B8 )
    goto LABEL_141;
  v75 = Irp;
  if ( Irp && qword_1C004A6A0 && (v76 = qword_1C004A6A0(Irp, &ActivityId), v75 = Irp, v76 >= 0) )
    p_ActivityId = &ActivityId;
  else
    p_ActivityId = 0LL;
  if ( *((_WORD *)P + 1) != 8 )
  {
    if ( *((_WORD *)P + 1) == 9 )
    {
      BugCheckParameter4b = p_ActivityId;
      v78 = v180;
      sub_1C000619C(
        (__int64)v5,
        v49,
        v180,
        &stru_1C0043C88,
        BugCheckParameter4b,
        (__int64)&Irp,
        v170,
        (__int64)&P,
        v171,
        (__int64)P,
        128);
      goto LABEL_142;
    }
    if ( *((_WORD *)P + 1) == 10 )
    {
      v183[0] = *((_WORD *)P + 66);
      BugCheckParameter4a = p_ActivityId;
      v78 = v180;
      sub_1C00017D0(
        (__int64)v5,
        v49,
        v180,
        &stru_1C0043CB8,
        BugCheckParameter4a,
        (__int64)&Irp,
        v170,
        (__int64)&P,
        v171,
        (__int64)v183,
        v172,
        (__int64)P,
        v173,
        (__int64)P + 140,
        12 * v183[0]);
      goto LABEL_142;
    }
    if ( *((_WORD *)P + 1) != 50 )
    {
LABEL_141:
      v78 = v180;
      goto LABEL_142;
    }
  }
  if ( v75 )
  {
    v80 = P;
    v81 = (const EVENT_DESCRIPTOR *)&unk_1C0043C98;
    if ( *((_WORD *)P + 1) != 8 )
      v81 = &stru_1C0043C68;
    if ( EtwEventEnabled(RegHandle, v81) )
    {
      v82 = v5[8];
      v202[1] = 20LL;
      v202[0] = v82 + 5984;
      v202[3] = 48LL;
      v202[2] = v49 + 480;
      v202[4] = v180 + 604;
      v202[6] = v180 + 628;
      v202[8] = &Irp;
      v202[10] = &P;
      v202[5] = 24LL;
      v202[7] = 7LL;
      v202[9] = 8LL;
      v202[11] = 8LL;
      v202[12] = v80;
      v202[13] = 136LL;
      EtwWrite(RegHandle, v81, p_ActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)v202);
    }
    goto LABEL_141;
  }
  v78 = v180;
  sub_1C0006528((__int64)v5, v49, v180, &stru_1C0043CA8, BugCheckParameter4, (__int64)&P, v170, (__int64)P);
LABEL_142:
  if ( *(_BYTE *)(v8 + 69) )
  {
    if ( !*(_DWORD *)(v78 + 448) || *(_DWORD *)(v78 + 444) == 1 )
    {
      v79 = *(_DWORD *)(v8 + 196);
      if ( v79 )
        memmove(*(void **)(v8 + 96), *(const void **)(v8 + 72), v79);
    }
    IoFreeMdl(*(PMDL *)(v8 + 80));
    ExFreePoolWithTag(*(PVOID *)(v8 + 72), 0);
    *(_QWORD *)(v8 + 384) = *(_QWORD *)(v8 + 88);
    *(_QWORD *)(v8 + 80) = 0LL;
    *(_QWORD *)(v8 + 96) = 0LL;
    *(_QWORD *)(v8 + 88) = 0LL;
    *(_BYTE *)(v8 + 69) = 0;
  }
  if ( *(_BYTE *)(v18 + 5776) )
    sub_1C0038760(v8, v78);
  if ( (*(_DWORD *)(v8 + 108) & 8) != 0 )
  {
    v83 = *(_QWORD *)(v78 + 696);
    if ( v83 && *(_QWORD *)(v83 + 8) == *(_QWORD *)(v8 + 384) )
    {
      *(_DWORD *)(v83 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v8 + 384));
      *((_QWORD *)P + 6) = 0LL;
    }
  }
  v84 = *(_QWORD *)(v8 + 880);
  if ( v84 )
  {
    v85 = *(_QWORD *)(v78 + 696);
    if ( v85 && *(_QWORD *)(v85 + 56) == v84 )
    {
      *(_DWORD *)(v85 + 48) = 0;
    }
    else
    {
      v86 = *(_QWORD *)(v84 - 12);
      v87 = (_SLIST_ENTRY *)(v84 - 12);
      if ( v86 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v86 + 4));
        ++*(_DWORD *)(v86 + 44);
        if ( ExQueryDepthSList((PSLIST_HEADER)(v86 + 16)) < *(_WORD *)(v86 + 32) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v86 + 16), v87);
        }
        else
        {
          ++*(_DWORD *)(v86 + 48);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v86 + 72))(v87, v86 + 16);
        }
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v86 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v86 + 16));
          *(_QWORD *)(v86 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag(v87, 0x70627375u);
      }
    }
  }
  v88 = *(_DWORD *)(v8 + 108);
  v89 = *(_LIST_ENTRY ***)(v8 + 440);
  LODWORD(v187) = *(_DWORD *)(v8 + 196);
  v193 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v8 + 240);
  v192 = *(_QWORD *)(v8 + 248);
  v186 = v88;
  v190 = v89;
  v90 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v91 = v5[8];
  if ( *(_QWORD *)(v91 + 40) )
  {
    v92 = *(_QWORD *)(v91 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
    *(_DWORD *)v92 = 1920224341;
    *(_QWORD *)(v92 + 8) = v90;
    *(_QWORD *)(v92 + 16) = 0LL;
    *(_QWORD *)(v92 + 24) = v8;
  }
  v93 = Irp;
  if ( Irp )
  {
    v94 = 0LL;
    v95 = *(_QWORD *)(*(_QWORD *)(v18 + 1040) + 64LL);
    v96 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v95 + 512));
    v97 = *(__int64 **)(v95 + 528);
    if ( v97 == (__int64 *)(v95 + 528) )
    {
LABEL_181:
      if ( *(_DWORD *)(v95 + 544) )
        v94 = (__int64 *)(v95 + 552);
    }
    else
    {
      while ( 1 )
      {
        v98 = (_IRP *)v97[4];
        v94 = v97;
        if ( v98 == v93 )
        {
          if ( v98 )
            break;
        }
        v97 = (__int64 *)*v97;
        v94 = 0LL;
        if ( v97 == (__int64 *)(v95 + 528) )
          goto LABEL_181;
      }
      v97[4] = 0LL;
      *((_BYTE *)v97 + 49) = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v95 + 512), v96);
    v99 = v5[8];
    if ( *(_QWORD *)(v99 + 40) )
    {
      v100 = *(_QWORD *)(v99 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v99 + 24)) & *(_DWORD *)(v99 + 32));
      *(_DWORD *)v100 = 843281001;
      *(_QWORD *)(v100 + 8) = Irp;
      *(_QWORD *)(v100 + 16) = v94;
      *(_QWORD *)(v100 + 24) = 0LL;
    }
    v101 = v177;
    *((_DWORD *)Irp + 12) = v177;
    *((_QWORD *)Irp + 7) = 0LL;
    v102 = v5[8];
    if ( *(_QWORD *)(v102 + 40) )
    {
      v103 = *(_QWORD *)(v102 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v102 + 24)) & *(_DWORD *)(v102 + 32));
      *(_DWORD *)v103 = 1131442793;
      *(_QWORD *)(v103 + 8) = Irp;
      *(_QWORD *)(v103 + 16) = v101;
      *(_QWORD *)(v103 + 24) = P;
    }
    v104 = *(_QWORD *)(v180 + 696);
    if ( v104 && *(_QWORD *)(v104 + 32) == v8 )
    {
      *(_DWORD *)(v104 + 24) = 0;
      v105 = 1;
    }
    else
    {
      v105 = 0;
    }
    v106 = P;
    v107 = 0LL;
    if ( !v105 )
      v107 = v8;
    v108 = 0;
    v8 = v107;
    v109 = 0;
    v110 = v5[8];
    if ( *(_DWORD *)v110 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v110, 0x4F444648uLL, 0LL);
    v111 = (KSPIN_LOCK *)(v110 + 4672);
    v175 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v110 + 4672));
    v112 = BugCheckParameter2;
    v113 = v181[8];
    if ( *(_QWORD *)(v113 + 40) )
    {
      v114 = *(_QWORD *)(v113 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v113 + 24)) & *(_DWORD *)(v113 + 32));
      *(_DWORD *)v114 = 728134244;
      *(_QWORD *)(v114 + 8) = v112;
      *(_QWORD *)(v114 + 16) = v106;
      *(_QWORD *)(v114 + 24) = 1415737941LL;
    }
    if ( *(_DWORD *)v112 != 1215718724 )
      KeBugCheckEx(0xFEu, 6uLL, v112, 0x48766544uLL, 0LL);
    v115 = (_QWORD *)(v112 + 216);
    v116 = *(_QWORD **)(v112 + 216);
    if ( v116 == v115 )
    {
LABEL_204:
      v118 = BugCheckParameter2;
      v119 = *(_DWORD *)(BugCheckParameter2 + 232);
      if ( v119 )
        *(_DWORD *)(BugCheckParameter2 + 232) = v119 - 1;
    }
    else
    {
      while ( 1 )
      {
        v117 = v116 - 4;
        v116 = (_QWORD *)*v116;
        if ( (PVOID)v117[2] == v106 && *((_DWORD *)v117 + 1) == 1415737941 )
          break;
        if ( v116 == v115 )
          goto LABEL_204;
      }
      v132 = v117[4];
      v133 = (_QWORD *)v117[5];
      v109 = 1;
      if ( *(_QWORD **)(v132 + 8) != v117 + 4 || (_QWORD *)*v133 != v117 + 4 )
        __fastfail(3u);
      *v133 = v132;
      *(_QWORD *)(v132 + 8) = v133;
      v134 = *((_BYTE *)v117 + 48);
      ExFreePoolWithTag(v117, 0x70627375u);
      v135 = v134 == 0;
      v118 = BugCheckParameter2;
      if ( v135 )
        goto LABEL_208;
    }
    if ( _InterlockedDecrement((volatile signed __int32 *)(v118 + 48)) < 0 )
      KeSetEvent((PRKEVENT)(v118 + 24), 0, 0);
LABEL_208:
    if ( (_QWORD *)*v115 == v115 && !*(_DWORD *)(v118 + 232) )
    {
      v108 = 1;
      sub_1C001BD4C(v181, v118, 32LL, 10LL);
      v120 = (_QWORD *)(v118 + 160);
      v121 = *(_QWORD *)(v118 + 160);
      v122 = *(_QWORD **)(v118 + 168);
      if ( *(_QWORD *)(v121 + 8) != v118 + 160 || (_QWORD *)*v122 != v120 )
        __fastfail(3u);
      *v122 = v121;
      *(_QWORD *)(v121 + 8) = v122;
      *(_QWORD *)(v118 + 168) = v118 + 160;
      *v120 = v120;
      *(_DWORD *)(v118 + 20) = 32;
    }
    KeReleaseSpinLock(v111, v175);
    if ( v108 && v109 )
    {
      v123 = *(void **)(v118 + 472);
      if ( v123 )
      {
        ExFreePoolWithTag(v123, 0x70627375u);
        *(_QWORD *)(v118 + 472) = 0LL;
      }
      ExFreePoolWithTag((PVOID)v118, 0x70627375u);
    }
    v124 = KfRaiseIrql(2u);
    v198 = 0LL;
    v125 = v124;
    v199 = 0LL;
    v200 = 0LL;
    if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) )
    {
      v198 = sub_1C003DDEC();
      v199 = 0LL;
      v200 = 0LL;
    }
    IofCompleteRequest(Irp, 0);
    if ( dword_1C004A6A8 && EtwEventEnabled(RegHandle, &stru_1C0043C58) && v198 )
    {
      v199 = sub_1C003DDEC();
      v126 = 0;
      v200 = v199 - v198;
      LODWORD(v127) = 0;
      v128 = L"IOCDPC_IO_COMPLETE_REQUEST";
      v196 = 0;
      v197 = 0LL;
      v129 = 0x7FFFLL;
      do
      {
        if ( !*v128 )
          break;
        ++v128;
        --v129;
      }
      while ( v129 );
      v130 = -1073741811;
      if ( v129 )
      {
        v130 = 0;
        v131 = 0x7FFF - v129;
        v189 = 0x7FFF - v129;
      }
      else
      {
        v131 = 0;
        v189 = 0LL;
      }
      if ( v129 )
      {
        v126 = 2 * v131;
        v127 = L"IOCDPC_IO_COMPLETE_REQUEST";
        v196 = 2 * v131;
        v197 = L"IOCDPC_IO_COMPLETE_REQUEST";
      }
      v5 = v181;
      if ( v130 >= 0 )
        sub_1C003D6F4((_DWORD)v181, (unsigned int)&v198, v131, (_DWORD)v127, v126);
    }
    else
    {
      v5 = v181;
    }
    KeLowerIrql(v125);
    v136 = v5[8];
    if ( *(_DWORD *)v136 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v136, 0x4F444648uLL, 0LL);
    v137 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v136 + 512));
    *(_DWORD *)(v136 + 5960) = 0;
    *(_QWORD *)(v136 + 5952) = 0LL;
    v138 = v137;
    v139 = (void *)_InterlockedExchange64(&qword_1C004A640, 0LL);
    if ( v139 )
      ObfDereferenceObject(v139);
    KeReleaseSpinLock((PKSPIN_LOCK)(v136 + 512), v138);
    if ( v94 )
    {
      v140 = *(_QWORD *)(v94[2] + 64);
      v141 = (KSPIN_LOCK *)(v140 + 512);
      v142 = (__int64 *)(v140 + 552);
      v143 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v140 + 512));
      if ( v94 == (__int64 *)(v140 + 552) )
      {
        --*(_DWORD *)(v140 + 544);
      }
      else
      {
        v144 = (__int64 *)*v94;
        v145 = (__int64 **)v94[1];
        if ( *(__int64 **)(*v94 + 8) != v94 || *v145 != v94 )
          __fastfail(3u);
        *v145 = v144;
        v144[1] = (__int64)v145;
        *v94 = 0LL;
        v94[1] = 0LL;
      }
      --*(_DWORD *)(v140 + 520);
      if ( *((_DWORD *)v94 + 7) == 1836348225 && --*(_DWORD *)(v140 + 524) == -1 )
        KeSetEvent((PRKEVENT)(v140 + 776), 1, 0);
      if ( !*(_DWORD *)(v140 + 520) )
        KeSetEvent((PRKEVENT)(v140 + 664), 1, 0);
      v146 = (_QWORD *)(v140 + 528);
      v147 = (struct _KEVENT *)(v140 + 744);
      if ( (_QWORD *)*v146 != v146 )
        v147 = 0LL;
      if ( *((_BYTE *)v94 + 48) )
      {
        ExFreePoolWithTag(v94, 0);
      }
      else if ( v94 != v142 )
      {
        *v94 = 0LL;
        v94[1] = 0LL;
        v94[2] = 0LL;
        v94[3] = 0LL;
        v94[4] = 0LL;
        v94[5] = 0LL;
        v94[6] = 0LL;
      }
      KeReleaseSpinLock(v141, v143);
      if ( v147 )
        KeSetEvent(v147, 1, 0);
      v5 = v181;
    }
    v89 = (_LIST_ENTRY **)v190;
    v49 = BugCheckParameter2;
    LOWORD(v88) = v186;
    goto LABEL_270;
  }
  v148 = *(_QWORD *)(v180 + 696);
  if ( v148 && *(_QWORD *)(v148 + 32) == v8 )
  {
    *(_DWORD *)(v148 + 24) = 0;
    v8 = 0LL;
  }
LABEL_270:
  v149 = Event;
  if ( Event )
  {
    v150 = v5[8];
    if ( *(_QWORD *)(v150 + 40) )
    {
      v151 = *(_QWORD *)(v150 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v150 + 24)) & *(_DWORD *)(v150 + 32));
      *(_DWORD *)v151 = 1447389043;
      *(_QWORD *)(v151 + 8) = v149;
      *(_QWORD *)(v151 + 16) = 0LL;
      *(_QWORD *)(v151 + 24) = 0LL;
    }
    KeSetEvent(v149, 1, 0);
  }
  if ( (v88 & 0x4000) != 0 )
  {
    v193(v5, P, v192, (unsigned int)v177);
    LOBYTE(BugCheckParameter4) = 1;
    sub_1C0015240(v5, v49, P, 1701667667LL, BugCheckParameter4);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v152 = v5[8];
  if ( *(_DWORD *)v152 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v152, 0x4F444648uLL, 0LL);
  v153 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v152 + 4608));
  *(_DWORD *)(v152 + 4616) = 1;
  v154 = v153;
  v155 = (_DWORD *)v5[8];
  if ( *v155 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v155, 0x4F444648uLL, 0LL);
  v156 = (struct _KEVENT *)v89[3];
  if ( v89 == &v156[26].Header.WaitListHead.Blink )
  {
    Lock = v156[23].Header.Lock;
    if ( Lock )
      v156[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v158 = *v89;
    v159 = v89[1];
    if ( (_LIST_ENTRY **)(*v89)->Blink != v89 || (_LIST_ENTRY **)v159->Flink != v89 )
      __fastfail(3u);
    v159->Flink = v158;
    v158->Blink = v159;
    *v89 = 0LL;
    v89[1] = 0LL;
    ExFreePoolWithTag(v89, 0x70627375u);
  }
  if ( v156[21].Header.WaitListHead.Flink == &v156[21].Header.WaitListHead && !v156[23].Header.LockNV )
    KeSetEvent(v156 + 22, 0, 0);
  v160 = v5[8];
  if ( *(_DWORD *)v160 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v160 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v160 + 4608), v154);
  v161 = v5[8];
  if ( *(_QWORD *)(v161 + 40) )
  {
    v162 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v161 + 24)) & *(_DWORD *)(v161 + 32);
    v163 = (unsigned int)v187;
    v164 = *(_QWORD *)(v161 + 40) + 32 * v162;
    *(_DWORD *)v164 = 1415934566;
    *(_QWORD *)(v164 + 8) = v8;
    *(_QWORD *)(v164 + 16) = v163;
    *(_QWORD *)(v164 + 24) = 0LL;
  }
  if ( v8 )
  {
    v165 = (_SLIST_ENTRY *)(v8 - 12);
    v166 = *(_QWORD *)(v8 - 12);
    if ( v166 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v166 + 4));
      ++*(_DWORD *)(v166 + 44);
      if ( ExQueryDepthSList((PSLIST_HEADER)(v166 + 16)) < *(_WORD *)(v166 + 32) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v166 + 16), v165);
      }
      else
      {
        ++*(_DWORD *)(v166 + 48);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v166 + 72))(v165, v166 + 16);
      }
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v166 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v166 + 16));
        *(_QWORD *)(v166 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag(v165, 0x70627375u);
    }
  }
}
