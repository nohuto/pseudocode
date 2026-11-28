/*
 * XREFs of IpFlcAddInterface @ 0x1C00A02F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     IppSetOffloadEncapsulation @ 0x1C00A098C (IppSetOffloadEncapsulation.c)
 *     IppCreateInterface @ 0x1C00A0B38 (IppCreateInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00A1544 (IppFindOrCreateCompartmentById.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00A5A1C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C00A7604 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C0158CD8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     WPP_SF_Dsdc @ 0x1C015A638 (WPP_SF_Dsdc.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 v2; // rbx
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
  const struct _TlgProvider_t *v36; // rcx
  char v37; // al
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r9
  _DWORD *v41; // rdx
  unsigned __int16 *v42; // rcx
  const struct _TlgProvider_t *v43; // rcx
  const GUID *v44; // r8
  const GUID *v45; // r9
  __int64 *v46; // rax
  const void *v47; // rdx
  int *v48; // rcx
  int *v49; // rax
  __int64 *v50; // rax
  int v51; // [rsp+68h] [rbp-A0h] BYREF
  int v52; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v53; // [rsp+70h] [rbp-98h] BYREF
  int v54; // [rsp+74h] [rbp-94h] BYREF
  __int64 v55; // [rsp+78h] [rbp-90h] BYREF
  __int64 v56; // [rsp+80h] [rbp-88h] BYREF
  __int64 v57; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v59[30]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  int *v61; // [rsp+1B8h] [rbp+B0h]
  __int64 v62; // [rsp+1C0h] [rbp+B8h]
  __int64 *v63; // [rsp+1C8h] [rbp+C0h]
  __int64 v64; // [rsp+1D0h] [rbp+C8h]
  int *v65; // [rsp+1D8h] [rbp+D0h]
  __int64 v66; // [rsp+1E0h] [rbp+D8h]
  int *v67; // [rsp+1E8h] [rbp+E0h]
  __int64 v68; // [rsp+1F0h] [rbp+E8h]
  int *v69; // [rsp+1F8h] [rbp+F0h]
  __int64 v70; // [rsp+200h] [rbp+F8h]
  int *v71; // [rsp+208h] [rbp+100h]
  __int64 v72; // [rsp+210h] [rbp+108h]
  __int64 *v73; // [rsp+218h] [rbp+110h]
  __int64 v74; // [rsp+220h] [rbp+118h]

  v56 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(v56 + 64);
  v57 = 0LL;
  memset(v59, 0, 0xE8uLL);
  CompartmentById = IppFindOrCreateCompartmentById(
                      v2,
                      **(unsigned int **)(a1 + 32),
                      (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) >> 14) & 1);
  if ( !CompartmentById )
  {
    v43 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dsdc(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 32),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        *(_QWORD *)(v2 + 8),
        **(_DWORD **)(a1 + 32),
        (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x4000) != 0);
    }
    if ( (unsigned int)dword_1C01C8AC0 <= 5 || !TlgKeywordOn(v43, 0x200000000000uLL) )
      return 3221225626LL;
    v46 = *(__int64 **)(a1 + 24);
    v47 = &unk_1C01A2FB9;
    v52 = -1073741670;
    v56 = *v46;
    v48 = *(int **)(a1 + 32);
    v53 = v48[5];
    v54 = v48[6];
    LOBYTE(v51) = (v48[10] & 0x1000) != 0;
    LODWORD(v55) = *v48;
    v61 = &v52;
    v63 = &v56;
    v65 = &v53;
    v67 = &v54;
    v69 = &v51;
    v49 = (int *)&v55;
    v70 = 1LL;
    goto LABEL_114;
  }
  v57 = **(_QWORD **)(a1 + 24);
  memset(v59, 255, 0xE8uLL);
  v59[4] = 0LL;
  LODWORD(v59[5]) = 0;
  LODWORD(v59[15]) = 0;
  LODWORD(v59[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v2 + 32), 7LL, &v57, 8, v59, 232, 0LL, 0, 0LL, 0);
  v5 = AllParameters >= 0;
  if ( (int *)v2 == &Ipv4Global && *(const NPI_MODULEID **)(v2 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v57, &Ipv4InterfaceRegKeyMapping, 7LL, v59);
    if ( AllParameters < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          19LL,
          &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
          (unsigned int)AllParameters);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids);
    }
  }
  if ( AllParameters >= 0 || v5 )
    AllParameters = IppValidateSetAllInterfaceParametersHelper(v2, *(_QWORD *)(a1 + 32), v59, 0LL);
  if ( AllParameters < 0 )
  {
    memset(v59, 255, 0xE8uLL);
    v6 = 0;
    v59[4] = 0LL;
    LODWORD(v59[27]) = 0;
    v9 = 0;
    v8 = 0;
    LODWORD(v59[5]) = 0;
    v7 = 0;
    LODWORD(v59[15]) = 0;
  }
  else
  {
    v6 = v59[27];
    v7 = v59[5];
    v8 = HIDWORD(v59[4]);
    v9 = v59[4];
  }
  if ( LODWORD(v59[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x100) != 0 )
      LODWORD(v59[6]) = *(_DWORD *)(v2 + 17632);
    else
      LODWORD(v59[6]) = 0;
  }
  if ( HIDWORD(v59[6]) == -1 )
    HIDWORD(v59[6]) = 500 * *(_DWORD *)(v2 + 17636);
  v10 = v59[0];
  if ( LOBYTE(v59[0]) == 0xFF )
    v10 = 0;
  LOBYTE(v59[0]) = v10;
  if ( BYTE2(v59[1]) == 0xFF )
    BYTE2(v59[1]) = *(_DWORD *)(v2 + 64) == 2;
  if ( BYTE3(v59[1]) == 0xFF )
    BYTE3(v59[1]) = *(_DWORD *)(v2 + 64) == 2;
  v11 = BYTE4(v59[1]);
  if ( BYTE4(v59[1]) == 0xFF )
    v11 = 0;
  BYTE4(v59[1]) = v11;
  if ( BYTE1(v59[0]) == 0xFF )
    BYTE1(v59[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v12 = BYTE5(v59[28]);
  if ( BYTE5(v59[28]) == 0xFF )
    v12 = 0;
  BYTE5(v59[28]) = v12;
  if ( BYTE2(v59[0]) == 0xFF )
    BYTE2(v59[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v59[0]) == 0xFF )
    BYTE3(v59[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v59[0]) == 0xFF )
    BYTE4(v59[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v59[0]) == 0xFF )
    BYTE5(v59[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x40) != 0;
  if ( HIDWORD(v59[2]) == -1 )
    HIDWORD(v59[2]) = *(_DWORD *)(v2 + 68);
  v13 = BYTE1(v59[1]);
  if ( BYTE1(v59[1]) == 0xFF )
    v13 = 0;
  BYTE1(v59[1]) = v13;
  v14 = v59[1];
  if ( LOBYTE(v59[1]) == 0xFF )
    v14 = 0;
  LOBYTE(v59[1]) = v14;
  v15 = HIBYTE(v59[0]);
  v16 = v59[3];
  if ( HIBYTE(v59[0]) == 0xFF )
    v15 = 0;
  HIBYTE(v59[0]) = v15;
  if ( LODWORD(v59[3]) == -1 )
    v16 = 0;
  LODWORD(v59[3]) = v16;
  v17 = BYTE6(v59[0]);
  v18 = HIDWORD(v59[3]);
  if ( BYTE6(v59[0]) == 0xFF )
    v17 = 1;
  BYTE6(v59[0]) = v17;
  if ( HIDWORD(v59[3]) == -1 )
    v18 = 0;
  HIDWORD(v59[3]) = v18;
  v19 = v59[28];
  if ( LODWORD(v59[28]) == -1 )
    v19 = 1;
  LODWORD(v59[28]) = v19;
  if ( !v9 )
    v9 = 30000;
  LODWORD(v59[4]) = v9;
  if ( !v8 )
    v8 = 1000;
  HIDWORD(v59[4]) = v8;
  if ( !v7 )
    v7 = 600000;
  LODWORD(v59[5]) = v7;
  if ( HIDWORD(v59[5]) == -1 )
  {
    if ( *(_DWORD *)(v2 + 17592) == -1 )
      HIDWORD(v59[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v59[5]) = *(_DWORD *)(v2 + 17592);
  }
  v20 = 0LL;
  if ( !v6 )
    v6 = 1000;
  LODWORD(v59[27]) = v6;
  v21 = *(_QWORD *)(a1 + 24);
  v22 = *(_DWORD *)(v21 + 8);
  do
  {
    if ( *((_DWORD *)&v59[7] + v20) == -1 )
    {
      v23 = 1;
      if ( v20 <= 3 )
        v23 = v22;
      *((_DWORD *)&v59[7] + v20) = v23;
    }
    ++v20;
  }
  while ( v20 < 16 );
  v24 = HIDWORD(v59[15]);
  if ( HIDWORD(v59[15]) == -1 )
    v24 = 0;
  HIDWORD(v59[15]) = v24;
  v25 = v59[16];
  if ( LODWORD(v59[16]) == -1 )
    v25 = 0;
  LODWORD(v59[16]) = v25;
  v26 = HIDWORD(v59[16]);
  if ( HIDWORD(v59[16]) == -1 )
    v26 = 0;
  HIDWORD(v59[16]) = v26;
  v27 = v59[19];
  if ( LOBYTE(v59[19]) == 0xFF )
    v27 = 0;
  LOBYTE(v59[19]) = v27;
  v28 = BYTE5(v59[20]);
  v29 = HIDWORD(v59[19]);
  if ( BYTE5(v59[20]) == 0xFF )
    v28 = 0;
  BYTE5(v59[20]) = v28;
  if ( HIDWORD(v59[19]) == -1 )
    v29 = 1800;
  HIDWORD(v59[19]) = v29;
  v30 = v59[20];
  if ( LOBYTE(v59[20]) == 0xFF )
    v30 = 1;
  LOBYTE(v59[20]) = v30;
  v31 = BYTE2(v59[20]);
  if ( BYTE2(v59[20]) == 0xFF )
    v31 = 0;
  BYTE2(v59[20]) = v31;
  v32 = BYTE3(v59[20]);
  v33 = v59[23];
  if ( BYTE3(v59[20]) == 0xFF )
    v32 = 0;
  BYTE3(v59[20]) = v32;
  if ( LODWORD(v59[23]) == -1 )
    v33 = 3;
  LODWORD(v59[23]) = v33;
  v34 = BYTE5(v59[27]);
  if ( BYTE5(v59[27]) == 0xFF )
    v34 = 0;
  BYTE5(v59[27]) = v34;
  if ( BYTE4(v59[28]) == 0xFF )
    BYTE4(v59[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 40LL) & 0x2000) != 0;
  Interface = (char *)IppCreateInterface(
                        CompartmentById,
                        v21,
                        *(_QWORD *)(a1 + 32),
                        *(_QWORD *)(a1 + 16),
                        v56,
                        (__int64)v59);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( (unsigned int)dword_1C01C8AC0 <= 5 || !TlgKeywordOn(v36, 0x200000000000uLL) )
      return 3221225626LL;
    v50 = *(__int64 **)(a1 + 24);
    v47 = &unk_1C01A2EBC;
    LODWORD(v55) = -1073741670;
    v56 = *v50;
    v48 = *(int **)(a1 + 32);
    v54 = v48[5];
    v53 = v48[6];
    LOBYTE(v51) = (v48[10] & 0x1000) != 0;
    v52 = *v48;
    v61 = (int *)&v55;
    v63 = &v56;
    v65 = &v54;
    v67 = &v53;
    v69 = &v51;
    v49 = &v52;
    v70 = 1LL;
LABEL_114:
    v72 = 4LL;
    v71 = v49;
    v68 = 4LL;
    v66 = 4LL;
    v64 = 8LL;
    v62 = 4LL;
    TlgWrite((TraceLoggingHProvider)v48, v47, v44, v45, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (Interface[402] & 8) != 0 )
  {
    RtlAcquireWriteLock((__int64)(Interface + 384), &LockHandle);
    IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  RtlAcquireWriteLock((__int64)(Interface + 384), &LockHandle);
  v37 = Interface[402];
  if ( (v37 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    Interface[402] = v37 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  if ( (unsigned int)dword_1C01C8AC0 > 5 )
  {
    if ( TlgKeywordOn(v38, 0x200000000000uLL) )
    {
      v41 = (_DWORD *)*((_QWORD *)Interface + 5);
      LODWORD(v55) = *((_DWORD *)Interface + 2);
      v54 = v41[5];
      v53 = v41[6];
      v42 = *(unsigned __int16 **)(*(_QWORD *)Interface + 40LL);
      v52 = v42[14];
      LOBYTE(v51) = (v41[10] & 0x1000) != 0;
      LODWORD(v56) = *v41;
      v61 = (int *)&v55;
      v65 = &v54;
      v67 = &v53;
      v69 = &v52;
      v71 = &v51;
      v73 = &v56;
      v62 = 4LL;
      v63 = (__int64 *)(Interface + 52);
      v64 = 16LL;
      v66 = 4LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 1LL;
      v74 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)v42,
        &unk_1C01A2F2D,
        (LPCGUID)(Interface + 52),
        v39,
        9u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  IppNotifyInterfaceChangeToNlClients(Interface, 1LL);
  IppNotifyInterfaceChange(Interface, 0LL, 1LL, 0LL);
  IppDereferenceInterface(Interface);
  return 0LL;
}
