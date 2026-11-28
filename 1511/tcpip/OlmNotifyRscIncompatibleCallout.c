/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1C011F7B0
 * Callers:
 *     InetInspectRscIncompatibleCalloutNotify @ 0x1C0114060 (InetInspectRscIncompatibleCalloutNotify.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C009DCA4 (_OlmDereferenceInterface.c)
 *     _OlmReferenceInterface @ 0x1C009DCF8 (_OlmReferenceInterface.c)
 *     OlmSearchInterface @ 0x1C009DDAC (OlmSearchInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C009DDD0 (OlmDereferenceAfInfo.c)
 *     OlmGetNextInterface @ 0x1C00B9B64 (OlmGetNextInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C011F0D0 (OlmDisableRscOnInterface.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rbx
  unsigned int v8; // r14d
  KIRQL v9; // al
  KIRQL v10; // bl
  KIRQL v11; // bl
  PVOID *v12; // rax
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rbp
  KIRQL v17; // al
  KIRQL v18; // bl
  __int64 v19; // r8
  int v20; // r9d
  PVOID *NextInterface; // rax
  KIRQL v22; // al
  KIRQL v23; // bp
  __int64 v24; // r8
  int v25; // r9d
  __int64 *v26; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( a1 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    *(_DWORD *)(a1 + 320) |= 0x400000u;
    v10 = v9;
    v8 = OlmDisableRscOnInterface(a1, 5);
    if ( v8 == 259 )
      v3 = a3;
    *(_QWORD *)(a1 + 312) = v3;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v10);
  }
  else if ( a2 == -1 )
  {
    ExAcquireFastMutex(&InterfaceListMutex);
    while ( 1 )
    {
      NextInterface = OlmGetNextInterface((PVOID *)v7, 1, 0, &v26);
      v7 = (__int64)NextInterface;
      if ( !NextInterface )
        break;
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextInterface + 3);
      *(_DWORD *)(v7 + 320) |= 0x400000u;
      *(_QWORD *)(v7 + 312) = a3;
      v23 = v22;
      if ( (unsigned int)OlmDisableRscOnInterface(v7, 5) == 259 )
      {
        v8 = 259;
        *(_QWORD *)(v7 + 312) = a3;
      }
      else
      {
        *(_QWORD *)(v7 + 312) = 0LL;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 24), v23);
      OlmDereferenceAfInfo(v26);
      OlmDereferenceInterface((volatile signed __int32 *)v7, 2979, v24, v25);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  else
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v12 = OlmSearchInterface(a2);
    v15 = (__int64)v12;
    if ( !v12 )
    {
      KeReleaseSpinLock(&InterfaceListLock, v11);
      return 0LL;
    }
    OlmReferenceInterface((__int64)v12, 2931, v13, v14);
    KeReleaseSpinLock(&InterfaceListLock, v11);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 24));
    *(_DWORD *)(v15 + 320) |= 0x400000u;
    v18 = v17;
    v8 = OlmDisableRscOnInterface(v15, 5);
    if ( v8 == 259 )
      v3 = a3;
    *(_QWORD *)(v15 + 312) = v3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 24), v18);
    OlmDereferenceInterface((volatile signed __int32 *)v15, 2946, v19, v20);
  }
  return v8;
}
