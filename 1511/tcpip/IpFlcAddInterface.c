/*
 * XREFs of IpFlcAddInterface @ 0x1C008A4C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     _TlgKeywordOn @ 0x1C007C620 (_TlgKeywordOn.c)
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C0086A00 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppNotifyInterfaceChange @ 0x1C0089EE4 (IppNotifyInterfaceChange.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008AC64 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppSetOffloadEncapsulation @ 0x1C008AEAC (IppSetOffloadEncapsulation.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008AFF4 (IppFindOrCreateCompartmentById.c)
 *     _TlgWrite @ 0x1C00B7A28 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C014EDB8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     WPP_SF_DsD @ 0x1C01505FC (WPP_SF_DsD.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 v2; // rbx
  ULONGLONG v3; // rdx
  __int64 CompartmentById; // r13
  int AllParameters; // r15d
  bool v6; // al
  int v7; // edx
  int v8; // r10d
  int v9; // r9d
  int v10; // r8d
  char v11; // cl
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  char v16; // cl
  int v17; // eax
  char v18; // cl
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // r8d
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  char v28; // cl
  char v29; // cl
  int v30; // eax
  char v31; // cl
  char v32; // cl
  char v33; // cl
  int v34; // eax
  char v35; // cl
  volatile signed __int32 *Interface; // rbx
  ULONGLONG v37; // rdx
  const struct _TlgProvider_t *v38; // rcx
  char v39; // al
  ULONGLONG v40; // rdx
  const struct _TlgProvider_t *v41; // rcx
  const GUID *v42; // r9
  _DWORD *v43; // rdx
  unsigned __int16 *v44; // rcx
  const struct _TlgProvider_t *v46; // rcx
  const GUID *v47; // r8
  const GUID *v48; // r9
  __int64 *v49; // rax
  const void *v50; // rdx
  int *v51; // rcx
  int *v52; // rax
  __int64 *v53; // rax
  int v54; // [rsp+68h] [rbp-A0h] BYREF
  int v55; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v56; // [rsp+70h] [rbp-98h] BYREF
  int v57; // [rsp+74h] [rbp-94h] BYREF
  __int64 v58; // [rsp+78h] [rbp-90h] BYREF
  __int64 v59; // [rsp+80h] [rbp-88h] BYREF
  __int64 v60; // [rsp+88h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v62[30]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  int *v64; // [rsp+1B8h] [rbp+B0h]
  __int64 v65; // [rsp+1C0h] [rbp+B8h]
  __int64 *v66; // [rsp+1C8h] [rbp+C0h]
  __int64 v67; // [rsp+1D0h] [rbp+C8h]
  int *v68; // [rsp+1D8h] [rbp+D0h]
  __int64 v69; // [rsp+1E0h] [rbp+D8h]
  int *v70; // [rsp+1E8h] [rbp+E0h]
  __int64 v71; // [rsp+1F0h] [rbp+E8h]
  int *v72; // [rsp+1F8h] [rbp+F0h]
  __int64 v73; // [rsp+200h] [rbp+F8h]
  int *v74; // [rsp+208h] [rbp+100h]
  __int64 v75; // [rsp+210h] [rbp+108h]
  __int64 *v76; // [rsp+218h] [rbp+110h]
  __int64 v77; // [rsp+220h] [rbp+118h]

  v59 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(v59 + 64);
  v60 = 0LL;
  memset(v62, 0, 232);
  CompartmentById = IppFindOrCreateCompartmentById(v2, **(unsigned int **)(a1 + 32));
  if ( !CompartmentById )
  {
    v46 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        *(_QWORD *)(a1 + 24),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        *(_QWORD *)(v2 + 8),
        **(_DWORD **)(a1 + 32));
    }
    if ( (unsigned int)dword_1C01B7B00 <= 5 || !TlgKeywordOn(v46, v3) )
      return 3221225626LL;
    v49 = *(__int64 **)(a1 + 24);
    v50 = &unk_1C0190F9E;
    v55 = -1073741670;
    v59 = *v49;
    v51 = *(int **)(a1 + 32);
    v57 = v51[5];
    LODWORD(v58) = v51[6];
    LOBYTE(v54) = (v51[10] & 0x1000) != 0;
    v56 = *v51;
    v64 = &v55;
    v66 = &v59;
    v68 = &v57;
    v70 = (int *)&v58;
    v72 = &v54;
    v52 = &v56;
    goto LABEL_114;
  }
  v60 = **(_QWORD **)(a1 + 24);
  memset(v62, 255, 0xE8uLL);
  v62[4] = 0LL;
  LODWORD(v62[5]) = 0;
  LODWORD(v62[15]) = 0;
  LODWORD(v62[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v2 + 32), 7LL);
  v6 = AllParameters >= 0;
  v55 = AllParameters >= 0;
  if ( (int *)v2 == &Ipv4Global && *(const NPI_MODULEID **)(v2 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v60, &Ipv4InterfaceRegKeyMapping, 7LL, v62, 8, v62, 232, 0LL, 0, 0LL, 0);
    if ( AllParameters < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_0f17439ad1a7252eb5cb91f4ec314a75_Traceguids,
          (unsigned int)AllParameters);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_0f17439ad1a7252eb5cb91f4ec314a75_Traceguids);
    }
    v6 = v55;
  }
  if ( AllParameters >= 0 || v6 )
    AllParameters = IppValidateSetAllInterfaceParametersHelper(v2, *(_QWORD *)(a1 + 32), (__int64)v62, 0LL);
  if ( AllParameters < 0 )
  {
    memset(v62, 255, 0xE8uLL);
    v7 = 0;
    v62[4] = 0LL;
    LODWORD(v62[27]) = 0;
    v10 = 0;
    v9 = 0;
    LODWORD(v62[5]) = 0;
    v8 = 0;
    LODWORD(v62[15]) = 0;
  }
  else
  {
    v7 = v62[27];
    v8 = v62[5];
    v9 = HIDWORD(v62[4]);
    v10 = v62[4];
  }
  if ( LODWORD(v62[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x100) != 0 )
      LODWORD(v62[6]) = *(_DWORD *)(v2 + 17420);
    else
      LODWORD(v62[6]) = 0;
  }
  if ( HIDWORD(v62[6]) == -1 )
    HIDWORD(v62[6]) = 500 * *(_DWORD *)(v2 + 17424);
  v11 = v62[0];
  if ( LOBYTE(v62[0]) == 0xFF )
    v11 = 0;
  LOBYTE(v62[0]) = v11;
  if ( BYTE2(v62[1]) == 0xFF )
    BYTE2(v62[1]) = *(_DWORD *)(v2 + 60) == 2;
  if ( BYTE3(v62[1]) == 0xFF )
    BYTE3(v62[1]) = *(_DWORD *)(v2 + 60) == 2;
  v12 = BYTE4(v62[1]);
  if ( BYTE4(v62[1]) == 0xFF )
    v12 = 0;
  BYTE4(v62[1]) = v12;
  if ( BYTE1(v62[0]) == 0xFF )
    BYTE1(v62[0]) = *(_DWORD *)(CompartmentById + 100) == 0;
  v13 = BYTE5(v62[28]);
  if ( BYTE5(v62[28]) == 0xFF )
    v13 = 0;
  BYTE5(v62[28]) = v13;
  if ( BYTE2(v62[0]) == 0xFF )
    BYTE2(v62[0]) = (*(_BYTE *)(CompartmentById + 40) & 8) != 0;
  if ( BYTE3(v62[0]) == 0xFF )
    BYTE3(v62[0]) = (*(_BYTE *)(CompartmentById + 40) & 2) != 0;
  if ( BYTE4(v62[0]) == 0xFF )
    BYTE4(v62[0]) = (*(_BYTE *)(CompartmentById + 40) & 4) != 0;
  if ( BYTE5(v62[0]) == 0xFF )
    BYTE5(v62[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x40) != 0;
  if ( HIDWORD(v62[2]) == -1 )
    HIDWORD(v62[2]) = *(_DWORD *)(v2 + 64);
  v14 = BYTE1(v62[1]);
  if ( BYTE1(v62[1]) == 0xFF )
    v14 = 0;
  BYTE1(v62[1]) = v14;
  v15 = v62[1];
  if ( LOBYTE(v62[1]) == 0xFF )
    v15 = 0;
  LOBYTE(v62[1]) = v15;
  v16 = HIBYTE(v62[0]);
  v17 = v62[3];
  if ( HIBYTE(v62[0]) == 0xFF )
    v16 = 0;
  HIBYTE(v62[0]) = v16;
  if ( LODWORD(v62[3]) == -1 )
    v17 = 0;
  LODWORD(v62[3]) = v17;
  v18 = BYTE6(v62[0]);
  v19 = HIDWORD(v62[3]);
  if ( BYTE6(v62[0]) == 0xFF )
    v18 = 1;
  BYTE6(v62[0]) = v18;
  if ( HIDWORD(v62[3]) == -1 )
    v19 = 0;
  HIDWORD(v62[3]) = v19;
  v20 = v62[28];
  if ( LODWORD(v62[28]) == -1 )
    v20 = 1;
  LODWORD(v62[28]) = v20;
  if ( !v10 )
    v10 = 30000;
  LODWORD(v62[4]) = v10;
  if ( !v9 )
    v9 = 1000;
  HIDWORD(v62[4]) = v9;
  if ( !v8 )
    v8 = 600000;
  LODWORD(v62[5]) = v8;
  if ( HIDWORD(v62[5]) == -1 )
  {
    if ( *(_DWORD *)(v2 + 17468) == -1 )
      HIDWORD(v62[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v62[5]) = *(_DWORD *)(v2 + 17468);
  }
  v21 = 0LL;
  if ( !v7 )
    v7 = 1000;
  LODWORD(v62[27]) = v7;
  v22 = *(_QWORD *)(a1 + 24);
  v23 = *(_DWORD *)(v22 + 8);
  do
  {
    if ( *((_DWORD *)&v62[7] + v21) == -1 )
    {
      v24 = 1;
      if ( v21 <= 3 )
        v24 = v23;
      *((_DWORD *)&v62[7] + v21) = v24;
    }
    ++v21;
  }
  while ( v21 < 16 );
  v25 = HIDWORD(v62[15]);
  if ( HIDWORD(v62[15]) == -1 )
    v25 = 0;
  HIDWORD(v62[15]) = v25;
  v26 = v62[16];
  if ( LODWORD(v62[16]) == -1 )
    v26 = 0;
  LODWORD(v62[16]) = v26;
  v27 = HIDWORD(v62[16]);
  if ( HIDWORD(v62[16]) == -1 )
    v27 = 0;
  HIDWORD(v62[16]) = v27;
  v28 = v62[19];
  if ( LOBYTE(v62[19]) == 0xFF )
    v28 = 0;
  LOBYTE(v62[19]) = v28;
  v29 = BYTE5(v62[20]);
  v30 = HIDWORD(v62[19]);
  if ( BYTE5(v62[20]) == 0xFF )
    v29 = 0;
  BYTE5(v62[20]) = v29;
  if ( HIDWORD(v62[19]) == -1 )
    v30 = 1800;
  HIDWORD(v62[19]) = v30;
  v31 = v62[20];
  if ( LOBYTE(v62[20]) == 0xFF )
    v31 = 1;
  LOBYTE(v62[20]) = v31;
  v32 = BYTE2(v62[20]);
  if ( BYTE2(v62[20]) == 0xFF )
    v32 = 0;
  BYTE2(v62[20]) = v32;
  v33 = BYTE3(v62[20]);
  v34 = v62[23];
  if ( BYTE3(v62[20]) == 0xFF )
    v33 = 0;
  BYTE3(v62[20]) = v33;
  if ( LODWORD(v62[23]) == -1 )
    v34 = 3;
  LODWORD(v62[23]) = v34;
  v35 = BYTE5(v62[27]);
  if ( BYTE5(v62[27]) == 0xFF )
    v35 = 0;
  BYTE5(v62[27]) = v35;
  if ( BYTE4(v62[28]) == 0xFF )
    BYTE4(v62[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x2000) != 0;
  Interface = (volatile signed __int32 *)IppCreateInterface(
                                           (unsigned int *)CompartmentById,
                                           v22,
                                           *(_QWORD *)(a1 + 32),
                                           *(_QWORD *)(a1 + 16),
                                           v59,
                                           v62);
  IppDereferenceCompartment(CompartmentById);
  if ( !Interface )
  {
    if ( (unsigned int)dword_1C01B7B00 <= 5 || !TlgKeywordOn(v38, v37) )
      return 3221225626LL;
    v53 = *(__int64 **)(a1 + 24);
    v50 = &unk_1C0190F2D;
    v56 = -1073741670;
    v59 = *v53;
    v51 = *(int **)(a1 + 32);
    LODWORD(v58) = v51[5];
    v57 = v51[6];
    LOBYTE(v54) = (v51[10] & 0x1000) != 0;
    v55 = *v51;
    v64 = &v56;
    v66 = &v59;
    v68 = (int *)&v58;
    v70 = &v57;
    v72 = &v54;
    v52 = &v55;
LABEL_114:
    v75 = 4LL;
    v74 = v52;
    v73 = 1LL;
    v71 = 4LL;
    v69 = 4LL;
    v67 = 8LL;
    v65 = 4LL;
    TlgWrite((TraceLoggingHProvider)v51, v50, v47, v48, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (*((_BYTE *)Interface + 394) & 8) != 0 )
  {
    RtlAcquireWriteLock((__int64)(Interface + 94), &LockHandle);
    IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  RtlAcquireWriteLock((__int64)(Interface + 94), &LockHandle);
  v39 = *((_BYTE *)Interface + 394);
  if ( (v39 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *((_BYTE *)Interface + 394) = v39 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( (unsigned int)dword_1C01B7B00 > 5 )
  {
    if ( TlgKeywordOn(v41, v40) )
    {
      v43 = (_DWORD *)*((_QWORD *)Interface + 5);
      v56 = *((_DWORD *)Interface + 2);
      LODWORD(v58) = v43[5];
      v57 = v43[6];
      v44 = *(unsigned __int16 **)(*(_QWORD *)Interface + 120LL);
      v55 = v44[14];
      LOBYTE(v54) = (v43[10] & 0x1000) != 0;
      LODWORD(v59) = *v43;
      v64 = &v56;
      v68 = (int *)&v58;
      v70 = &v57;
      v72 = &v55;
      v74 = &v54;
      v76 = &v59;
      v65 = 4LL;
      v66 = (__int64 *)(Interface + 13);
      v67 = 16LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 4LL;
      v75 = 1LL;
      v77 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)v44,
        &unk_1C0190EA1,
        (LPCGUID)(Interface + 13),
        v42,
        9u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  IppNotifyInterfaceChangeToNlClients(Interface, 1LL);
  IppNotifyInterfaceChange(Interface, 0, 1, 0LL);
  IppDereferenceInterface((PVOID)Interface);
  return 0LL;
}
