/*
 * XREFs of IpFlcAddInterface @ 0x1C0009FD0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     IppQueryInterface @ 0x1C000C4B4 (IppQueryInterface.c)
 *     IppSetOffloadEncapsulation @ 0x1C000CF3C (IppSetOffloadEncapsulation.c)
 *     IppFindOrCreateCompartmentById @ 0x1C000D090 (IppFindOrCreateCompartmentById.c)
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C001C21C (IppValidateSetAllInterfaceParametersHelper.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C016628C (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppSetFLForwardingState @ 0x1C0167960 (IppSetFLForwardingState.c)
 *     WPP_SF_Dsdc @ 0x1C0168734 (WPP_SF_Dsdc.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  int *v2; // rbx
  unsigned int *v3; // rcx
  __int64 v4; // r8
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 CompartmentById; // r15
  int AllParameters; // r14d
  bool v9; // r13
  int v10; // edx
  int v11; // r10d
  int v12; // r9d
  int v13; // r8d
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl
  char v18; // cl
  char v19; // cl
  int v20; // eax
  char v21; // cl
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // r8d
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  char v31; // cl
  char v32; // cl
  int v33; // eax
  char v34; // cl
  char v35; // cl
  char v36; // cl
  int v37; // eax
  char v38; // cl
  __int64 v39; // r9
  char v40; // cl
  __int64 v41; // r8
  char *Interface; // rbx
  const GUID *v43; // r8
  const GUID *v44; // r9
  char v45; // al
  const GUID *v46; // r9
  int *v47; // rdx
  __int64 v48; // r14
  _QWORD *v49; // r13
  KIRQL v50; // r12
  _QWORD *v51; // r15
  _QWORD *v52; // rdi
  __int64 v53; // r8
  unsigned __int64 v54; // rdx
  signed __int32 v55; // eax
  void (__fastcall *v56)(_QWORD *, _BYTE *); // rax
  __int64 *v58; // rax
  int *v59; // rcx
  __int64 *v60; // rax
  int *v61; // rcx
  __int64 v62; // rdx
  bool v63; // [rsp+68h] [rbp-A0h] BYREF
  bool v64; // [rsp+69h] [rbp-9Fh] BYREF
  bool v65; // [rsp+6Ah] [rbp-9Eh] BYREF
  int v66; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v67; // [rsp+70h] [rbp-98h] BYREF
  int v68; // [rsp+74h] [rbp-94h] BYREF
  int v69; // [rsp+78h] [rbp-90h] BYREF
  int v70; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v71; // [rsp+80h] [rbp-88h] BYREF
  int v72; // [rsp+84h] [rbp-84h] BYREF
  int v73; // [rsp+88h] [rbp-80h] BYREF
  int v74; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v75; // [rsp+90h] [rbp-78h] BYREF
  int v76; // [rsp+94h] [rbp-74h] BYREF
  int v77; // [rsp+98h] [rbp-70h] BYREF
  int v78; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v79; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v83[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v85[40]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v86[30]; // [rsp+128h] [rbp+20h] BYREF
  char pData[32]; // [rsp+218h] [rbp+110h] BYREF
  int *v88; // [rsp+238h] [rbp+130h]
  __int64 v89; // [rsp+240h] [rbp+138h]
  char *v90; // [rsp+248h] [rbp+140h]
  __int64 v91; // [rsp+250h] [rbp+148h]
  int *v92; // [rsp+258h] [rbp+150h]
  __int64 v93; // [rsp+260h] [rbp+158h]
  int *v94; // [rsp+268h] [rbp+160h]
  __int64 v95; // [rsp+270h] [rbp+168h]
  int *v96; // [rsp+278h] [rbp+170h]
  __int64 v97; // [rsp+280h] [rbp+178h]
  bool *v98; // [rsp+288h] [rbp+180h]
  __int64 v99; // [rsp+290h] [rbp+188h]
  int *v100; // [rsp+298h] [rbp+190h]
  __int64 v101; // [rsp+2A0h] [rbp+198h]
  char v102[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  int *v103; // [rsp+2C8h] [rbp+1C0h]
  __int64 v104; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v105; // [rsp+2D8h] [rbp+1D0h]
  __int64 v106; // [rsp+2E0h] [rbp+1D8h]
  int *v107; // [rsp+2E8h] [rbp+1E0h]
  __int64 v108; // [rsp+2F0h] [rbp+1E8h]
  int *v109; // [rsp+2F8h] [rbp+1F0h]
  __int64 v110; // [rsp+300h] [rbp+1F8h]
  bool *v111; // [rsp+308h] [rbp+200h]
  __int64 v112; // [rsp+310h] [rbp+208h]
  int *v113; // [rsp+318h] [rbp+210h]
  __int64 v114; // [rsp+320h] [rbp+218h]
  char v115[32]; // [rsp+328h] [rbp+220h] BYREF
  int *v116; // [rsp+348h] [rbp+240h]
  __int64 v117; // [rsp+350h] [rbp+248h]
  __int64 *v118; // [rsp+358h] [rbp+250h]
  __int64 v119; // [rsp+360h] [rbp+258h]
  int *v120; // [rsp+368h] [rbp+260h]
  __int64 v121; // [rsp+370h] [rbp+268h]
  int *v122; // [rsp+378h] [rbp+270h]
  __int64 v123; // [rsp+380h] [rbp+278h]
  bool *v124; // [rsp+388h] [rbp+280h]
  __int64 v125; // [rsp+390h] [rbp+288h]
  int *v126; // [rsp+398h] [rbp+290h]
  __int64 v127; // [rsp+3A0h] [rbp+298h]

  v80 = *(_QWORD *)(a1 + 8);
  v2 = *(int **)(v80 + 64);
  v79 = 0LL;
  memset(v86, 0, sizeof(v86));
  v3 = *(unsigned int **)(a1 + 32);
  v4 = v3[9] >> 14;
  LOBYTE(v4) = (v3[9] & 0x4000) != 0;
  CompartmentById = IppFindOrCreateCompartmentById(v2, *v3, v4);
  if ( !CompartmentById )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dsdc(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 32),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        *((_QWORD *)v2 + 1),
        **(_DWORD **)(a1 + 32),
        (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x4000) != 0);
    }
    if ( hProvider > 5u
      && (qword_1C01EFB60 & 0x200000000000LL) != 0
      && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
    {
      v58 = *(__int64 **)(a1 + 24);
      v66 = -1073741670;
      v80 = *v58;
      v59 = *(int **)(a1 + 32);
      v67 = v59[5];
      v68 = v59[6];
      v63 = (v59[9] & 0x1000) != 0;
      v69 = *v59;
      v103 = &v66;
      v105 = &v80;
      v107 = &v67;
      v109 = &v68;
      v111 = &v63;
      v113 = &v69;
      v104 = 4LL;
      v106 = 8LL;
      v108 = 4LL;
      v110 = 4LL;
      v112 = 1LL;
      v114 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C2DC0, v5, v6, 8u, (EVENT_DATA_DESCRIPTOR *)v102);
    }
    return 3221225626LL;
  }
  v79 = **(_QWORD **)(a1 + 24);
  memset(v86, 255, sizeof(v86));
  v86[4] = 0LL;
  LODWORD(v86[5]) = 0;
  LODWORD(v86[15]) = 0;
  LODWORD(v86[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *((_QWORD *)v2 + 4), 7LL, &v79, 8, v86, 240, 0LL, 0, 0LL, 0);
  v9 = AllParameters >= 0;
  if ( v2 == &Ipv4Global && *((const NPI_MODULEID **)v2 + 4) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v79, &Ipv4InterfaceRegKeyMapping, 7LL, v86);
    if ( AllParameters < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids,
          (unsigned int)AllParameters);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_bc7484cd40b731e8b46aba876be08015_Traceguids);
    }
  }
  if ( AllParameters >= 0 || v9 )
    AllParameters = IppValidateSetAllInterfaceParametersHelper(v2, *(_QWORD *)(a1 + 32), v86, 0LL);
  if ( AllParameters < 0 )
  {
    memset(v86, 255, sizeof(v86));
    v10 = 0;
    v86[4] = 0LL;
    LODWORD(v86[27]) = 0;
    v13 = 0;
    v12 = 0;
    LODWORD(v86[5]) = 0;
    v11 = 0;
    LODWORD(v86[15]) = 0;
  }
  else
  {
    v10 = v86[27];
    v11 = v86[5];
    v12 = HIDWORD(v86[4]);
    v13 = v86[4];
  }
  if ( LODWORD(v86[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x100) != 0 )
      LODWORD(v86[6]) = v2[4412];
    else
      LODWORD(v86[6]) = 0;
  }
  if ( HIDWORD(v86[6]) == -1 )
    HIDWORD(v86[6]) = 500 * v2[4413];
  v14 = v86[0];
  if ( LOBYTE(v86[0]) == 0xFF )
    v14 = 0;
  LOBYTE(v86[0]) = v14;
  if ( BYTE2(v86[1]) == 0xFF )
    BYTE2(v86[1]) = v2[16] == 2;
  if ( BYTE3(v86[1]) == 0xFF )
    BYTE3(v86[1]) = v2[16] == 2;
  v15 = BYTE4(v86[1]);
  if ( BYTE4(v86[1]) == 0xFF )
    v15 = 0;
  BYTE4(v86[1]) = v15;
  if ( BYTE1(v86[0]) == 0xFF )
    BYTE1(v86[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v16 = BYTE5(v86[28]);
  if ( BYTE5(v86[28]) == 0xFF )
    v16 = 0;
  BYTE5(v86[28]) = v16;
  if ( BYTE2(v86[0]) == 0xFF )
    BYTE2(v86[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v86[0]) == 0xFF )
    BYTE3(v86[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v86[0]) == 0xFF )
    BYTE4(v86[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v86[0]) == 0xFF )
    BYTE5(v86[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x40) != 0;
  if ( HIDWORD(v86[2]) == -1 )
    HIDWORD(v86[2]) = v2[17];
  v17 = BYTE1(v86[1]);
  if ( BYTE1(v86[1]) == 0xFF )
    v17 = 0;
  BYTE1(v86[1]) = v17;
  v18 = v86[1];
  if ( LOBYTE(v86[1]) == 0xFF )
    v18 = 0;
  LOBYTE(v86[1]) = v18;
  v19 = HIBYTE(v86[0]);
  v20 = v86[3];
  if ( HIBYTE(v86[0]) == 0xFF )
    v19 = 0;
  HIBYTE(v86[0]) = v19;
  if ( LODWORD(v86[3]) == -1 )
    v20 = 0;
  LODWORD(v86[3]) = v20;
  v21 = BYTE6(v86[0]);
  v22 = HIDWORD(v86[3]);
  if ( BYTE6(v86[0]) == 0xFF )
    v21 = 1;
  BYTE6(v86[0]) = v21;
  if ( HIDWORD(v86[3]) == -1 )
    v22 = 0;
  HIDWORD(v86[3]) = v22;
  v23 = v86[28];
  if ( LODWORD(v86[28]) == -1 )
    v23 = 1;
  LODWORD(v86[28]) = v23;
  if ( !v13 )
    v13 = 30000;
  LODWORD(v86[4]) = v13;
  if ( !v12 )
    v12 = 1000;
  HIDWORD(v86[4]) = v12;
  if ( !v11 )
    v11 = 600000;
  LODWORD(v86[5]) = v11;
  if ( HIDWORD(v86[5]) == -1 )
  {
    if ( v2[4402] == -1 )
      HIDWORD(v86[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v86[5]) = v2[4402];
  }
  v24 = 0LL;
  if ( !v10 )
    v10 = 1000;
  LODWORD(v86[27]) = v10;
  v25 = *(_QWORD *)(a1 + 24);
  v26 = *(_DWORD *)(v25 + 8);
  do
  {
    if ( *((_DWORD *)&v86[7] + v24) == -1 )
    {
      v27 = 1;
      if ( v24 <= 3 )
        v27 = v26;
      *((_DWORD *)&v86[7] + v24) = v27;
    }
    ++v24;
  }
  while ( v24 < 16 );
  v28 = HIDWORD(v86[15]);
  if ( HIDWORD(v86[15]) == -1 )
    v28 = 0;
  HIDWORD(v86[15]) = v28;
  v29 = v86[16];
  if ( LODWORD(v86[16]) == -1 )
    v29 = 0;
  LODWORD(v86[16]) = v29;
  v30 = HIDWORD(v86[16]);
  if ( HIDWORD(v86[16]) == -1 )
    v30 = 0;
  HIDWORD(v86[16]) = v30;
  v31 = v86[19];
  if ( LOBYTE(v86[19]) == 0xFF )
    v31 = 0;
  LOBYTE(v86[19]) = v31;
  v32 = BYTE5(v86[20]);
  v33 = HIDWORD(v86[19]);
  if ( BYTE5(v86[20]) == 0xFF )
    v32 = 0;
  BYTE5(v86[20]) = v32;
  if ( HIDWORD(v86[19]) == -1 )
    v33 = 1800;
  HIDWORD(v86[19]) = v33;
  v34 = v86[20];
  if ( LOBYTE(v86[20]) == 0xFF )
    v34 = 1;
  LOBYTE(v86[20]) = v34;
  v35 = BYTE2(v86[20]);
  if ( BYTE2(v86[20]) == 0xFF )
    v35 = 0;
  BYTE2(v86[20]) = v35;
  v36 = BYTE3(v86[20]);
  v37 = v86[23];
  if ( BYTE3(v86[20]) == 0xFF )
    v36 = 0;
  BYTE3(v86[20]) = v36;
  if ( LODWORD(v86[23]) == -1 )
    v37 = 3;
  LODWORD(v86[23]) = v37;
  v38 = BYTE5(v86[27]);
  if ( BYTE5(v86[27]) == 0xFF )
    v38 = 0;
  BYTE5(v86[27]) = v38;
  if ( BYTE4(v86[28]) == 0xFF )
    BYTE4(v86[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x2000) != 0;
  if ( BYTE6(v86[28]) == 0xFF )
    BYTE6(v86[28]) = *((_BYTE *)v2 + 17628);
  if ( HIBYTE(v86[28]) == 0xFF )
    HIBYTE(v86[28]) = v2 == &Ipv6Global;
  v39 = *(_QWORD *)(a1 + 16);
  v40 = v86[29];
  v41 = *(_QWORD *)(a1 + 32);
  if ( LOBYTE(v86[29]) == 0xFF )
    v40 = 1;
  LOBYTE(v86[29]) = v40;
  Interface = (char *)IppCreateInterface(CompartmentById, v25, v41, v39, v80, (__int64)v86);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( hProvider > 5u
      && (qword_1C01EFB60 & 0x200000000000LL) != 0
      && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
    {
      v60 = *(__int64 **)(a1 + 24);
      v70 = -1073741670;
      v82 = *v60;
      v61 = *(int **)(a1 + 32);
      v71 = v61[5];
      v72 = v61[6];
      v64 = (v61[9] & 0x1000) != 0;
      v73 = *v61;
      v116 = &v70;
      v118 = &v82;
      v120 = &v71;
      v122 = &v72;
      v124 = &v64;
      v126 = &v73;
      v117 = 4LL;
      v119 = 8LL;
      v121 = 4LL;
      v123 = 4LL;
      v125 = 1LL;
      v127 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C2D4F, v43, v44, 8u, (EVENT_DATA_DESCRIPTOR *)v115);
    }
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (Interface[400] & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Interface + 48, &LockHandle);
    while ( *((_DWORD *)Interface + 98) )
      ;
    LOBYTE(v62) = 1;
    IppSetFLForwardingState(Interface, v62);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (Interface[402] & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Interface + 48, &LockHandle);
    while ( *((_DWORD *)Interface + 98) )
      ;
    IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Interface + 48, &LockHandle);
  while ( *((_DWORD *)Interface + 98) )
    ;
  v45 = Interface[402];
  if ( (v45 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    Interface[402] = v45 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( hProvider > 5u
    && (qword_1C01EFB60 & 0x200000000000LL) != 0
    && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
  {
    v47 = (int *)*((_QWORD *)Interface + 5);
    v74 = *((_DWORD *)Interface + 2);
    v75 = v47[5];
    v76 = v47[6];
    v77 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)Interface + 40LL) + 28LL);
    v65 = (v47[9] & 0x1000) != 0;
    v78 = *v47;
    v88 = &v74;
    v92 = &v75;
    v94 = &v76;
    v96 = &v77;
    v98 = &v65;
    v100 = &v78;
    v89 = 4LL;
    v90 = Interface + 52;
    v91 = 16LL;
    v93 = 4LL;
    v95 = 4LL;
    v97 = 4LL;
    v99 = 1LL;
    v101 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1C01C2CC3,
      (LPCGUID)(Interface + 52),
      v46,
      9u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v48 = *(_QWORD *)(*(_QWORD *)Interface + 40LL);
  memset(v85, 0, sizeof(v85));
  IppQueryInterface(Interface, v85);
  v49 = (_QWORD *)(v48 + 480);
  v50 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v48 + 464));
  v51 = *(_QWORD **)(v48 + 480);
  if ( (_QWORD *)*v49 != v49 )
  {
    do
    {
      v52 = v51 - 2;
      v53 = *(v51 - 2);
      v54 = (unsigned __int64)*(unsigned __int16 *)(v51[3] + 4LL) << 6;
      while ( 1 )
      {
        v55 = *(_DWORD *)(v54 + v53 + 548);
        if ( (v55 & 1) != 0 )
          break;
        if ( v55 == _InterlockedCompareExchange((volatile signed __int32 *)(v54 + v53 + 548), v55 + 2, v55) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v48 + 472));
          KeLowerIrql(v50);
          v83[0] = v52[4];
          v83[1] = Interface;
          v56 = *(void (__fastcall **)(_QWORD *, _BYTE *))(v52[5] + 40LL);
          if ( v56 )
            v56(v83, v85);
          v50 = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)(v48 + 472), 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v48 + 464)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v48 + 472));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v48 + 464), &v84);
            _InterlockedAdd((volatile signed __int32 *)(v48 + 472), 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
          }
          if ( _InterlockedExchangeAdd(
                 (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v52[5] + 4LL) << 6) + *v52 + 548),
                 0xFFFFFFFE) == 3 )
          {
            if ( KeGetCurrentIrql() )
              IoQueueWorkItem((PIO_WORKITEM)v52[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v51 - 2);
            else
              IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v51 - 2);
          }
          break;
        }
      }
      v51 = (_QWORD *)*v51;
    }
    while ( v51 != v49 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(v48 + 472));
  KeLowerIrql(v50);
  IppNotifyInterfaceChange((__int64)Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface(Interface);
  return 0LL;
}
