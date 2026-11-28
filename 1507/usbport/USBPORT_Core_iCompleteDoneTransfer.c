/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012970
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D324 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000EB10 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0012660 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0015CA0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C0017A50 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0038380 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0001830 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C000AC90 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000B160 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000B3B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000C380 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0014090 (USBPORT_Core_iCheckAbortList.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C0036F08 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C0C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C18C (USBPORT_EtwWriteDmaExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C944 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Core_iCompleteDoneTransfer(ULONG_PTR *a1, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  _DWORD *v6; // rcx
  ULONG_PTR v8; // rdi
  ULONG_PTR v9; // rax
  _DWORD *v10; // rsi
  ULONG_PTR v11; // r15
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  int v15; // ecx
  __int64 v16; // rcx
  ULONG_PTR v17; // rcx
  ULONG_PTR v18; // r14
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ebx
  int v22; // edx
  KIRQL v23; // al
  int v24; // edx
  int v25; // edx
  int v26; // edx
  __int64 v27; // rdx
  _DWORD *v28; // r9
  _DWORD *v29; // r8
  int v30; // ecx
  ULONG_PTR v31; // rdx
  __int64 v32; // rcx
  ULONG_PTR v33; // rcx
  int v34; // esi
  ULONG_PTR v35; // rbx
  KIRQL v36; // r12
  ULONG_PTR v37; // rdx
  void *v38; // rcx
  __int64 v39; // rax
  ULONG_PTR v40; // rdx
  __int64 v41; // rcx
  void (__fastcall *v42)(__int64, _QWORD, bool); // r12
  KIRQL v43; // al
  __int64 v44; // rbx
  unsigned int v45; // esi
  int v46; // r15d
  int v47; // r14d
  ULONG_PTR v48; // rdx
  __int64 v49; // rcx
  ULONG_PTR v50; // rdx
  __int64 v51; // rcx
  int v52; // eax
  ULONG_PTR v53; // rdx
  __int64 v54; // rcx
  __int64 **v55; // rsi
  __int64 *v56; // rbx
  __int64 v57; // rax
  ULONG_PTR v58; // rdx
  __int64 v59; // rcx
  ULONG_PTR v60; // rcx
  ULONG_PTR v61; // rbx
  __int64 v62; // rdx
  ULONG_PTR v63; // rdx
  __int64 v64; // rcx
  PIRP v65; // r8
  int ActivityIdIrp; // eax
  GUID *p_ActivityId; // rsi
  struct _KEVENT *v68; // r12
  __int64 v69; // rbx
  unsigned int v70; // eax
  PVOID v71; // r15
  const EVENT_DESCRIPTOR *v72; // rbx
  __int64 v73; // rcx
  __int64 v74; // r15
  __int64 v75; // rax
  __int64 v76; // rsi
  _SLIST_ENTRY *v77; // r15
  int v78; // esi
  void (__fastcall *v79)(_QWORD, _QWORD, _QWORD, _QWORD); // r15
  __int64 v80; // r8
  ULONG_PTR v81; // rdx
  __int64 v82; // rcx
  PIRP v83; // rbx
  __int64 *v84; // rsi
  __int64 v85; // r14
  KIRQL v86; // al
  __int64 *v87; // rcx
  _IRP *v88; // rdx
  ULONG_PTR v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  ULONG_PTR v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  ULONG_PTR v95; // rax
  char v96; // r15
  PVOID v97; // rbx
  KIRQL v98; // al
  ULONG_PTR v99; // r9
  __int64 v100; // rdx
  char *v101; // r14
  char *v102; // rax
  char *v103; // rcx
  int Blink; // eax
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY *v106; // rdx
  _LIST_ENTRY *v107; // rcx
  _LIST_ENTRY *v108; // rcx
  KIRQL v109; // al
  KIRQL v110; // bl
  int v111; // r8d
  __int64 v112; // rcx
  const wchar_t *v113; // rax
  __int64 v114; // r8
  char **v115; // rdx
  char v116; // bl
  ULONG_PTR v117; // rbx
  KIRQL v118; // al
  KIRQL v119; // r15
  void *v120; // rcx
  struct _KEVENT *v121; // r14
  __int64 v122; // rbx
  __int64 *v123; // rdx
  __int64 **v124; // rcx
  struct _KEVENT *v125; // rcx
  ULONG_PTR v126; // r8
  __int64 v127; // rdx
  ULONG_PTR v128; // rbx
  __int64 v129; // rax
  KIRQL v130; // al
  KIRQL v131; // si
  _DWORD *v132; // r8
  _QWORD *v133; // rcx
  struct _KEVENT *v134; // rbx
  volatile int Lock; // eax
  _QWORD *v136; // rdx
  PVOID *v137; // rax
  ULONG_PTR v138; // rcx
  ULONG_PTR v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // rax
  __int64 v142; // rcx
  _SLIST_ENTRY *v143; // rsi
  __int64 v144; // rdi
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  int v146; // [rsp+28h] [rbp-E8h]
  __int64 v147; // [rsp+30h] [rbp-E0h]
  int v148; // [rsp+38h] [rbp-D8h]
  __int64 v149; // [rsp+40h] [rbp-D0h]
  int v150; // [rsp+48h] [rbp-C8h]
  __int64 v151; // [rsp+50h] [rbp-C0h]
  int v152; // [rsp+58h] [rbp-B8h]
  __int64 v153; // [rsp+60h] [rbp-B0h]
  int v154; // [rsp+68h] [rbp-A8h]
  int v155; // [rsp+78h] [rbp-98h]
  bool v156; // [rsp+90h] [rbp-80h] BYREF
  char v157; // [rsp+91h] [rbp-7Fh]
  KIRQL v158; // [rsp+92h] [rbp-7Eh]
  PVOID P; // [rsp+98h] [rbp-78h] BYREF
  int v160; // [rsp+A0h] [rbp-70h]
  _DWORD v161[3]; // [rsp+A4h] [rbp-6Ch] BYREF
  PIRP Irp; // [rsp+B0h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp-58h]
  int v164; // [rsp+C0h] [rbp-50h] BYREF
  unsigned __int16 v165; // [rsp+C4h] [rbp-4Ch] BYREF
  int v166; // [rsp+C8h] [rbp-48h]
  void (__fastcall *v167)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+D0h] [rbp-40h]
  __int64 v168; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v169; // [rsp+E0h] [rbp-30h] BYREF
  unsigned int v170; // [rsp+E8h] [rbp-28h]
  PVOID v171; // [rsp+F0h] [rbp-20h]
  __int64 v172; // [rsp+F8h] [rbp-18h]
  PRKEVENT Event; // [rsp+100h] [rbp-10h]
  __int64 v174; // [rsp+108h] [rbp-8h]
  int v175[2]; // [rsp+110h] [rbp+0h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+118h] [rbp+8h]
  __int64 v177; // [rsp+120h] [rbp+10h]
  GUID ActivityId; // [rsp+128h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+30h] BYREF
  ULONG_PTR v180; // [rsp+150h] [rbp+40h]
  __int64 v181; // [rsp+158h] [rbp+48h]
  __int64 v182; // [rsp+160h] [rbp+50h]
  __int64 v183; // [rsp+168h] [rbp+58h]
  __int64 v184; // [rsp+170h] [rbp+60h]
  __int64 v185; // [rsp+178h] [rbp+68h]
  PIRP *p_Irp; // [rsp+180h] [rbp+70h]
  __int64 v187; // [rsp+188h] [rbp+78h]
  PVOID *p_P; // [rsp+190h] [rbp+80h]
  __int64 v189; // [rsp+198h] [rbp+88h]
  PVOID v190; // [rsp+1A0h] [rbp+90h]
  __int64 v191; // [rsp+1A8h] [rbp+98h]

  Irp = a2;
  v161[0] = 0;
  v6 = *(_DWORD **)(a3 + 232);
  v168 = 0LL;
  v8 = a3;
  v156 = 0;
  v169 = 0LL;
  *(_QWORD *)v175 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v177 = 0LL;
  P = v6;
  v164 = 0;
  if ( v6 )
    v6[1] = *(_DWORD *)(a3 + 200);
  v9 = *(_QWORD *)(a3 + 440);
  v10 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v10;
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v9, 0x66725045uLL, 0LL);
  v11 = *(_QWORD *)(v9 + 24);
  *(_QWORD *)&v161[1] = v11;
  if ( *(_DWORD *)(v11 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x50456368uLL, 0LL);
  v12 = a1[8];
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 812929908;
    *(_QWORD *)(v13 + 8) = a3;
    *(_QWORD *)(v13 + 16) = 11LL;
    *(_QWORD *)(v13 + 24) = 15LL;
  }
  v14 = (_DWORD *)a1[8];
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
  USBPORT_Core_iCheckAbortList(a1);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v17 = a1[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v17 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 4608), a5);
  v18 = a1[8];
  Event = *(PRKEVENT *)(v8 + 224);
  v167 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v18;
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
  v160 = v21;
  if ( USBPORT_TxTrapMask )
  {
    v22 = 1;
    if ( !*(_DWORD *)(v8 + 196) )
      v22 = 3;
    if ( !*(_DWORD *)(v8 + 200) )
      v22 |= 0x10u;
    if ( *(_QWORD *)(v8 + 208) )
      v22 |= 4u;
    if ( v21 >= 0 )
      v22 |= 8u;
    if ( v22 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v22, (const void *)v8);
      DbgPrint("\tHcFdo %p\n", a1);
    }
  }
  if ( v21 < 0 )
  {
    ++v10[78];
    ++*(_DWORD *)(v18 + 5344);
  }
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5304));
  v24 = *(_DWORD *)(v11 + 444);
  if ( v24 )
  {
    v25 = v24 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          *(_DWORD *)(v18 + 5328) += *(_DWORD *)(v8 + 196);
          ++*(_DWORD *)(v18 + 5332);
          v10[74] += *(_DWORD *)(v8 + 196);
          ++v10[75];
          v161[0] = *(_DWORD *)(v8 + 196);
        }
      }
      else
      {
        *(_DWORD *)(v18 + 5312) += *(_DWORD *)(v8 + 196);
        ++*(_DWORD *)(v18 + 5316);
        v10[70] += *(_DWORD *)(v8 + 196);
        ++v10[71];
        v161[0] = *(_DWORD *)(v8 + 196);
      }
    }
    else
    {
      *(_DWORD *)(v18 + 5336) += *(_DWORD *)(v8 + 196);
      ++*(_DWORD *)(v18 + 5340);
      v10[76] += *(_DWORD *)(v8 + 196);
      ++v10[77];
      v161[0] = *(_DWORD *)(v8 + 196);
    }
  }
  else
  {
    v27 = 0LL;
    *(_DWORD *)(v18 + 5320) += *(_DWORD *)(v8 + 196);
    ++*(_DWORD *)(v18 + 5324);
    v10[72] += *(_DWORD *)(v8 + 196);
    ++v10[73];
    v28 = P;
    v161[0] = 0;
    if ( *((_DWORD *)P + 33) )
    {
      do
      {
        v29 = &v28[3 * v27];
        v30 = v29[36];
        if ( v30 )
          v161[0] = v29[35] + v30;
        if ( v29[37] )
        {
          ++v10[79];
          ++*(_DWORD *)(v18 + 5348);
          v28 = P;
        }
        v27 = (unsigned int)(v27 + 1);
      }
      while ( (unsigned int)v27 < v28[33] );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5304), v23);
  v31 = a1[8];
  if ( *(_QWORD *)(v31 + 40) )
  {
    v32 = *(_QWORD *)(v31 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
    *(_DWORD *)v32 = 1484025923;
    *(_QWORD *)(v32 + 8) = Irp;
    *(_QWORD *)(v32 + 16) = *(int *)(v8 + 200);
    *(_QWORD *)(v32 + 24) = v160;
  }
  v33 = a1[8];
  if ( *(_DWORD *)v33 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  v34 = *(_DWORD *)(v8 + 116);
  *(_DWORD *)(v8 + 60) = *(_DWORD *)(v33 + 1372);
  *(_WORD *)(v8 + 64) = *(_WORD *)(v33 + 1364);
  *(_WORD *)(v8 + 66) = *(_WORD *)(v33 + 1366);
  *(_BYTE *)(v8 + 68) = *(_BYTE *)(v33 + 1368);
  v35 = a1[8];
  if ( *(_DWORD *)v35 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v35, 0x4F444648uLL, 0LL);
  v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v35 + 512));
  ObfReferenceObject(a1);
  v37 = 0LL;
  *(_DWORD *)(v35 + 5960) = v34;
  if ( v34 )
    v37 = v8;
  *(_QWORD *)(v35 + 5952) = v37;
  v38 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)a1);
  if ( v38 )
    ObfDereferenceObject(v38);
  KeReleaseSpinLock((PKSPIN_LOCK)(v35 + 512), v36);
  if ( (*(_DWORD *)(v8 + 108) & 2) != 0 )
  {
    v39 = *(_QWORD *)(v8 + 384);
    v40 = a1[8];
    v156 = *(_DWORD *)(v8 + 128) == 2;
    v169 = *(_QWORD *)(v39 + 32) + *(unsigned int *)(v39 + 44);
    if ( *(_QWORD *)(v40 + 40) )
    {
      v41 = *(_QWORD *)(v40 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
      *(_DWORD *)v41 = 1044802916;
      *(_QWORD *)(v41 + 8) = v169;
      *(_QWORD *)(v41 + 16) = v161[0];
      *(_QWORD *)(v41 + 24) = v156;
    }
    v168 = *(_QWORD *)(v18 + 2144);
    v42 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v168 + 8) + 96LL);
    v43 = KfRaiseIrql(2u);
    v44 = *(_QWORD *)(v8 + 568);
    v45 = 0;
    v157 = v43;
    if ( *(_DWORD *)(v8 + 560) )
    {
      v46 = BugCheckParameter2;
      v47 = v161[1];
      do
      {
        v48 = a1[8];
        if ( *(_QWORD *)(v48 + 40) )
        {
          v49 = *(_QWORD *)(v48 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
          *(_DWORD *)v49 = 826699108;
          *(_QWORD *)(v49 + 8) = v44;
          *(_QWORD *)(v49 + 16) = v168;
          *(_QWORD *)(v49 + 24) = v45;
        }
        v50 = a1[8];
        if ( *(_QWORD *)(v50 + 40) )
        {
          v51 = *(_QWORD *)(v50 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
          *(_DWORD *)v51 = 843476324;
          *(_QWORD *)(v51 + 8) = *(_QWORD *)(v44 + 144);
          *(_QWORD *)(v51 + 16) = 0LL;
          *(_QWORD *)(v51 + 24) = 0LL;
        }
        if ( *(_QWORD *)(v44 + 144) )
        {
          *(_QWORD *)v175 = 0LL;
          TimeStampInMicroSeconds = 0LL;
          v177 = 0LL;
          if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
          {
            *(_QWORD *)v175 = USBPort_GetTimeStampInMicroSeconds();
            TimeStampInMicroSeconds = 0LL;
            v177 = 0LL;
          }
          v42(v168, *(_QWORD *)(v44 + 144), v156);
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && *(_QWORD *)v175 )
          {
            TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
            v177 = TimeStampInMicroSeconds - *(_QWORD *)v175;
          }
          v52 = EtwLoggingEnabled;
          *(_QWORD *)(v44 + 144) = 0LL;
          *(_DWORD *)v44 = 2019718005;
          ++v164;
          if ( v52 && EtwPerfLoggingEnabled )
            USBPORT_EtwWriteDmaExecutionTime(
              (int)a1,
              v46,
              v47,
              (int)v175,
              &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME,
              v146,
              (__int64)&v168,
              v148,
              (__int64)&v164,
              v150,
              (__int64)&v156,
              v152,
              (__int64)v161,
              v154,
              (__int64)&v169,
              v155,
              (__int64)L"PUT_SGLIST");
        }
        ++v45;
        v44 += 152LL;
      }
      while ( v45 < *(_DWORD *)(v8 + 560) );
      v18 = (ULONG_PTR)v167;
      v43 = v157;
    }
    KeLowerIrql(v43);
    v53 = a1[8];
    if ( *(_DWORD *)v53 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v8 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v53 + 40) )
    {
      v54 = *(_QWORD *)(v53 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
      *(_DWORD *)v54 = 1111780454;
      *(_QWORD *)(v54 + 8) = v8;
      *(_QWORD *)(v54 + 16) = 0LL;
      *(_QWORD *)(v54 + 24) = 0LL;
    }
    v55 = (__int64 **)(v8 + 400);
    while ( *v55 != (__int64 *)v55 )
    {
      v56 = *v55;
      v57 = **v55;
      if ( (__int64 **)(*v55)[1] != v55 || *(__int64 **)(v57 + 8) != v56 )
        __fastfail(3u);
      *v55 = (__int64 *)v57;
      *(_QWORD *)(v57 + 8) = v55;
      v58 = a1[8];
      if ( *(_QWORD *)(v58 + 40) )
      {
        v59 = *(_QWORD *)(v58 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
        *(_DWORD *)v59 = 1701604454;
        *(_QWORD *)(v59 + 8) = v8;
        *(_QWORD *)(v59 + 16) = v56;
        *(_QWORD *)(v59 + 24) = 0LL;
      }
      v60 = a1[8];
      v61 = (ULONG_PTR)(v56 - 1);
      if ( *(_QWORD *)(v60 + 40) )
      {
        v62 = *(_QWORD *)(v60 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
        *(_DWORD *)v62 = 1716011588;
        *(_QWORD *)(v62 + 8) = v8;
        *(_QWORD *)(v62 + 16) = v61;
        *(_QWORD *)(v62 + 24) = 0LL;
      }
      USBPORT_AssertSig(v61, *(_DWORD *)v61, 0x42427375u);
      memmove(*(void **)(v61 + 24), *(const void **)(v61 + 40), *(unsigned int *)(v61 + 32));
      ExFreePoolWithTag((PVOID)v61, 0x70627375u);
    }
    v63 = a1[8];
    if ( *(_QWORD *)(v63 + 40) )
    {
      v64 = *(_QWORD *)(v63 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v63 + 24)) & *(_DWORD *)(v63 + 32));
      *(_DWORD *)v64 = 1180790116;
      *(_QWORD *)(v64 + 8) = v8;
      *(_QWORD *)(v64 + 16) = *(unsigned int *)(v8 + 560);
      *(_QWORD *)(v64 + 24) = 0LL;
    }
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_127;
  v65 = Irp;
  if ( Irp
    && g_IoGetActivityIdIrp
    && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, &ActivityId), v65 = Irp, ActivityIdIrp >= 0) )
  {
    p_ActivityId = &ActivityId;
  }
  else
  {
    p_ActivityId = 0LL;
  }
  if ( *((_WORD *)P + 1) != 8 )
  {
    if ( *((_WORD *)P + 1) == 9 )
    {
      v69 = *(_QWORD *)&v161[1];
      v68 = (struct _KEVENT *)BugCheckParameter2;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a1,
        BugCheckParameter2,
        *(__int64 *)&v161[1],
        &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
        p_ActivityId,
        (__int64)&Irp,
        v147,
        (__int64)&P,
        v149,
        (__int64)P,
        128);
      goto LABEL_129;
    }
    if ( *((_WORD *)P + 1) == 10 )
    {
      v69 = *(_QWORD *)&v161[1];
      v68 = (struct _KEVENT *)BugCheckParameter2;
      v165 = *((_WORD *)P + 66);
      USBPORT_EtwWriteHcDeviceEndpointData5(
        (__int64)a1,
        BugCheckParameter2,
        *(__int64 *)&v161[1],
        &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER,
        p_ActivityId,
        (__int64)&Irp,
        v147,
        (__int64)&P,
        v149,
        (__int64)&v165,
        v151,
        (__int64)P,
        v153,
        (__int64)P + 140,
        12 * v165);
      goto LABEL_129;
    }
    if ( *((_WORD *)P + 1) != 50 )
      goto LABEL_127;
  }
  if ( v65 )
  {
    v71 = P;
    v72 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
    if ( *((_WORD *)P + 1) != 8 )
      v72 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
    if ( EtwEventEnabled(EtwRegHandle, v72) )
    {
      v68 = (struct _KEVENT *)BugCheckParameter2;
      UserData.Ptr = a1[8] + 5984;
      *(_QWORD *)&UserData.Size = 20LL;
      v181 = 48LL;
      v183 = 24LL;
      v180 = BugCheckParameter2 + 480;
      v182 = *(_QWORD *)&v161[1] + 604LL;
      v184 = *(_QWORD *)&v161[1] + 628LL;
      p_Irp = &Irp;
      p_P = &P;
      v185 = 7LL;
      v187 = 8LL;
      v189 = 8LL;
      v190 = v71;
      v191 = 136LL;
      EtwWrite(EtwRegHandle, v72, p_ActivityId, 7u, &UserData);
      goto LABEL_128;
    }
LABEL_127:
    v68 = (struct _KEVENT *)BugCheckParameter2;
LABEL_128:
    v69 = *(_QWORD *)&v161[1];
    goto LABEL_129;
  }
  v69 = *(_QWORD *)&v161[1];
  v68 = (struct _KEVENT *)BugCheckParameter2;
  USBPORT_EtwWriteHcDeviceEndpointData2(
    (__int64)a1,
    BugCheckParameter2,
    *(__int64 *)&v161[1],
    &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER,
    BugCheckParameter4,
    (__int64)&P,
    v147,
    (__int64)P);
