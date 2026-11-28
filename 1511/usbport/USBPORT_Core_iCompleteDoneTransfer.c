/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C000A5C0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000F704 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C0010FD0 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0014AC0 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C001FC70 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0038D50 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D28C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000E280 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C0015E90 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0016940 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0016B90 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData4 @ 0x1C0016DA8 (USBPORT_EtwWriteHcDeviceEndpointData4.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0016E20 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00378F8 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C334 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C3FC (USBPORT_EtwWriteDmaExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003CBB4 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Core_iCompleteDoneTransfer(ULONG_PTR *a1, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  int v5; // r14d
  __int64 v7; // rcx
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // rax
  _DWORD *v11; // r13
  ULONG_PTR v12; // r15
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  ULONG_PTR v18; // rcx
  ULONG_PTR v19; // rdi
  __int64 v20; // rcx
  int v21; // eax
  KIRQL v22; // al
  int v23; // edx
  ULONG_PTR v24; // rdx
  __int64 v25; // rcx
  ULONG_PTR v26; // rcx
  int v27; // r15d
  ULONG_PTR v28; // r14
  void *v29; // rcx
  PIRP v30; // r8
  int ActivityIdIrp; // eax
  const GUID *v32; // r13
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // r13
  unsigned __int16 v36; // cx
  __int64 v37; // r14
  const EVENT_DESCRIPTOR *v38; // r15
  __int64 v39; // r14
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r14
  _SLIST_ENTRY *v44; // r13
  int v45; // r14d
  _LIST_ENTRY **v46; // r15
  __int64 v47; // r8
  ULONG_PTR v48; // rdx
  __int64 v49; // rcx
  PIRP v50; // r13
  PKSPIN_LOCK v51; // r14
  KSPIN_LOCK *v52; // rdi
  KIRQL v53; // al
  KSPIN_LOCK v54; // rcx
  _IRP *v55; // rdx
  ULONG_PTR v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  ULONG_PTR v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  ULONG_PTR v62; // rax
  __int64 v63; // rdi
  KIRQL v64; // al
  ULONG_PTR v65; // r9
  signed __int32 v66; // ecx
  ULONG_PTR v67; // rax
  __int64 v68; // rdx
  ULONG_PTR v69; // rdx
  _QWORD *v70; // r13
  _QWORD *v71; // rax
  _QWORD *v72; // rcx
  __int64 v73; // r8
  _QWORD *v74; // rdx
  char v75; // di
  ULONG_PTR v76; // r13
  char v77; // di
  KIRQL v78; // al
  KIRQL v79; // di
  ULONG_PTR v80; // rdi
  KIRQL v81; // al
  void *v82; // rcx
  KSPIN_LOCK v83; // rax
  __int64 v84; // rdi
  KSPIN_LOCK *v85; // r13
  KIRQL v86; // al
  KSPIN_LOCK *v87; // r8
  KSPIN_LOCK v88; // rdx
  PKSPIN_LOCK *v89; // rcx
  struct _KEVENT *v90; // rdi
  struct _KEVENT *v91; // rcx
  ULONG_PTR v92; // rdi
  KIRQL v93; // al
  KIRQL v94; // r14
  _DWORD *v95; // r8
  struct _KEVENT *v96; // rdi
  _LIST_ENTRY *v97; // rcx
  _LIST_ENTRY *v98; // rax
  ULONG_PTR v99; // rcx
  ULONG_PTR v100; // rdx
  signed __int32 v101; // r12d
  __int64 v102; // rax
  __int64 v103; // rcx
  _SLIST_ENTRY *v104; // rsi
  __int64 v105; // rbx
  ULONG_PTR v106; // rdx
  __int64 v107; // rcx
  KIRQL v108; // al
  __int64 v109; // r14
  KIRQL v110; // r13
  unsigned int v111; // r15d
  LPCGUID v112; // r13
  int v113; // edi
  ULONG_PTR v114; // rdx
  __int64 v115; // rcx
  ULONG_PTR v116; // rdx
  __int64 v117; // rcx
  int v118; // eax
  ULONG_PTR v119; // rdx
  __int64 v120; // rcx
  __int64 **v121; // r14
  ULONG_PTR v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r15
  const EVENT_DESCRIPTOR *v125; // r14
  __int64 v126; // rax
  ULONG_PTR v127; // r8
  __int64 v128; // rdx
  int v129; // edx
  __int64 v130; // r10
  PVOID v131; // rdx
  __int16 v132; // cx
  void *v133; // r9
  int v134; // edx
  unsigned int v135; // edx
  __int64 v136; // r9
  _DWORD *v137; // r10
  int v138; // ecx
  __int64 *v139; // r15
  __int64 v140; // rax
  ULONG_PTR v141; // rdx
  __int64 v142; // rcx
  ULONG_PTR v143; // rcx
  ULONG_PTR v144; // r15
  __int64 v145; // rdx
  PVOID v146; // rax
  unsigned __int64 v147; // rax
  unsigned int v148; // eax
  int v149; // eax
  _QWORD *v150; // rax
  __int64 v151; // rdx
  _QWORD *v152; // rcx
  void *v153; // rcx
  int v154; // r8d
  const wchar_t *v155; // rdx
  __int64 v156; // rax
  volatile int Lock; // eax
  int BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  int Priority; // [rsp+28h] [rbp-E8h]
  __int64 v160; // [rsp+30h] [rbp-E0h]
  int v161; // [rsp+38h] [rbp-D8h]
  __int64 v162; // [rsp+40h] [rbp-D0h]
  int v163; // [rsp+48h] [rbp-C8h]
  int v164; // [rsp+50h] [rbp-C0h]
  int v165; // [rsp+58h] [rbp-B8h]
  int v166; // [rsp+68h] [rbp-A8h]
  int v167; // [rsp+78h] [rbp-98h]
  KIRQL v168; // [rsp+90h] [rbp-80h]
  char v169; // [rsp+90h] [rbp-80h]
  KIRQL v170; // [rsp+90h] [rbp-80h]
  KIRQL v171; // [rsp+91h] [rbp-7Fh]
  KIRQL v172; // [rsp+91h] [rbp-7Fh]
  KIRQL v173; // [rsp+91h] [rbp-7Fh]
  _WORD v174[7]; // [rsp+92h] [rbp-7Eh] BYREF
  __int16 v175; // [rsp+A0h] [rbp-70h]
  int v176; // [rsp+A4h] [rbp-6Ch]
  ULONG_PTR BugCheckParameter2; // [rsp+A8h] [rbp-68h]
  int v178[2]; // [rsp+B0h] [rbp-60h]
  PIRP Irp; // [rsp+B8h] [rbp-58h] BYREF
  _WORD v180[2]; // [rsp+C0h] [rbp-50h] BYREF
  unsigned int v181; // [rsp+C4h] [rbp-4Ch] BYREF
  __int16 v182; // [rsp+C8h] [rbp-48h]
  _DWORD v183[3]; // [rsp+CCh] [rbp-44h] BYREF
  LPCGUID v184; // [rsp+D8h] [rbp-38h]
  PKSPIN_LOCK SpinLock; // [rsp+E0h] [rbp-30h]
  __int64 v186; // [rsp+E8h] [rbp-28h] BYREF
  __int64 v187; // [rsp+F0h] [rbp-20h] BYREF
  __int64 v188; // [rsp+F8h] [rbp-18h]
  PRKEVENT Event; // [rsp+100h] [rbp-10h]
  void (__fastcall *v190)(ULONG_PTR *, _QWORD, __int64, _QWORD); // [rsp+108h] [rbp-8h]
  __int64 v191; // [rsp+110h] [rbp+0h]
  int v192[2]; // [rsp+118h] [rbp+8h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+120h] [rbp+10h]
  __int64 v194; // [rsp+128h] [rbp+18h]
  _BYTE v195[16]; // [rsp+130h] [rbp+20h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+140h] [rbp+30h] BYREF
  ULONG_PTR v197; // [rsp+150h] [rbp+40h]
  __int64 v198; // [rsp+158h] [rbp+48h]
  __int64 v199; // [rsp+160h] [rbp+50h]
  __int64 v200; // [rsp+168h] [rbp+58h]
  __int64 v201; // [rsp+170h] [rbp+60h]
  __int64 v202; // [rsp+178h] [rbp+68h]
  PIRP *v203; // [rsp+180h] [rbp+70h]
  __int64 v204; // [rsp+188h] [rbp+78h]
  _WORD *v205; // [rsp+190h] [rbp+80h]
  __int64 v206; // [rsp+198h] [rbp+88h]
  __int64 v207; // [rsp+1A0h] [rbp+90h]
  __int64 v208; // [rsp+1A8h] [rbp+98h]
  _EVENT_DATA_DESCRIPTOR v209; // [rsp+1B0h] [rbp+A0h] BYREF
  ULONG_PTR v210; // [rsp+1C0h] [rbp+B0h]
  __int64 v211; // [rsp+1C8h] [rbp+B8h]
  __int64 v212; // [rsp+1D0h] [rbp+C0h]
  __int64 v213; // [rsp+1D8h] [rbp+C8h]
  __int64 v214; // [rsp+1E0h] [rbp+D0h]
  __int64 v215; // [rsp+1E8h] [rbp+D8h]
  PIRP *p_Irp; // [rsp+1F0h] [rbp+E0h]
  __int64 v217; // [rsp+1F8h] [rbp+E8h]
  _WORD *v218; // [rsp+200h] [rbp+F0h]
  __int64 v219; // [rsp+208h] [rbp+F8h]
  __int64 v220; // [rsp+210h] [rbp+100h]
  __int64 v221; // [rsp+218h] [rbp+108h]
  _WORD *v222; // [rsp+220h] [rbp+110h]
  __int64 v223; // [rsp+228h] [rbp+118h]
  __int64 v224; // [rsp+230h] [rbp+120h]
  int v225; // [rsp+238h] [rbp+128h]
  int v226; // [rsp+23Ch] [rbp+12Ch]

  v5 = 0;
  Irp = a2;
  v181 = 0;
  v7 = *(_QWORD *)(a3 + 232);
  v186 = 0LL;
  v9 = a3;
  LOBYTE(v174[0]) = 0;
  v187 = 0LL;
  *(_QWORD *)v192 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v194 = 0LL;
  *(_QWORD *)&v174[3] = v7;
  v183[0] = 0;
  if ( v7 )
    *(_DWORD *)(v7 + 4) = *(_DWORD *)(a3 + 200);
  v10 = *(_QWORD *)(a3 + 440);
  v11 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v11;
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v12 = *(_QWORD *)(v10 + 24);
  *(_QWORD *)v178 = v12;
  if ( *(_DWORD *)(v12 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x50456368uLL, 0LL);
  v13 = a1[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 812929908;
    *(_QWORD *)(v14 + 8) = a3;
    *(_QWORD *)(v14 + 16) = 11LL;
    *(_QWORD *)(v14 + 24) = 15LL;
  }
  v15 = (_DWORD *)a1[8];
  if ( *v15 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  v16 = *(_DWORD *)(a3 + 112);
  if ( v16 == 1 || v16 == 4 )
    --v15[1092];
  v17 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v17;
  v17 *= 2LL;
  *(_DWORD *)(a3 + 8 * v17 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v17 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v17 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  USBPORT_Core_iCheckAbortList(a1);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v18 = a1[8];
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v18 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), a5);
  v19 = a1[8];
  Event = *(PRKEVENT *)(v9 + 224);
  *(_QWORD *)&v183[1] = v19;
  if ( *(_DWORD *)v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1433694307;
    *(_QWORD *)(v20 + 8) = *(_QWORD *)&v174[3];
    *(_QWORD *)(v20 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v20 + 24) = v9;
  }
  *(_DWORD *)(*(_QWORD *)&v174[3] + 36LL) = *(_DWORD *)(v9 + 196);
  v21 = *(_DWORD *)(v9 + 200);
  if ( *(_QWORD *)&v174[3] )
    *(_DWORD *)(*(_QWORD *)&v174[3] + 4LL) = v21;
  if ( v21 )
  {
    if ( v21 <= -1073738240 )
    {
      if ( v21 == -1073738240 )
      {
        v5 = -1073741637;
        goto LABEL_19;
      }
      if ( v21 == -2147483136 || v21 == -2147482880 || v21 == -2147482112 || v21 == -1073739264 )
      {
        v5 = -1073741811;
        goto LABEL_19;
      }
    }
    else
    {
      switch ( v21 )
      {
        case -1073676288:
          v5 = -1073741536;
          goto LABEL_19;
        case -1073737728:
          v5 = -1073741670;
          goto LABEL_19;
        case -1073713152:
          v5 = -1073741667;
          goto LABEL_19;
      }
    }
    v5 = -1073741823;
  }
LABEL_19:
  v176 = v5;
  if ( USBPORT_TxTrapMask )
  {
    v134 = 1;
    if ( !*(_DWORD *)(v9 + 196) )
      v134 = 3;
    if ( !*(_DWORD *)(v9 + 200) )
      v134 |= 0x10u;
    if ( *(_QWORD *)(v9 + 208) )
      v134 |= 4u;
    if ( v5 >= 0 )
      v134 |= 8u;
    if ( v134 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v134, (const void *)v9);
      DbgPrint("\tHcFdo %p\n", a1);
    }
  }
  if ( v5 < 0 )
  {
    ++v11[78];
    ++*(_DWORD *)(v19 + 5344);
  }
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 5304));
  v23 = *(_DWORD *)(v12 + 444);
  if ( v23 == 1 )
  {
    *(_DWORD *)(v19 + 5336) += *(_DWORD *)(v9 + 196);
    ++*(_DWORD *)(v19 + 5340);
    v11[76] += *(_DWORD *)(v9 + 196);
    ++v11[77];
LABEL_24:
    v181 = *(_DWORD *)(v9 + 196);
    goto LABEL_25;
  }
  if ( v23 )
  {
    v129 = v23 - 2;
    if ( !v129 )
    {
      *(_DWORD *)(v19 + 5312) += *(_DWORD *)(v9 + 196);
      ++*(_DWORD *)(v19 + 5316);
      v11[70] += *(_DWORD *)(v9 + 196);
      ++v11[71];
      goto LABEL_24;
    }
    if ( v129 == 1 )
    {
      *(_DWORD *)(v19 + 5328) += *(_DWORD *)(v9 + 196);
      ++*(_DWORD *)(v19 + 5332);
      v11[74] += *(_DWORD *)(v9 + 196);
      ++v11[75];
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)(v19 + 5320) += *(_DWORD *)(v9 + 196);
    v135 = 0;
    ++*(_DWORD *)(v19 + 5324);
    v11[72] += *(_DWORD *)(v9 + 196);
    ++v11[73];
    v136 = *(_QWORD *)&v174[3];
    v181 = 0;
    if ( *(_DWORD *)(*(_QWORD *)&v174[3] + 132LL) )
    {
      do
      {
        v137 = (_DWORD *)(v136 + 12LL * v135);
        v138 = v137[36];
        if ( v138 )
          v181 = v137[35] + v138;
        if ( v137[37] )
        {
          ++v11[79];
          ++*(_DWORD *)(v19 + 5348);
          v136 = *(_QWORD *)&v174[3];
        }
        ++v135;
      }
      while ( v135 < *(_DWORD *)(v136 + 132) );
    }
  }
LABEL_25:
  KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 5304), v22);
  v24 = a1[8];
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 1484025923;
    *(_QWORD *)(v25 + 8) = Irp;
    *(_QWORD *)(v25 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v25 + 24) = v176;
  }
  v26 = a1[8];
  if ( *(_DWORD *)v26 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  v27 = *(_DWORD *)(v9 + 116);
  *(_DWORD *)(v9 + 60) = *(_DWORD *)(v26 + 1372);
  *(_WORD *)(v9 + 64) = *(_WORD *)(v26 + 1364);
  *(_WORD *)(v9 + 66) = *(_WORD *)(v26 + 1366);
  *(_BYTE *)(v9 + 68) = *(_BYTE *)(v26 + 1368);
  v28 = a1[8];
  if ( *(_DWORD *)v28 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  v168 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v28 + 512));
  ObfReferenceObject(a1);
  *(_DWORD *)(v28 + 5960) = v27;
  if ( v27 )
    *(_QWORD *)(v28 + 5952) = v9;
  else
    *(_QWORD *)(v28 + 5952) = 0LL;
  v29 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)a1);
  if ( v29 )
    ObfDereferenceObject(v29);
  KeReleaseSpinLock((PKSPIN_LOCK)(v28 + 512), v168);
  if ( (*(_DWORD *)(v9 + 108) & 2) != 0 )
  {
    LOBYTE(v174[0]) = *(_DWORD *)(v9 + 128) == 2;
    v106 = a1[8];
    v187 = *(_QWORD *)(*(_QWORD *)(v9 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v9 + 384) + 44LL);
    if ( *(_QWORD *)(v106 + 40) )
    {
      v107 = *(_QWORD *)(v106 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v106 + 24)) & *(_DWORD *)(v106 + 32));
      *(_DWORD *)v107 = 1044802916;
      *(_QWORD *)(v107 + 8) = v187;
      *(_QWORD *)(v107 + 16) = v181;
      *(_QWORD *)(v107 + 24) = LOBYTE(v174[0]);
    }
    v186 = *(_QWORD *)(v19 + 2144);
    v184 = *(LPCGUID *)(*(_QWORD *)(v186 + 8) + 96LL);
    v108 = KfRaiseIrql(2u);
    v109 = *(_QWORD *)(v9 + 568);
    v110 = v108;
    v170 = v108;
    v111 = 0;
    if ( *(_DWORD *)(v9 + 560) )
    {
      v112 = v184;
      v113 = v178[0];
      do
      {
        v114 = a1[8];
        if ( *(_QWORD *)(v114 + 40) )
        {
          v115 = *(_QWORD *)(v114 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v114 + 24)) & *(_DWORD *)(v114 + 32));
          *(_DWORD *)v115 = 826699108;
          *(_QWORD *)(v115 + 8) = v109;
          *(_QWORD *)(v115 + 16) = v186;
          *(_QWORD *)(v115 + 24) = v111;
        }
        v116 = a1[8];
        if ( *(_QWORD *)(v116 + 40) )
        {
          v117 = *(_QWORD *)(v116 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v116 + 24)) & *(_DWORD *)(v116 + 32));
          *(_DWORD *)v117 = 843476324;
          *(_QWORD *)(v117 + 8) = *(_QWORD *)(v109 + 144);
          *(_QWORD *)(v117 + 16) = 0LL;
          *(_QWORD *)(v117 + 24) = 0LL;
        }
        if ( *(_QWORD *)(v109 + 144) )
        {
          *(_QWORD *)v192 = 0LL;
          TimeStampInMicroSeconds = 0LL;
          v194 = 0LL;
          if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
          {
            *(_QWORD *)v192 = USBPort_GetTimeStampInMicroSeconds();
            TimeStampInMicroSeconds = 0LL;
            v194 = 0LL;
          }
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))v112)(v186, *(_QWORD *)(v109 + 144), LOBYTE(v174[0]));
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && *(_QWORD *)v192 )
          {
            TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
            v194 = TimeStampInMicroSeconds - *(_QWORD *)v192;
          }
          v118 = EtwLoggingEnabled;
          *(_QWORD *)(v109 + 144) = 0LL;
          *(_DWORD *)v109 = 2019718005;
          ++v183[0];
          if ( v118 && EtwPerfLoggingEnabled )
            USBPORT_EtwWriteDmaExecutionTime(
              (int)a1,
              BugCheckParameter2,
              v113,
              (int)v192,
              &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME,
              Priority,
              (__int64)&v186,
              v161,
              (__int64)v183,
              v163,
              (__int64)v174,
              v165,
              (__int64)&v181,
              v166,
              (__int64)&v187,
              v167,
              (__int64)L"PUT_SGLIST");
        }
        ++v111;
        v109 += 152LL;
      }
      while ( v111 < *(_DWORD *)(v9 + 560) );
      v19 = *(_QWORD *)&v183[1];
      v110 = v170;
    }
    KeLowerIrql(v110);
    v119 = a1[8];
    if ( *(_DWORD *)v119 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v9 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v119 + 40) )
    {
      v120 = *(_QWORD *)(v119 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v119 + 24)) & *(_DWORD *)(v119 + 32));
      v30 = 0LL;
      *(_DWORD *)v120 = 1111780454;
      *(_QWORD *)(v120 + 8) = v9;
      *(_QWORD *)(v120 + 16) = 0LL;
      *(_QWORD *)(v120 + 24) = 0LL;
    }
    else
    {
      v30 = 0LL;
    }
    v121 = (__int64 **)(v9 + 400);
    while ( *v121 != (__int64 *)v121 )
    {
      v139 = *v121;
      v140 = **v121;
      if ( (__int64 **)(*v121)[1] != v121 || *(__int64 **)(v140 + 8) != v139 )
        __fastfail(3u);
      *v121 = (__int64 *)v140;
      *(_QWORD *)(v140 + 8) = v121;
      v141 = a1[8];
      if ( *(_QWORD *)(v141 + 40) )
      {
        v142 = *(_QWORD *)(v141 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v141 + 24)) & *(_DWORD *)(v141 + 32));
        *(_DWORD *)v142 = 1701604454;
        *(_QWORD *)(v142 + 8) = v9;
        *(_QWORD *)(v142 + 16) = v139;
        *(_QWORD *)(v142 + 24) = 0LL;
      }
      v143 = a1[8];
      v144 = (ULONG_PTR)(v139 - 1);
      if ( *(_QWORD *)(v143 + 40) )
      {
        v145 = *(_QWORD *)(v143 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v143 + 24)) & *(_DWORD *)(v143 + 32));
        *(_DWORD *)v145 = 1716011588;
        *(_QWORD *)(v145 + 8) = v9;
        *(_QWORD *)(v145 + 16) = v144;
        *(_QWORD *)(v145 + 24) = 0LL;
      }
      USBPORT_AssertSig(v144, *(_DWORD *)v144, 0x42427375u);
      memmove(*(void **)(v144 + 24), *(const void **)(v144 + 40), *(unsigned int *)(v144 + 32));
      ExFreePoolWithTag((PVOID)v144, 0x70627375u);
      v30 = 0LL;
    }
    v122 = a1[8];
    if ( *(_QWORD *)(v122 + 40) )
    {
      v123 = *(_QWORD *)(v122 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v122 + 24)) & *(_DWORD *)(v122 + 32));
      *(_DWORD *)v123 = 1180790116;
      *(_QWORD *)(v123 + 8) = v9;
      *(_QWORD *)(v123 + 16) = *(unsigned int *)(v9 + 560);
      *(_QWORD *)(v123 + 24) = 0LL;
    }
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_164;
  v30 = Irp;
  if ( Irp && g_IoGetActivityIdIrp && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, v195), v30 = Irp, ActivityIdIrp >= 0) )
    v32 = (const GUID *)v195;
  else
    v32 = 0LL;
  v184 = v32;
  v33 = *(unsigned __int16 *)(*(_QWORD *)&v174[3] + 2LL);
  if ( v33 != 50 && v33 != 8 )
  {
    if ( v33 == 9 )
    {
      if ( !*(_DWORD *)(v9 + 196) || *(_DWORD *)(v9 + 128) != 1 )
      {
        v39 = *(_QWORD *)v178;
        USBPORT_EtwWriteHcDeviceEndpointData3(
          (__int64)a1,
          BugCheckParameter2,
          *(__int64 *)v178,
          &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
          v32,
          (__int64)&Irp,
          v160,
          (__int64)&v174[3],
          v162,
          *(__int64 *)&v174[3],
          128);
        goto LABEL_51;
      }
      v130 = *(_QWORD *)(v9 + 384);
      v175 = 0;
      if ( (*(_BYTE *)(v130 + 10) & 5) != 0 )
        v131 = *(PVOID *)(v130 + 24);
      else
        v131 = MmMapLockedPagesSpecifyCache((PMDL)v130, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      if ( v131 )
      {
        if ( *(_DWORD *)(v9 + 196) >= 0x20u )
          v132 = 32;
        else
          v132 = *(_WORD *)(v9 + 196);
        v175 = v132;
      }
      v133 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER_DATA;
      goto LABEL_192;
    }
    if ( v33 == 10 )
    {
      v133 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER;
      v182 = *(_WORD *)(*(_QWORD *)&v174[3] + 132LL);
LABEL_192:
      v39 = *(_QWORD *)v178;
      USBPORT_EtwWriteHcDeviceEndpointData5(a1, BugCheckParameter2, *(_QWORD *)v178, v133, v32, &Irp);
      goto LABEL_51;
    }
LABEL_50:
    v39 = *(_QWORD *)v178;
    goto LABEL_51;
  }
  if ( (unsigned int)(*(_DWORD *)(v9 + 196) - 1) <= 0xFFFD && *(_DWORD *)(v9 + 128) == 1 )
  {
    v34 = *(_QWORD *)(v9 + 384);
    if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
    {
      v35 = *(_QWORD *)(v34 + 24);
    }
    else
    {
      v146 = MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v30 = Irp;
      v35 = (__int64)v146;
    }
    v36 = 0;
    v180[0] = 0;
    if ( v35 )
    {
      v36 = *(_WORD *)(v9 + 196);
      v180[0] = v36;
    }
    if ( !v30 )
    {
      v39 = *(_QWORD *)v178;
      USBPORT_EtwWriteHcDeviceEndpointData4(
        (_DWORD)a1,
        BugCheckParameter2,
        v178[0],
        0,
        BugCheckParameter4,
        (__int64)&v174[3],
        v160,
        *(__int64 *)&v174[3],
        v162,
        (__int64)v180,
        v164,
        v35,
        v36);
      goto LABEL_51;
    }
    v37 = *(_QWORD *)&v174[3];
    v38 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX_DATA;
    if ( *(_WORD *)(*(_QWORD *)&v174[3] + 2LL) == 8 )
      v38 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_DATA;
    v183[1] = v36;
    if ( !EtwEventEnabled(EtwRegHandle, v38) )
      goto LABEL_50;
    v209.Ptr = a1[8] + 5984;
    v226 = 0;
    v210 = BugCheckParameter2 + 480;
    *(_QWORD *)&v209.Size = 20LL;
    v212 = *(_QWORD *)v178 + 604LL;
    v214 = *(_QWORD *)v178 + 628LL;
    p_Irp = &Irp;
    v218 = &v174[3];
    v222 = v180;
    v225 = v183[1];
    v211 = 48LL;
    v213 = 24LL;
    v215 = 7LL;
    v217 = 8LL;
    v219 = 8LL;
    v220 = v37;
    v221 = 136LL;
    v223 = 2LL;
    v224 = v35;
    EtwWrite(EtwRegHandle, v38, v184, 9u, &v209);
LABEL_164:
    v39 = *(_QWORD *)v178;
    goto LABEL_51;
  }
  if ( v30 )
  {
    v124 = *(_QWORD *)&v174[3];
    v125 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
    if ( v33 == 8 )
      v125 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
    if ( EtwEventEnabled(EtwRegHandle, v125) )
    {
      v147 = a1[8] + 5984;
      *(_QWORD *)&UserData.Size = 20LL;
      UserData.Ptr = v147;
      v198 = 48LL;
      v197 = BugCheckParameter2 + 480;
      v199 = *(_QWORD *)v178 + 604LL;
      v201 = *(_QWORD *)v178 + 628LL;
      v203 = &Irp;
      v205 = &v174[3];
      v200 = 24LL;
      v202 = 7LL;
      v204 = 8LL;
      v206 = 8LL;
      v207 = v124;
      v208 = 136LL;
      EtwWrite(EtwRegHandle, v125, v32, 7u, &UserData);
    }
    goto LABEL_164;
  }
  v39 = *(_QWORD *)v178;
  USBPORT_EtwWriteHcDeviceEndpointData2(
    a1,
    BugCheckParameter2,
    *(_QWORD *)v178,
    &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
LABEL_51:
  if ( *(_BYTE *)(v9 + 69) )
  {
    if ( !*(_DWORD *)(v39 + 448) || *(_DWORD *)(v39 + 444) == 1 )
    {
      v148 = *(_DWORD *)(v9 + 196);
      if ( v148 )
        memmove(*(void **)(v9 + 96), *(const void **)(v9 + 72), v148);
    }
    IoFreeMdl(*(PMDL *)(v9 + 80));
    ExFreePoolWithTag(*(PVOID *)(v9 + 72), 0);
    *(_QWORD *)(v9 + 384) = *(_QWORD *)(v9 + 88);
    *(_QWORD *)(v9 + 80) = 0LL;
    *(_QWORD *)(v9 + 96) = 0LL;
    *(_QWORD *)(v9 + 88) = 0LL;
    *(_BYTE *)(v9 + 69) = 0;
  }
  if ( *(_BYTE *)(v19 + 5776) )
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v9, v39, v30, 0LL);
  if ( (*(_DWORD *)(v9 + 108) & 8) != 0 )
  {
    v40 = *(_QWORD *)(v39 + 696);
    if ( v40 && *(_QWORD *)(v40 + 8) == *(_QWORD *)(v9 + 384) )
    {
      *(_DWORD *)(v40 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v9 + 384));
      *(_QWORD *)(*(_QWORD *)&v174[3] + 48LL) = 0LL;
    }
  }
  v41 = *(_QWORD *)(v9 + 880);
  if ( v41 )
  {
    v42 = *(_QWORD *)(v39 + 696);
    if ( v42 && *(_QWORD *)(v42 + 56) == v41 )
    {
      *(_DWORD *)(v42 + 48) = 0;
    }
    else
    {
      v43 = *(_QWORD *)(v41 - 12);
      v44 = (_SLIST_ENTRY *)(v41 - 12);
      if ( v43 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v43 + 4));
        ++*(_DWORD *)(v43 + 44);
        if ( ExQueryDepthSList((PSLIST_HEADER)(v43 + 16)) >= *(_WORD *)(v43 + 32) )
        {
          ++*(_DWORD *)(v43 + 48);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v43 + 72))(v44, v43 + 16);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v43 + 16), v44);
        }
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v43 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v43 + 16));
          *(_QWORD *)(v43 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag((PVOID)(v41 - 12), 0x70627375u);
      }
    }
  }
  v45 = *(_DWORD *)(v9 + 108);
  v46 = *(_LIST_ENTRY ***)(v9 + 440);
  LODWORD(v184) = *(_DWORD *)(v9 + 196);
  v190 = *(void (__fastcall **)(ULONG_PTR *, _QWORD, __int64, _QWORD))(v9 + 240);
  v188 = *(_QWORD *)(v9 + 248);
  v183[1] = v45;
  v47 = *(_QWORD *)(*(_QWORD *)&v174[3] + 64LL);
  *(_QWORD *)(*(_QWORD *)&v174[3] + 64LL) = -1LL;
  v48 = a1[8];
  if ( *(_QWORD *)(v48 + 40) )
  {
    v49 = *(_QWORD *)(v48 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
    *(_DWORD *)v49 = 1920224341;
    *(_QWORD *)(v49 + 8) = v47;
    *(_QWORD *)(v49 + 16) = 0LL;
    *(_QWORD *)(v49 + 24) = v9;
  }
  v50 = Irp;
  if ( !Irp )
  {
    v126 = *(_QWORD *)(*(_QWORD *)v178 + 696LL);
    if ( v126 && *(_QWORD *)(v126 + 32) == v9 )
    {
      *(_DWORD *)(v126 + 24) = 0;
      v9 = 0LL;
    }
    goto LABEL_115;
  }
  v51 = 0LL;
  SpinLock = *(PKSPIN_LOCK *)(*(_QWORD *)(v19 + 1040) + 64LL);
  v52 = SpinLock + 64;
  v53 = KeAcquireSpinLockRaiseToDpc(SpinLock + 64);
  v54 = SpinLock[66];
  if ( (PKSPIN_LOCK)v54 == SpinLock + 66 )
  {
LABEL_266:
    if ( *((_DWORD *)SpinLock + 136) )
      v51 = SpinLock + 69;
  }
  else
  {
    while ( 1 )
    {
      v55 = *(_IRP **)(v54 + 32);
      v51 = (PKSPIN_LOCK)v54;
      if ( v55 == v50 )
      {
        if ( v55 )
          break;
      }
      v54 = *(_QWORD *)v54;
      v51 = 0LL;
      if ( (PKSPIN_LOCK)v54 == SpinLock + 66 )
        goto LABEL_266;
    }
    *(_BYTE *)(v54 + 49) = 1;
    *(_QWORD *)(v54 + 32) = 0LL;
  }
  KeReleaseSpinLock(v52, v53);
  v56 = a1[8];
  if ( *(_QWORD *)(v56 + 40) )
  {
    v57 = *(_QWORD *)(v56 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
    *(_DWORD *)v57 = 843281001;
    *(_QWORD *)(v57 + 8) = Irp;
    *(_QWORD *)(v57 + 16) = v51;
    *(_QWORD *)(v57 + 24) = 0LL;
  }
  v58 = v176;
  Irp->IoStatus.Status = v176;
  Irp->IoStatus.Information = 0LL;
  v59 = a1[8];
  if ( *(_QWORD *)(v59 + 40) )
  {
    v60 = *(_QWORD *)(v59 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
    *(_DWORD *)v60 = 1131442793;
    *(_QWORD *)(v60 + 8) = Irp;
    *(_QWORD *)(v60 + 16) = v58;
    *(_QWORD *)(v60 + 24) = *(_QWORD *)&v174[3];
  }
  v61 = *(_QWORD *)(*(_QWORD *)v178 + 696LL);
  if ( v61 && *(_QWORD *)(v61 + 32) == v9 )
  {
    *(_DWORD *)(v61 + 24) = 0;
    v9 = 0LL;
  }
  v62 = a1[8];
  v63 = *(_QWORD *)&v174[3];
  v169 = 0;
  if ( *(_DWORD *)v62 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v62, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v62 + 4672);
  v64 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v62 + 4672));
  v65 = a1[8];
  v171 = v64;
  if ( *(_QWORD *)(v65 + 40) )
  {
    v66 = _InterlockedDecrement((volatile signed __int32 *)(v65 + 24));
    v67 = BugCheckParameter2;
    v68 = *(_QWORD *)(v65 + 40) + 32LL * ((unsigned int)v66 & *(_DWORD *)(v65 + 32));
    *(_DWORD *)v68 = 728134244;
    *(_QWORD *)(v68 + 8) = v67;
    *(_QWORD *)(v68 + 16) = v63;
    *(_QWORD *)(v68 + 24) = 1415737941LL;
  }
  v69 = BugCheckParameter2;
  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v70 = (_QWORD *)(BugCheckParameter2 + 216);
  v71 = *(_QWORD **)(BugCheckParameter2 + 216);
  if ( v71 == (_QWORD *)(BugCheckParameter2 + 216) )
  {
LABEL_273:
    v149 = *(_DWORD *)(BugCheckParameter2 + 232);
    if ( v149 )
      *(_DWORD *)(BugCheckParameter2 + 232) = v149 - 1;
  }
  else
  {
    while ( 1 )
    {
      v72 = v71 - 4;
      v71 = (_QWORD *)*v71;
      if ( v72[2] == v63 && *((_DWORD *)v72 + 1) == 1415737941 )
        break;
      if ( v71 == v70 )
        goto LABEL_273;
    }
    v73 = v72[4];
    v74 = (_QWORD *)v72[5];
    v169 = 1;
    if ( *(_QWORD **)(v73 + 8) != v72 + 4 || (_QWORD *)*v74 != v72 + 4 )
      __fastfail(3u);
    *v74 = v73;
    *(_QWORD *)(v73 + 8) = v74;
    v75 = *((_BYTE *)v72 + 48);
    ExFreePoolWithTag(v72, 0x70627375u);
    v69 = BugCheckParameter2;
    if ( !v75 )
      goto LABEL_92;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(v69 + 48)) < 0 )
  {
    KeSetEvent((PRKEVENT)(v69 + 24), 0, 0);
    v69 = BugCheckParameter2;
  }
