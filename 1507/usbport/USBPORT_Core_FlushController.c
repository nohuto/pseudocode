/*
 * XREFs of USBPORT_Core_FlushController @ 0x1C001488C
 * Callers:
 *     USBPORT_SuspendController @ 0x1C000337C (USBPORT_SuspendController.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0017C40 (USBPORTBUSIF_SuspendRootHub.c)
 * Callees:
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C6F0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0014B90 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C0014BC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_iDereferenceEndpoint @ 0x1C0014DD0 (USBPORT_iDereferenceEndpoint.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C0014F4C (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0015570 (USBPORT_Core_SyncAbortEndpoint.c)
 */

__int64 **__fastcall USBPORT_Core_FlushController(_QWORD *Object)
{
  int *v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 **v6; // rsi
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // r14
  __int64 ***v12; // rax
  __int64 ***v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 **result; // rax
  __int64 v18; // rdx
  __int64 *v19; // rdi
  __int64 *v20; // rax
  __int64 v21; // rdx
  ULONG_PTR v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 *v27; // rcx
  __int64 *v28; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v29; // [rsp+38h] [rbp-8h]
  char v30; // [rsp+70h] [rbp+30h] BYREF

  v1 = (int *)Object[8];
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  USBPORT_AcquireEpListLock(Object, &v30);
  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 828793704;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  v5 = Object[8];
  v29 = &v28;
  v6 = (__int64 **)(v1 + 1148);
  v28 = (__int64 *)&v28;
  v7 = *v6;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v8 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v8 = 1046897512;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = v7;
    *(_QWORD *)(v8 + 24) = v6;
  }
  while ( v7 != (__int64 *)v6 )
  {
    v9 = Object[8];
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v10 = 845570920;
      *(_QWORD *)(v10 + 8) = v7;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    v11 = v7 + 73;
    if ( (int)USBPORT_iReferenceEndpoint((_DWORD)Object, (_DWORD)v7, (int)v7 + 584, (_DWORD)v7, 1667649605) >= 0 )
    {
      if ( (v7[4] & 2) != 0 )
      {
        v14 = *v11;
        *v11 = 0LL;
        USBPORT_iDereferenceEndpoint(Object, v14);
      }
      else
      {
        v12 = (__int64 ***)(v7 + 43);
        if ( *((_DWORD *)v7 + 108) == 2 )
        {
          v13 = (__int64 ***)v29;
          *v12 = &v28;
          v7[44] = (__int64)v13;
          if ( *v13 != &v28 )
            __fastfail(3u);
          *v13 = (__int64 **)v12;
          v29 = (__int64 **)(v7 + 43);
        }
        else
        {
          v27 = v28;
          v7[44] = (__int64)&v28;
          *v12 = (__int64 **)v27;
          if ( (__int64 **)v27[1] != &v28 )
            __fastfail(3u);
          v27[1] = (__int64)v12;
          v28 = v7 + 43;
        }
      }
    }
    v7 = (__int64 *)*v7;
  }
  v15 = Object[8];
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1013343080;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  while ( 1 )
  {
    LOBYTE(v15) = v30;
    USBPORT_ReleaseEpListLock(Object, v15);
    result = &v28;
    if ( v28 == (__int64 *)&v28 )
      break;
    USBPORT_AcquireEpListLock(Object, &v30);
    v19 = v28;
    v20 = (__int64 *)*v28;
    if ( (__int64 **)v28[1] != &v28 || (__int64 *)v20[1] != v28 )
      __fastfail(3u);
    LOBYTE(v18) = v30;
    v28 = (__int64 *)*v28;
    v20[1] = (__int64)&v28;
    USBPORT_ReleaseEpListLock(Object, v18);
    v21 = Object[8];
    v22 = (ULONG_PTR)(v19 - 43);
    if ( *(_QWORD *)(v21 + 40) )
    {
      v23 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v23 = 862348136;
      *(_QWORD *)(v23 + 8) = v22;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    USBPORT_AssertSig(v22, *(_DWORD *)(v22 + 16), 0x50456368u);
    if ( (unsigned int)USBPORT_SetGlobalEndpointStateAndWait((__int64)Object, v22, 5, 2) != 7 )
    {
      USBPORT_Core_SyncAbortEndpoint(Object);
      v24 = Object[8];
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 879125352;
        *(_QWORD *)(v25 + 8) = v22;
        *(_QWORD *)(v25 + 16) = 0LL;
        *(_QWORD *)(v25 + 24) = 0LL;
      }
    }
    USBPORT_AcquireEpListLock(Object, &v30);
    v26 = *(_QWORD *)(v22 + 584);
    *(_QWORD *)(v22 + 584) = 0LL;
    *(_QWORD *)(v22 + 352) = 0LL;
    *(_QWORD *)(v22 + 344) = 0LL;
    USBPORT_iDereferenceEndpoint(Object, v26);
  }
  return result;
}