LABEL_129:
  if ( *(_BYTE *)(v8 + 69) )
  {
    if ( !*(_DWORD *)(v69 + 448) || *(_DWORD *)(v69 + 444) == 1 )
    {
      v70 = *(_DWORD *)(v8 + 196);
      if ( v70 )
        memmove(*(void **)(v8 + 96), *(const void **)(v8 + 72), v70);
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
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v8, v69);
  if ( (*(_DWORD *)(v8 + 108) & 8) != 0 )
  {
    v73 = *(_QWORD *)(v69 + 696);
    if ( v73 && *(_QWORD *)(v73 + 8) == *(_QWORD *)(v8 + 384) )
    {
      *(_DWORD *)(v73 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v8 + 384));
      *((_QWORD *)P + 6) = 0LL;
    }
  }
  v74 = *(_QWORD *)(v8 + 880);
  if ( v74 )
  {
    v75 = *(_QWORD *)(v69 + 696);
    if ( v75 && *(_QWORD *)(v75 + 56) == v74 )
    {
      *(_DWORD *)(v75 + 48) = 0;
    }
    else
    {
      v76 = *(_QWORD *)(v74 - 12);
      v77 = (_SLIST_ENTRY *)(v74 - 12);
      if ( v76 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v76 + 4));
        ++*(_DWORD *)(v76 + 44);
        if ( ExQueryDepthSList((PSLIST_HEADER)(v76 + 16)) < *(_WORD *)(v76 + 32) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v76 + 16), v77);
        }
        else
        {
          ++*(_DWORD *)(v76 + 48);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v76 + 72))(v77, v76 + 16);
        }
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v76 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v76 + 16));
          *(_QWORD *)(v76 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag(v77, 0x70627375u);
      }
    }
  }
  v78 = *(_DWORD *)(v8 + 108);
  v79 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v8 + 240);
  v170 = *(_DWORD *)(v8 + 196);
  v171 = *(PVOID *)(v8 + 440);
  v172 = *(_QWORD *)(v8 + 248);
  v166 = v78;
  v167 = v79;
  v80 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v81 = a1[8];
  if ( *(_QWORD *)(v81 + 40) )
  {
    v82 = *(_QWORD *)(v81 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v81 + 24)) & *(_DWORD *)(v81 + 32));
    *(_DWORD *)v82 = 1920224341;
    *(_QWORD *)(v82 + 8) = v80;
    *(_QWORD *)(v82 + 16) = 0LL;
    *(_QWORD *)(v82 + 24) = v8;
  }
  v83 = Irp;
  if ( !Irp )
  {
    v129 = *(_QWORD *)(*(_QWORD *)&v161[1] + 696LL);
    if ( v129 && *(_QWORD *)(v129 + 32) == v8 )
    {
      *(_DWORD *)(v129 + 24) = 0;
      v8 = 0LL;
    }
    goto LABEL_244;
  }
  v84 = 0LL;
  v85 = *(_QWORD *)(*(_QWORD *)(v18 + 1040) + 64LL);
  v86 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v85 + 512));
  v87 = *(__int64 **)(v85 + 528);
  if ( v87 == (__int64 *)(v85 + 528) )
  {
LABEL_168:
    if ( *(_DWORD *)(v85 + 544) )
      v84 = (__int64 *)(v85 + 552);
  }
  else
  {
    while ( 1 )
    {
      v88 = (_IRP *)v87[4];
      v84 = v87;
      if ( v88 == v83 )
      {
        if ( v88 )
          break;
      }
      v87 = (__int64 *)*v87;
      v84 = 0LL;
      if ( v87 == (__int64 *)(v85 + 528) )
        goto LABEL_168;
    }
    *((_BYTE *)v87 + 49) = 1;
    v87[4] = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v85 + 512), v86);
  v89 = a1[8];
  if ( *(_QWORD *)(v89 + 40) )
  {
    v90 = *(_QWORD *)(v89 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v89 + 24)) & *(_DWORD *)(v89 + 32));
    *(_DWORD *)v90 = 843281001;
    *(_QWORD *)(v90 + 8) = Irp;
    *(_QWORD *)(v90 + 16) = v84;
    *(_QWORD *)(v90 + 24) = 0LL;
  }
  v91 = v160;
  Irp->IoStatus.Status = v160;
  Irp->IoStatus.Information = 0LL;
  v92 = a1[8];
  if ( *(_QWORD *)(v92 + 40) )
  {
    v93 = *(_QWORD *)(v92 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32));
    *(_DWORD *)v93 = 1131442793;
    *(_QWORD *)(v93 + 8) = Irp;
    *(_QWORD *)(v93 + 16) = v91;
    *(_QWORD *)(v93 + 24) = P;
  }
  v94 = *(_QWORD *)(*(_QWORD *)&v161[1] + 696LL);
  if ( v94 && *(_QWORD *)(v94 + 32) == v8 )
  {
    *(_DWORD *)(v94 + 24) = 0;
    v8 = 0LL;
  }
  v95 = a1[8];
  v96 = 0;
  v97 = P;
  v157 = 0;
  if ( *(_DWORD *)v95 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v95, 0x4F444648uLL, 0LL);
  *(_QWORD *)&v161[1] = v95 + 4672;
  v98 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v95 + 4672));
  v99 = a1[8];
  v158 = v98;
  if ( *(_QWORD *)(v99 + 40) )
  {
    v100 = *(_QWORD *)(v99 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v99 + 24)) & *(_DWORD *)(v99 + 32));
    *(_DWORD *)v100 = 728134244;
    *(_QWORD *)(v100 + 8) = v68;
    *(_QWORD *)(v100 + 16) = v97;
    *(_QWORD *)(v100 + 24) = 1415737941LL;
  }
  if ( v68->Header.LockNV != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v68, 0x48766544uLL, 0LL);
  v101 = (char *)&v68[9];
  v102 = *(char **)&v68[9].Header.Lock;
  if ( v102 == (char *)&v68[9] )
  {
LABEL_188:
    Blink = (int)v68[9].Header.WaitListHead.Blink;
    if ( Blink )
      LODWORD(v68[9].Header.WaitListHead.Blink) = Blink - 1;
  }
  else
  {
    while ( 1 )
    {
      v103 = v102 - 32;
      v102 = *(char **)v102;
      if ( *((PVOID *)v103 + 2) == v97 && *((_DWORD *)v103 + 1) == 1415737941 )
        break;
      if ( v102 == v101 )
        goto LABEL_188;
    }
    v114 = *((_QWORD *)v103 + 4);
    v115 = (char **)*((_QWORD *)v103 + 5);
    v96 = 1;
    if ( *(char **)(v114 + 8) != v103 + 32 || *v115 != v103 + 32 )
      __fastfail(3u);
    *v115 = (char *)v114;
    *(_QWORD *)(v114 + 8) = v115;
    v116 = v103[48];
    ExFreePoolWithTag(v103, 0x70627375u);
    if ( !v116 )
      goto LABEL_192;
  }
  if ( _InterlockedDecrement(&v68[2].Header.Lock) < 0 )
    KeSetEvent(v68 + 1, 0, 0);