LABEL_92:
  if ( (_QWORD *)*v70 != v70 || *(_DWORD *)(v69 + 232) )
  {
    v76 = BugCheckParameter2;
    v77 = 0;
  }
  else
  {
    v77 = 1;
    USBPORT_SetDeviceHandleState((__int64)a1, v69, 32, 10);
    v76 = BugCheckParameter2;
    v150 = (_QWORD *)(BugCheckParameter2 + 160);
    v151 = *(_QWORD *)(BugCheckParameter2 + 160);
    v152 = *(_QWORD **)(BugCheckParameter2 + 168);
    if ( *(_QWORD *)(v151 + 8) != BugCheckParameter2 + 160 || (_QWORD *)*v152 != v150 )
      __fastfail(3u);
    *v152 = v151;
    *(_QWORD *)(v151 + 8) = v152;
    v150[1] = v150;
    *v150 = v150;
    *(_DWORD *)(v76 + 20) = 32;
  }
  KeReleaseSpinLock(SpinLock, v171);
  if ( v77 && v169 )
  {
    v153 = *(void **)(v76 + 472);
    if ( v153 )
    {
      ExFreePoolWithTag(v153, 0x70627375u);
      *(_QWORD *)(v76 + 472) = 0LL;
    }
    ExFreePoolWithTag((PVOID)v76, 0x70627375u);
  }
  v78 = KfRaiseIrql(2u);
  *(_QWORD *)v192 = 0LL;
  v79 = v78;
  TimeStampInMicroSeconds = 0LL;
  v194 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    *(_QWORD *)v192 = USBPort_GetTimeStampInMicroSeconds();
    TimeStampInMicroSeconds = 0LL;
    v194 = 0LL;
  }
  IofCompleteRequest(Irp, 0);
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) && *(_QWORD *)v192 )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v155 = L"IOCDPC_IO_COMPLETE_REQUEST";
    v194 = TimeStampInMicroSeconds - *(_QWORD *)v192;
    v156 = 0x7FFFLL;
    while ( *v155 )
    {
      ++v155;
      if ( !--v156 )
        goto LABEL_97;
    }
    v191 = 0x7FFF - v156;
    USBPORT_EtwWriteCodeExecutionTime(
      (_DWORD)a1,
      (unsigned int)v192,
      v154,
      (unsigned int)L"IOCDPC_IO_COMPLETE_REQUEST",
      (unsigned __int16)(2 * (0x7FFF - v156)));
  }
