/*
 * XREFs of USBPORT_Rh_IntrEp_Worker @ 0x1C0010240
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000F540 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 * Callees:
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000F800 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00158A0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x1C001F4D4 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_RHStatus_TO_USBDStatus @ 0x1C0021140 (USBPORT_RHStatus_TO_USBDStatus.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_Rh_IntrEp_Worker(__int64 a1, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v4; // rsi
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  ULONG_PTR v13; // rbx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rsi
  KIRQL v17; // al
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // [rsp+30h] [rbp-30h] BYREF
  char v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+39h] [rbp-27h]
  __int64 v23; // [rsp+41h] [rbp-1Fh]
  __int64 v24; // [rsp+49h] [rbp-17h]
  int v25; // [rsp+51h] [rbp-Fh]
  __int16 v26; // [rsp+55h] [rbp-Bh]
  char v27; // [rsp+57h] [rbp-9h]

  v22 = 0LL;
  v21 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  USBPORT_AssertSig(BugCheckParameter2);
  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4);
  v20 = 32;
  v5 = (int)USBPORT_RootHub_Endpoint1_Peek(a1, BugCheckParameter2, &v21, &v20);
  result = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(result + 40) )
  {
    v7 = *(_QWORD *)(result + 40)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(result + 24)) & *(_DWORD *)(result + 32));
    *(_QWORD *)(v7 + 16) = &v21;
    result = v20;
    *(_QWORD *)(v7 + 24) = v20;
    *(_DWORD *)v7 = 829912169;
    *(_QWORD *)(v7 + 8) = v5;
  }
  if ( (_DWORD)v5 != 1 )
  {
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v9 = 846689385;
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)(v9 + 16) = v5;
      *(_QWORD *)(v9 + 24) = 0LL;
    }
    result = (__int64)IoCsqRemoveNextIrp((PIO_CSQ)(v4 + 4872), 0LL);
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 863466601;
      *(_QWORD *)(v11 + 8) = result;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    if ( result )
    {
      v12 = *(_QWORD *)(a1 + 64);
      v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(result + 184) + 8LL) + 64LL);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v14 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v14 = 880243817;
        *(_QWORD *)(v14 + 8) = v13;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = result;
      }
      USBPORT_AssertSig(v13);
      v15 = USBPORT_RootHub_Endpoint1(a1, v13, &v21, v20);
      v16 = (int)USBPORT_RHStatus_TO_USBDStatus(v15);
      v17 = USBPORT_TxAcquireLock(a1, 0LL);
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 897021033;
        *(_QWORD *)(v19 + 8) = v13;
        *(_QWORD *)(v19 + 16) = v16;
        *(_QWORD *)(v19 + 24) = 0LL;
      }
      *(_DWORD *)(v13 + 200) = v16;
      return USBPORT_Core_iCompleteDoneTransfer(a1, v17);
    }
  }
  return result;
}
