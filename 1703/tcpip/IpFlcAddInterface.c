/*
 * XREFs of IpFlcAddInterface @ 0x1C008CEC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00875A4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 *     IppSetOffloadEncapsulation @ 0x1C008D5A0 (IppSetOffloadEncapsulation.c)
 *     IppCreateInterface @ 0x1C008D81C (IppCreateInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008E328 (IppFindOrCreateCompartmentById.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C008EFB4 (IppValidateSetAllInterfaceParametersHelper.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C015C07C (IppAddFlAllMulticastReferenceUnderLock.c)
 *     WPP_SF_Dsdc @ 0x1C015DFE0 (WPP_SF_Dsdc.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  int *v2; // rbx
  __int64 CompartmentById; // r15
  int AllParameters; // r14d
  bool v5; // r13
  int v6; // edx
  int v7; // r10d
  int v8; // r9d
  int v9; // r8d
  char v10; // cl
  char v11; // cl
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  int v16; // eax
  char v17; // cl
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // r8d
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  char v27; // cl
  char v28; // cl
  int v29; // eax
  char v30; // cl
  char v31; // cl
  char v32; // cl
  int v33; // eax
  char v34; // cl
  char *Interface; // rbx
  char v36; // al
  const GUID *v37; // r9
  int *v38; // rdx
  const GUID *v40; // r8
  const GUID *v41; // r9
  __int64 *v42; // rax
  int *v43; // rcx
  __int64 *v44; // rax
  int *v45; // rcx
  const GUID *v46; // r8
  const GUID *v47; // r9
  bool v48; // [rsp+68h] [rbp-A0h] BYREF
  bool v49; // [rsp+69h] [rbp-9Fh] BYREF
  bool v50; // [rsp+6Ah] [rbp-9Eh] BYREF
  int v51; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v52; // [rsp+70h] [rbp-98h] BYREF
  int v53; // [rsp+74h] [rbp-94h] BYREF
  int v54; // [rsp+78h] [rbp-90h] BYREF
  int v55; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v56; // [rsp+80h] [rbp-88h] BYREF
  int v57; // [rsp+84h] [rbp-84h] BYREF
  int v58; // [rsp+88h] [rbp-80h] BYREF
  int v59; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v60; // [rsp+90h] [rbp-78h] BYREF
  int v61; // [rsp+94h] [rbp-74h] BYREF
  int v62; // [rsp+98h] [rbp-70h] BYREF
  int v63; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v64; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v68[30]; // [rsp+D8h] [rbp-30h] BYREF
  char pData[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v70; // [rsp+1E8h] [rbp+E0h]
  __int64 v71; // [rsp+1F0h] [rbp+E8h]
  char *v72; // [rsp+1F8h] [rbp+F0h]
  __int64 v73; // [rsp+200h] [rbp+F8h]
  int *v74; // [rsp+208h] [rbp+100h]
  __int64 v75; // [rsp+210h] [rbp+108h]
  int *v76; // [rsp+218h] [rbp+110h]
  __int64 v77; // [rsp+220h] [rbp+118h]
  int *v78; // [rsp+228h] [rbp+120h]
  __int64 v79; // [rsp+230h] [rbp+128h]
  bool *v80; // [rsp+238h] [rbp+130h]
  __int64 v81; // [rsp+240h] [rbp+138h]
  int *v82; // [rsp+248h] [rbp+140h]
  __int64 v83; // [rsp+250h] [rbp+148h]
  char v84[32]; // [rsp+268h] [rbp+160h] BYREF
  int *v85; // [rsp+288h] [rbp+180h]
  __int64 v86; // [rsp+290h] [rbp+188h]
  __int64 *v87; // [rsp+298h] [rbp+190h]
  __int64 v88; // [rsp+2A0h] [rbp+198h]
  int *v89; // [rsp+2A8h] [rbp+1A0h]
  __int64 v90; // [rsp+2B0h] [rbp+1A8h]
  int *v91; // [rsp+2B8h] [rbp+1B0h]
  __int64 v92; // [rsp+2C0h] [rbp+1B8h]
  bool *v93; // [rsp+2C8h] [rbp+1C0h]
  __int64 v94; // [rsp+2D0h] [rbp+1C8h]
  int *v95; // [rsp+2D8h] [rbp+1D0h]
  __int64 v96; // [rsp+2E0h] [rbp+1D8h]
  char v97[32]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int *v98; // [rsp+318h] [rbp+210h]
  __int64 v99; // [rsp+320h] [rbp+218h]
  __int64 *v100; // [rsp+328h] [rbp+220h]
  __int64 v101; // [rsp+330h] [rbp+228h]
  int *v102; // [rsp+338h] [rbp+230h]
  __int64 v103; // [rsp+340h] [rbp+238h]
  int *v104; // [rsp+348h] [rbp+240h]
  __int64 v105; // [rsp+350h] [rbp+248h]
  bool *v106; // [rsp+358h] [rbp+250h]
  __int64 v107; // [rsp+360h] [rbp+258h]
  int *v108; // [rsp+368h] [rbp+260h]
  __int64 v109; // [rsp+370h] [rbp+268h]

  v65 = *(_QWORD *)(a1 + 8);
  v2 = *(int **)(v65 + 64);
  v64 = 0LL;
  memset(v68, 0, 0xE8uLL);
  CompartmentById = IppFindOrCreateCompartmentById(
                      v2,
                      **(unsigned int **)(a1 + 32),
                      (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) >> 14) & 1);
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
        (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x4000) != 0);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v42 = *(__int64 **)(a1 + 24);
      v51 = -1073741670;
      v65 = *v42;
      v43 = *(int **)(a1 + 32);
      v52 = v43[5];
      v53 = v43[6];
      v48 = (v43[10] & 0x1000) != 0;
      v54 = *v43;
      v85 = &v51;
      v87 = &v65;
      v89 = &v52;
      v91 = &v53;
      v93 = &v48;
      v95 = &v54;
      v86 = 4LL;
      v88 = 8LL;
      v90 = 4LL;
      v92 = 4LL;
      v94 = 1LL;
      v96 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AEF0D, v40, v41, 8u, (EVENT_DATA_DESCRIPTOR *)v84);
    }
    return 3221225626LL;
  }
  v64 = **(_QWORD **)(a1 + 24);
  memset(v68, 255, 0xE8uLL);
  v68[4] = 0LL;
  LODWORD(v68[5]) = 0;
  LODWORD(v68[15]) = 0;
  LODWORD(v68[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *((_QWORD *)v2 + 4), 7LL, &v64, 8, v68, 232, 0LL, 0, 0LL, 0);
  v5 = AllParameters >= 0;
  if ( v2 == &Ipv4Global && *((const NPI_MODULEID **)v2 + 4) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v64, &Ipv4InterfaceRegKeyMapping, 7LL, v68);
    if ( AllParameters < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_eee73c233e84378df93a46d9c10093cf_Traceguids,
          (unsigned int)AllParameters);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_eee73c233e84378df93a46d9c10093cf_Traceguids);
    }
  }
  if ( AllParameters >= 0 || v5 )
    AllParameters = IppValidateSetAllInterfaceParametersHelper(v2, *(_QWORD *)(a1 + 32), v68, 0LL);
  if ( AllParameters < 0 )
  {
    memset(v68, 255, 0xE8uLL);
    v6 = 0;
    v68[4] = 0LL;
    LODWORD(v68[27]) = 0;
    v9 = 0;
    v8 = 0;
    LODWORD(v68[5]) = 0;
    v7 = 0;
    LODWORD(v68[15]) = 0;
  }
  else
  {
    v6 = v68[27];
    v7 = v68[5];
    v8 = HIDWORD(v68[4]);
    v9 = v68[4];
  }
  if ( LODWORD(v68[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x100) != 0 )
      LODWORD(v68[6]) = v2[4413];
    else
      LODWORD(v68[6]) = 0;
  }
  if ( HIDWORD(v68[6]) == -1 )
    HIDWORD(v68[6]) = 500 * v2[4414];
  v10 = v68[0];
  if ( LOBYTE(v68[0]) == 0xFF )
    v10 = 0;
  LOBYTE(v68[0]) = v10;
  if ( BYTE2(v68[1]) == 0xFF )
    BYTE2(v68[1]) = v2[16] == 2;
  if ( BYTE3(v68[1]) == 0xFF )
    BYTE3(v68[1]) = v2[16] == 2;
  v11 = BYTE4(v68[1]);
  if ( BYTE4(v68[1]) == 0xFF )
    v11 = 0;
  BYTE4(v68[1]) = v11;
  if ( BYTE1(v68[0]) == 0xFF )
    BYTE1(v68[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v12 = BYTE5(v68[28]);
  if ( BYTE5(v68[28]) == 0xFF )
    v12 = 0;
  BYTE5(v68[28]) = v12;
  if ( BYTE2(v68[0]) == 0xFF )
    BYTE2(v68[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v68[0]) == 0xFF )
    BYTE3(v68[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v68[0]) == 0xFF )
    BYTE4(v68[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v68[0]) == 0xFF )
    BYTE5(v68[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x40) != 0;
  if ( HIDWORD(v68[2]) == -1 )
    HIDWORD(v68[2]) = v2[17];
  v13 = BYTE1(v68[1]);
  if ( BYTE1(v68[1]) == 0xFF )
    v13 = 0;
  BYTE1(v68[1]) = v13;
  v14 = v68[1];
  if ( LOBYTE(v68[1]) == 0xFF )
    v14 = 0;
  LOBYTE(v68[1]) = v14;
  v15 = HIBYTE(v68[0]);
  v16 = v68[3];
  if ( HIBYTE(v68[0]) == 0xFF )
    v15 = 0;
  HIBYTE(v68[0]) = v15;
  if ( LODWORD(v68[3]) == -1 )
    v16 = 0;
  LODWORD(v68[3]) = v16;
  v17 = BYTE6(v68[0]);
  v18 = HIDWORD(v68[3]);
  if ( BYTE6(v68[0]) == 0xFF )
    v17 = 1;
  BYTE6(v68[0]) = v17;
  if ( HIDWORD(v68[3]) == -1 )
    v18 = 0;
  HIDWORD(v68[3]) = v18;
  v19 = v68[28];
  if ( LODWORD(v68[28]) == -1 )
    v19 = 1;
  LODWORD(v68[28]) = v19;
  if ( !v9 )
    v9 = 30000;
  LODWORD(v68[4]) = v9;
  if ( !v8 )
    v8 = 1000;
  HIDWORD(v68[4]) = v8;
  if ( !v7 )
    v7 = 600000;
  LODWORD(v68[5]) = v7;
  if ( HIDWORD(v68[5]) == -1 )
  {
    if ( v2[4402] == -1 )
      HIDWORD(v68[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v68[5]) = v2[4402];
  }
  v20 = 0LL;
  if ( !v6 )
    v6 = 1000;
  LODWORD(v68[27]) = v6;
  v21 = *(_QWORD *)(a1 + 24);
  v22 = *(_DWORD *)(v21 + 8);
  do
  {
    if ( *((_DWORD *)&v68[7] + v20) == -1 )
    {
      v23 = 1;
      if ( v20 <= 3 )
        v23 = v22;
      *((_DWORD *)&v68[7] + v20) = v23;
    }
    ++v20;
  }
  while ( v20 < 16 );
  v24 = HIDWORD(v68[15]);
  if ( HIDWORD(v68[15]) == -1 )
    v24 = 0;
  HIDWORD(v68[15]) = v24;
  v25 = v68[16];
  if ( LODWORD(v68[16]) == -1 )
    v25 = 0;
  LODWORD(v68[16]) = v25;
  v26 = HIDWORD(v68[16]);
  if ( HIDWORD(v68[16]) == -1 )
    v26 = 0;
  HIDWORD(v68[16]) = v26;
  v27 = v68[19];
  if ( LOBYTE(v68[19]) == 0xFF )
    v27 = 0;
  LOBYTE(v68[19]) = v27;
  v28 = BYTE5(v68[20]);
  v29 = HIDWORD(v68[19]);
  if ( BYTE5(v68[20]) == 0xFF )
    v28 = 0;
  BYTE5(v68[20]) = v28;
  if ( HIDWORD(v68[19]) == -1 )
    v29 = 1800;
  HIDWORD(v68[19]) = v29;
  v30 = v68[20];
  if ( LOBYTE(v68[20]) == 0xFF )
    v30 = 1;
  LOBYTE(v68[20]) = v30;
  v31 = BYTE2(v68[20]);
  if ( BYTE2(v68[20]) == 0xFF )
    v31 = 0;
  BYTE2(v68[20]) = v31;
  v32 = BYTE3(v68[20]);
  v33 = v68[23];
  if ( BYTE3(v68[20]) == 0xFF )
    v32 = 0;
  BYTE3(v68[20]) = v32;
  if ( LODWORD(v68[23]) == -1 )
    v33 = 3;
  LODWORD(v68[23]) = v33;
  v34 = BYTE5(v68[27]);
  if ( BYTE5(v68[27]) == 0xFF )
    v34 = 0;
  BYTE5(v68[27]) = v34;
  if ( BYTE4(v68[28]) == 0xFF )
    BYTE4(v68[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x2000) != 0;
  if ( BYTE6(v68[28]) == 0xFF )
    BYTE6(v68[28]) = *((_BYTE *)v2 + 17629);
  if ( HIBYTE(v68[28]) == 0xFF )
    HIBYTE(v68[28]) = v2 == &Ipv6Global;
  Interface = (char *)IppCreateInterface(
                        CompartmentById,
                        v21,
                        *(_QWORD *)(a1 + 32),
                        *(_QWORD *)(a1 + 16),
                        v65,
                        (__int64)v68);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v44 = *(__int64 **)(a1 + 24);
      v55 = -1073741670;
      v66 = *v44;
      v45 = *(int **)(a1 + 32);
      v56 = v45[5];
      v57 = v45[6];
      v49 = (v45[10] & 0x1000) != 0;
      v58 = *v45;
      v98 = &v55;
      v100 = &v66;
      v102 = &v56;
      v104 = &v57;
      v106 = &v49;
      v108 = &v58;
      v99 = 4LL;
      v101 = 8LL;
      v103 = 4LL;
      v105 = 4LL;
      v107 = 1LL;
      v109 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AEE9C, v46, v47, 8u, (EVENT_DATA_DESCRIPTOR *)v97);
    }
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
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
  v36 = Interface[402];
  if ( (v36 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    Interface[402] = v36 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v38 = (int *)*((_QWORD *)Interface + 5);
      v59 = *((_DWORD *)Interface + 2);
      v60 = v38[5];
      v61 = v38[6];
      v62 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)Interface + 40LL) + 28LL);
      v50 = (v38[10] & 0x1000) != 0;
      v63 = *v38;
      v70 = &v59;
      v74 = &v60;
      v76 = &v61;
      v78 = &v62;
      v80 = &v50;
      v82 = &v63;
      v71 = 4LL;
      v72 = Interface + 52;
      v73 = 16LL;
      v75 = 4LL;
      v77 = 4LL;
      v79 = 4LL;
      v81 = 1LL;
      v83 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1C01AEE10,
        (LPCGUID)(Interface + 52),
        v37,
        9u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  IppNotifyInterfaceChangeToNlClients((__int64)Interface, 1);
  IppNotifyInterfaceChange((__int64)Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface(Interface);
  return 0LL;
}