LABEL_97:
  KeLowerIrql(v79);
  v80 = a1[8];
  if ( *(_DWORD *)v80 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v80, 0x4F444648uLL, 0LL);
  v81 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v80 + 512));
  v172 = v81;
  *(_DWORD *)(v80 + 5960) = 0;
  *(_QWORD *)(v80 + 5952) = 0LL;
  v82 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, 0LL);
  if ( v82 )
  {
    ObfDereferenceObject(v82);
    v81 = v172;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v80 + 512), v81);
  if ( v51 )
  {
    v83 = v51[2];
    SpinLock = 0LL;
    v84 = *(_QWORD *)(v83 + 64);
    v85 = (KSPIN_LOCK *)(v84 + 512);
    v86 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v84 + 512));
    v87 = (KSPIN_LOCK *)(v84 + 552);
    v173 = v86;
    if ( v51 == (PKSPIN_LOCK)(v84 + 552) )
    {
      --*(_DWORD *)(v84 + 544);
    }
    else
    {
      v88 = *v51;
      v89 = (PKSPIN_LOCK *)v51[1];
      if ( *(PKSPIN_LOCK *)(*v51 + 8) != v51 || *v89 != v51 )
        __fastfail(3u);
      *v89 = (PKSPIN_LOCK)v88;
      *(_QWORD *)(v88 + 8) = v89;
      *v51 = 0LL;
      v51[1] = 0LL;
    }
    --*(_DWORD *)(v84 + 520);
    if ( *((_DWORD *)v51 + 7) == 1836348225 && --*(_DWORD *)(v84 + 524) == -1 )
    {
      KeSetEvent((PRKEVENT)(v84 + 776), 1, 0);
      v87 = (KSPIN_LOCK *)(v84 + 552);
    }
    if ( !*(_DWORD *)(v84 + 520) )
    {
      KeSetEvent((PRKEVENT)(v84 + 664), 1, 0);
      v87 = (KSPIN_LOCK *)(v84 + 552);
    }
    if ( *(_QWORD *)(v84 + 528) == v84 + 528 )
      v90 = (struct _KEVENT *)(v84 + 744);
    else
      v90 = (struct _KEVENT *)SpinLock;
    if ( *((_BYTE *)v51 + 48) )
    {
      ExFreePoolWithTag(v51, 0);
    }
    else if ( v51 != v87 )
    {
      memset(v51, 0, 0x38uLL);
    }
    KeReleaseSpinLock(v85, v173);
    if ( v90 )
      KeSetEvent(v90, 1, 0);
    LOWORD(v45) = v183[1];
  }
  else
  {
    LOWORD(v45) = v183[1];
  }