LABEL_192:
  if ( *(char **)v101 == v101 && !LODWORD(v68[9].Header.WaitListHead.Blink) )
  {
    v157 = 1;
    USBPORT_SetDeviceHandleState((__int64)a1, (ULONG_PTR)v68, 32, 10);
    p_Blink = &v68[6].Header.WaitListHead.Blink;
    v106 = v68[6].Header.WaitListHead.Blink;
    v107 = *(_LIST_ENTRY **)&v68[7].Header.Lock;
    if ( (_LIST_ENTRY **)v106->Blink != &v68[6].Header.WaitListHead.Blink || (_LIST_ENTRY **)v107->Flink != p_Blink )
      __fastfail(3u);
    v107->Flink = v106;
    v106->Blink = v107;
    *(_QWORD *)&v68[7].Header.Lock = (char *)v68 + 160;
    *p_Blink = (_LIST_ENTRY *)p_Blink;
    HIDWORD(v68->Header.WaitListHead.Blink) = 32;
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)&v161[1], v158);
  if ( v157 && v96 )
  {
    v108 = v68[19].Header.WaitListHead.Blink;
    if ( v108 )
    {
      ExFreePoolWithTag(v108, 0x70627375u);
      v68[19].Header.WaitListHead.Blink = 0LL;
    }
    ExFreePoolWithTag(v68, 0x70627375u);
  }
  v109 = KfRaiseIrql(2u);
  *(_QWORD *)v175 = 0LL;
  v110 = v109;
  TimeStampInMicroSeconds = 0LL;
  v177 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    *(_QWORD *)v175 = USBPort_GetTimeStampInMicroSeconds();
    TimeStampInMicroSeconds = 0LL;
    v177 = 0LL;
  }
  IofCompleteRequest(Irp, 0);
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) && *(_QWORD *)v175 )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v112 = 0x7FFFLL;
    v177 = TimeStampInMicroSeconds - *(_QWORD *)v175;
    v113 = L"IOCDPC_IO_COMPLETE_REQUEST";
    while ( *v113 )
    {
      ++v113;
      if ( !--v112 )
        goto LABEL_219;
    }
    v174 = 0x7FFF - v112;
    USBPORT_EtwWriteCodeExecutionTime(
      (_DWORD)a1,
      (unsigned int)v175,
      v111,
      (unsigned int)L"IOCDPC_IO_COMPLETE_REQUEST",
      (unsigned __int16)(2 * (0x7FFF - v112)));
  }
