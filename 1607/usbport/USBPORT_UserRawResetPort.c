/*
 * XREFs of USBPORT_UserRawResetPort @ 0x1C003E2FC
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D474 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_Wait @ 0x1C000A264 (USBPORT_Wait.c)
 *     USBPORT_EtwWriteHcData1 @ 0x1C000A7F0 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000FA64 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C0020638 (USBPORT_Check_DCA_Enabled.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteHcData2 @ 0x1C003C1E8 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003ED8C (USBPORT_ValidateRootPortApi.c)
 */

NTSTATUS __fastcall USBPORT_UserRawResetPort(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  ULONG_PTR v4; // r14
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  int *v13; // rbx
  KIRQL v14; // bl
  LARGE_INTEGER v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  LARGE_INTEGER v19; // rcx
  KIRQL v20; // bl
  unsigned int v21; // ebx
  LARGE_INTEGER v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  KIRQL v28; // bl
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  LARGE_INTEGER v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v36; // [rsp+80h] [rbp+40h] BYREF
  int v37; // [rsp+90h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v10 = *(_QWORD *)(a1 + 64);
  v37 = 0;
  v36 = 0;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1886614098;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = *a4;
  }
  USBPORT_EtwWriteHcData1(a1, &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_DISPATCH, v9, (__int64)a4, 2);
  if ( !(unsigned __int8)USBPORT_ValidateRootPortApi(a1, *a4) )
    goto LABEL_4;
  if ( USBPORT_Check_DCA_Enabled(a1) )
  {
    if ( a2 )
    {
      v13 = *(int **)(a2 + 64);
      USBPORT_AssertSig((ULONG_PTR)v13, *v13, 0x4F445052u);
      if ( v13[16] != 6 )
      {
LABEL_4:
        v37 = 5;
        goto LABEL_24;
      }
    }
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 344LL))(*(_QWORD *)(v4 + 1088), *a4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v14);
    USBPORT_Wait(v15, 0x264u);
    USBPORT_GetRootHubPortStatus(v4, *a4, &v36);
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 829649490;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = v36;
    }
    USBPORT_EtwWriteHcData2(
      a1,
      &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS1,
      v16,
      (__int64)a4,
      2,
      (__int64)&v36);
    if ( (v36 & 1) != 0 )
    {
      USBPORT_Wait(v19, 0x64u);
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 336LL))(*(_QWORD *)(v4 + 1088), *a4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v20);
      v21 = 0;
      USBPORT_Wait(v22, 0x32u);
      USBPORT_GetRootHubPortStatus(v4, *a4, &v36);
      v25 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v23 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v23 = 846426706;
        *(_QWORD *)(v23 + 8) = 0LL;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = v36;
      }
      while ( (v36 & 0x100000) == 0 && v21 < 0x14 )
      {
        ++v21;
        USBPORT_Wait((LARGE_INTEGER)v23, 5u);
        USBPORT_GetRootHubPortStatus(v4, *a4, &v36);
      }
      v26 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 863203922;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = v21;
        *(_QWORD *)(v27 + 24) = v36;
      }
      USBPORT_EtwWriteHcData2(
        a1,
        &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS2,
        v24,
        (__int64)a4,
        2,
        (__int64)&v36);
      if ( (v36 & 0x100000) != 0 )
      {
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4704));
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 1096) + 408LL))(*(_QWORD *)(v4 + 1088), *a4);
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4704), v28);
        USBPORT_GetRootHubPortStatus(v4, *a4, &v36);
        v30 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 879981138;
          *(_QWORD *)(v31 + 8) = 0LL;
          *(_QWORD *)(v31 + 16) = 0LL;
          *(_QWORD *)(v31 + 24) = v36;
        }
        USBPORT_EtwWriteHcData2(
          a1,
          &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_STATUS3,
          v29,
          (__int64)a4,
          2,
          (__int64)&v36);
        USBPORT_Wait(v32, 0xAu);
      }
    }
    else
    {
      v37 = 10;
    }
  }
  else
  {
    v37 = 3;
  }
LABEL_24:
  a4[1] = v36;
  v33 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v33 + 40) )
  {
    v34 = *(_QWORD *)(v33 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
    *(_DWORD *)v34 = 1047753298;
    *(_QWORD *)(v34 + 8) = 0LL;
    *(_QWORD *)(v34 + 16) = v36;
    *(_QWORD *)(v34 + 24) = v37;
  }
  *(_DWORD *)(a3 + 4) = v37;
  return USBPORT_EtwWriteHcData2(
           a1,
           &USBPORT_ETW_EVENT_USBUSER_OP_RAW_RESET_PORT_COMPLETE,
           v12,
           (__int64)a4,
           2,
           (__int64)&v37);
}