LABEL_115:
  v91 = Event;
  if ( Event )
  {
    v127 = a1[8];
    if ( *(_QWORD *)(v127 + 40) )
    {
      v128 = *(_QWORD *)(v127 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v127 + 24)) & *(_DWORD *)(v127 + 32));
      *(_DWORD *)v128 = 1447389043;
      *(_QWORD *)(v128 + 8) = v91;
      *(_QWORD *)(v128 + 16) = 0LL;
      *(_QWORD *)(v128 + 24) = 0LL;
    }
    KeSetEvent(v91, 1, 0);
  }
  if ( (v45 & 0x4000) != 0 )
  {
    v190(a1, *(_QWORD *)&v174[3], v188, (unsigned int)v176);
    LOBYTE(BugCheckParameter4) = 1;
    USBPORT_DereferenceDeviceHandle(a1, BugCheckParameter2, *(_QWORD *)&v174[3], 1701667667LL, BugCheckParameter4);
    ExFreePoolWithTag(*(PVOID *)&v174[3], 0x70627375u);
  }
  v92 = a1[8];
  if ( *(_DWORD *)v92 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v92, 0x4F444648uLL, 0LL);
  v93 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v92 + 4608));
  *(_DWORD *)(v92 + 4616) = 1;
  v94 = v93;
  v95 = (_DWORD *)a1[8];
  if ( *v95 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v95, 0x4F444648uLL, 0LL);
  v96 = (struct _KEVENT *)v46[3];
  if ( v46 == &v96[26].Header.WaitListHead.Blink )
  {
    Lock = v96[23].Header.Lock;
    if ( Lock )
      v96[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v97 = *v46;
    v98 = v46[1];
    if ( (_LIST_ENTRY **)(*v46)->Blink != v46 || (_LIST_ENTRY **)v98->Flink != v46 )
      __fastfail(3u);
    v98->Flink = v97;
    v97->Blink = v98;
    *v46 = 0LL;
    v46[1] = 0LL;
    ExFreePoolWithTag(v46, 0x70627375u);
  }
  if ( v96[21].Header.WaitListHead.Flink == &v96[21].Header.WaitListHead && !v96[23].Header.LockNV )
    KeSetEvent(v96 + 22, 0, 0);
  v99 = a1[8];
  if ( *(_DWORD *)v99 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v99 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v99 + 4608), v94);
  v100 = a1[8];
  if ( *(_QWORD *)(v100 + 40) )
  {
    v101 = _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 24), 0xFFFFFFFF);
    v102 = (unsigned int)v184;
    v103 = *(_QWORD *)(v100 + 40) + 32LL * ((unsigned int)(v101 - 1) & *(_DWORD *)(v100 + 32));
    *(_DWORD *)v103 = 1415934566;
    *(_QWORD *)(v103 + 8) = v9;
    *(_QWORD *)(v103 + 16) = v102;
    *(_QWORD *)(v103 + 24) = 0LL;
  }
  if ( v9 )
  {
    v104 = (_SLIST_ENTRY *)(v9 - 12);
    v105 = *(_QWORD *)(v9 - 12);
    if ( v105 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v105 + 4));
      ++*(_DWORD *)(v105 + 44);
      if ( ExQueryDepthSList((PSLIST_HEADER)(v105 + 16)) >= *(_WORD *)(v105 + 32) )
      {
        ++*(_DWORD *)(v105 + 48);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v105 + 72))(v104, v105 + 16);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v105 + 16), v104);
      }
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v105 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v105 + 16));
        *(_QWORD *)(v105 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag(v104, 0x70627375u);
    }
  }
}
