/*
 * XREFs of USBPORT_Core_UsbIocDpc_Worker @ 0x1C0012500
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_TxReleaseLock @ 0x1C000AFD0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000E560 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C00147D0 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014C80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0015590 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C003782C (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_IsLinked @ 0x1C0037954 (USBPORT_IsLinked.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003ADE0 (USBPORT_ClearTtBuffer.c)
 */

__int64 __fastcall USBPORT_Core_UsbIocDpc_Worker(ULONG_PTR *a1, ULONG_PTR a2, KIRQL a3)
{
  ULONG_PTR v3; // r15
  KIRQL v4; // r12
  ULONG_PTR v7; // r13
  ULONG_PTR v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  ULONG_PTR v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  __int64 **v15; // r14
  ULONG_PTR v16; // rcx
  __int64 *v18; // rdi
  __int64 v19; // rax
  ULONG_PTR v20; // rdi
  ULONG_PTR v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // r12
  ULONG_PTR v24; // rdi
  KIRQL v25; // al
  __int64 v26; // rax
  ULONG_PTR v27; // r8
  __int64 v28; // rdx
  ULONG_PTR v29; // r8
  ULONG_PTR v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR v32; // rax
  _QWORD *v33; // rcx
  ULONG_PTR v34; // r10
  __int64 v35; // rax
  ULONG_PTR *v36; // rax
  __int64 v37; // r8
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  __int64 *v40; // r8
  __int64 v41; // r11
  __int64 v42; // r9
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // r9
  _QWORD *v46; // rcx
  _QWORD *v47; // rcx
  int v48; // edi
  ULONG_PTR v49; // [rsp+70h] [rbp+8h]
  KIRQL v50; // [rsp+80h] [rbp+18h]

  v50 = a3;
  v3 = a1[8];
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  USBPORT_Core_InitTimeout(a1, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = a1[8];
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a1;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  v10 = (_QWORD *)(v3 + 4432);
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v10 == v10 )
  {
    v11 = a1[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 828859000;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = a1;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v29 = a1[8];
    v30 = *v10 - 16LL;
    if ( *(_QWORD *)(v29 + 40) )
    {
      v31 = *(_QWORD *)(v29 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
      *(_DWORD *)v31 = 845636216;
      *(_QWORD *)(v31 + 8) = v30;
      *(_QWORD *)(v31 + 16) = a1;
      *(_QWORD *)(v31 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v30 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v30, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v30;
  }
  v13 = a1[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 811822921;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = a2;
  }
  v15 = (__int64 **)(v3 + 4392);
  while ( *v15 != (__int64 *)v15 )
  {
    v18 = *v15;
    v19 = **v15;
    if ( (__int64 **)(*v15)[1] != v15 || *(__int64 **)(v19 + 8) != v18 )
      __fastfail(3u);
    *v15 = (__int64 *)v19;
    v20 = (ULONG_PTR)(v18 - 37);
    *(_QWORD *)(v19 + 8) = v15;
    *(_QWORD *)(v20 + 296) = 0LL;
    *(_QWORD *)(v20 + 304) = 0LL;
    v21 = a1[8];
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 828600137;
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)(v22 + 16) = *(int *)(v20 + 216);
      *(_QWORD *)(v22 + 24) = v20;
    }
    if ( *(_DWORD *)(v20 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v20, 0x43787254uLL, 0LL);
    v23 = v20 + 312;
    if ( *(_QWORD *)(v20 + 312) && *(_QWORD *)(v20 + 320) )
    {
      v32 = USBPORT_EndpointFromHandle(*(_QWORD *)(v20 + 440));
      v33 = *(_QWORD **)(v20 + 320);
      v34 = v32;
      v49 = v32;
      v35 = *(_QWORD *)v23;
      if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 || *v33 != v23 )
        __fastfail(3u);
      *v33 = v35;
      *(_QWORD *)(v35 + 8) = v33;
      v36 = *(ULONG_PTR **)(v34 + 400);
      if ( *v36 != v34 + 392 )
        __fastfail(3u);
      *(_QWORD *)v23 = v34 + 392;
      *(_QWORD *)(v20 + 320) = v36;
      *v36 = v23;
      *(_QWORD *)(v34 + 400) = v23;
      v37 = *(_QWORD *)(v34 + 376);
      if ( v37 != v34 + 376 )
      {
        do
        {
          v20 = v37 - 312;
          if ( !(unsigned __int8)USBPORT_IsLinked(v37 - 312 + 296) )
            break;
          v42 = *v39;
          v43 = (_QWORD *)v39[1];
          if ( *(_QWORD **)(*v39 + 8LL) != v39 || (_QWORD *)*v43 != v39 )
            __fastfail(3u);
          *v43 = v42;
          *(_QWORD *)(v42 + 8) = v43;
          v44 = (_QWORD *)(v20 + 312);
          *v39 = 0LL;
          v39[1] = 0LL;
          v45 = *(_QWORD *)(v20 + 312);
          v37 = *v40;
          v46 = *(_QWORD **)(v20 + 320);
          if ( *(_QWORD *)(v45 + 8) != v20 + 312 || (_QWORD *)*v46 != v44 )
            __fastfail(3u);
          *v46 = v45;
          *(_QWORD *)(v45 + 8) = v46;
          v47 = *(_QWORD **)(v38 + 8);
          if ( *v47 != v38 )
            __fastfail(3u);
          *v44 = v38;
          *(_QWORD *)(v20 + 320) = v47;
          *v47 = v44;
          *(_QWORD *)(v38 + 8) = v44;
        }
        while ( v37 != v41 );
      }
      if ( ((*(_DWORD *)(v34 + 96) - 12) & 0xFFFFFFFD) != 0 )
      {
        v4 = v50;
      }
      else
      {
        USBPORT_iSetGlobalEndpointStateTx(a1, v34, 22LL, 0LL, 0LL, 0LL);
        USBPORT_TxReleaseLock((__int64)a1, a2, v50);
        v48 = USBPORT_ClearTtBuffer(a1, *(_QWORD *)(v20 + 256), v49, 0LL);
        v50 = USBPORT_TxAcquireLock((__int64)a1, a2);
        v4 = v50;
        if ( v48 != 259 )
          USBPORT_Core_iClearTTBufferComplete(a1, v49, 0LL);
      }
    }
    else
    {
      USBPORT_Core_iIrpCsqCompleteDoneTransfer((int)a1);
      v24 = a1[8];
      if ( *(_DWORD *)v24 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v24, 0x4F444648uLL, 0LL);
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 4608));
      *(_DWORD *)(v24 + 4616) = 1;
      v4 = v25;
      v50 = v25;
      *(_DWORD *)(a2 + 296) = 1;
    }
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v26 = MEMORY[0xFFFFF78000000320];
    v27 = a1[8];
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_QWORD *)(v28 + 8) = SHIDWORD(v26);
      *(_QWORD *)(v28 + 16) = (unsigned int)v26;
      *(_DWORD *)v28 = 1265593716;
      *(_QWORD *)(v28 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v26 > *(_QWORD *)(v7 + 40) )
    {
      *(_DWORD *)(v7 + 16) = 2;
      USBPORT_Xdpc_iSignal((__int64)a1, a2);
      USBPORT_TxReleaseLock((__int64)a1, a2, v4);
      return USBPORT_Xdpc_End(a1, a2);
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 4408), 0, 0);
  *(_DWORD *)(a2 + 296) = 0;
  v16 = a1[8];
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v16 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), v4);
  USBPORT_Core_FlushCompletedAborts(a1);
  return USBPORT_Xdpc_End(a1, a2);
}