LABEL_219:
  KeLowerIrql(v110);
  v117 = a1[8];
  if ( *(_DWORD *)v117 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v117, 0x4F444648uLL, 0LL);
  v118 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v117 + 512));
  *(_DWORD *)(v117 + 5960) = 0;
  *(_QWORD *)(v117 + 5952) = 0LL;
  v119 = v118;
  v120 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, 0LL);
  if ( v120 )
    ObfDereferenceObject(v120);
  KeReleaseSpinLock((PKSPIN_LOCK)(v117 + 512), v119);
  if ( v84 )
  {
    v121 = 0LL;
    v122 = *(_QWORD *)(v84[2] + 64);
    v158 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v122 + 512));
    if ( v84 == (__int64 *)(v122 + 552) )
    {
      --*(_DWORD *)(v122 + 544);
    }
    else
    {
      v123 = (__int64 *)*v84;
      v124 = (__int64 **)v84[1];
      if ( *(__int64 **)(*v84 + 8) != v84 || *v124 != v84 )
        __fastfail(3u);
      *v124 = v123;
      v123[1] = (__int64)v124;
      *v84 = 0LL;
      v84[1] = 0LL;
    }
    --*(_DWORD *)(v122 + 520);
    if ( *((_DWORD *)v84 + 7) == 1836348225 && --*(_DWORD *)(v122 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v122 + 776), 1, 0);
    if ( !*(_DWORD *)(v122 + 520) )
      KeSetEvent((PRKEVENT)(v122 + 664), 1, 0);
    if ( *(_QWORD *)(v122 + 528) == v122 + 528 )
      v121 = (struct _KEVENT *)(v122 + 744);
    if ( *((_BYTE *)v84 + 48) )
    {
      ExFreePoolWithTag(v84, 0);
    }
    else if ( v84 != (__int64 *)(v122 + 552) )
    {
      *v84 = 0LL;
      v84[1] = 0LL;
      v84[2] = 0LL;
      v84[3] = 0LL;
      v84[4] = 0LL;
      v84[5] = 0LL;
      v84[6] = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v122 + 512), v158);
    if ( v121 )
      KeSetEvent(v121, 1, 0);
  }
  v79 = v167;
  LOWORD(v78) = v166;
LABEL_244:
  v125 = Event;
  if ( Event )
  {
    v126 = a1[8];
    if ( *(_QWORD *)(v126 + 40) )
    {
      v127 = *(_QWORD *)(v126 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v126 + 24)) & *(_DWORD *)(v126 + 32));
      *(_DWORD *)v127 = 1447389043;
      *(_QWORD *)(v127 + 8) = v125;
      *(_QWORD *)(v127 + 16) = 0LL;
      *(_QWORD *)(v127 + 24) = 0LL;
    }
    KeSetEvent(v125, 1, 0);
  }
  if ( (v78 & 0x4000) != 0 )
  {
    v79(a1, P, v172, (unsigned int)v160);
    USBPORT_DereferenceDeviceHandle((__int64)a1, (struct _KEVENT *)BugCheckParameter2, (__int64)P, 0x656D6353u, 1);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v128 = a1[8];
  if ( *(_DWORD *)v128 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v128, 0x4F444648uLL, 0LL);
  v130 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v128 + 4608));
  *(_DWORD *)(v128 + 4616) = 1;
  v131 = v130;
  v132 = (_DWORD *)a1[8];
  if ( *v132 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v132, 0x4F444648uLL, 0LL);
  v133 = v171;
  v134 = (struct _KEVENT *)*((_QWORD *)v171 + 3);
  if ( v171 == &v134[26].Header.WaitListHead.Blink )
  {
    Lock = v134[23].Header.Lock;
    if ( Lock )
      v134[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v136 = *(_QWORD **)v171;
    v137 = (PVOID *)*((_QWORD *)v171 + 1);
    if ( *(PVOID *)(*(_QWORD *)v171 + 8LL) != v171 || *v137 != v171 )
      __fastfail(3u);
    *v137 = v136;
    v136[1] = v137;
    *v133 = 0LL;
    v133[1] = 0LL;
    ExFreePoolWithTag(v133, 0x70627375u);
  }
  if ( v134[21].Header.WaitListHead.Flink == &v134[21].Header.WaitListHead && !v134[23].Header.LockNV )
    KeSetEvent(v134 + 22, 0, 0);
  v138 = a1[8];
  if ( *(_DWORD *)v138 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v138 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v138 + 4608), v131);
  v139 = a1[8];
  if ( *(_QWORD *)(v139 + 40) )
  {
    v140 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v139 + 24)) & *(_DWORD *)(v139 + 32);
    v141 = v170;
    v142 = *(_QWORD *)(v139 + 40) + 32 * v140;
    *(_DWORD *)v142 = 1415934566;
    *(_QWORD *)(v142 + 8) = v8;
    *(_QWORD *)(v142 + 16) = v141;
    *(_QWORD *)(v142 + 24) = 0LL;
  }
  if ( v8 )
  {
    v143 = (_SLIST_ENTRY *)(v8 - 12);
    v144 = *(_QWORD *)(v8 - 12);
    if ( v144 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v144 + 4));
      ++*(_DWORD *)(v144 + 44);
      if ( ExQueryDepthSList((PSLIST_HEADER)(v144 + 16)) < *(_WORD *)(v144 + 32) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v144 + 16), v143);
      }
      else
      {
        ++*(_DWORD *)(v144 + 48);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v144 + 72))(v143, v144 + 16);
      }
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v144 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v144 + 16));
        *(_QWORD *)(v144 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag(v143, 0x70627375u);
    }
  }
}
