/*
 * XREFs of USBPORT_Core_WalkEndpointList @ 0x1C0017E38
 * Callers:
 *     USBPORT_Core_ZapAllEndpoints @ 0x1C00037D8 (USBPORT_Core_ZapAllEndpoints.c)
 *     USBPORT_Core_ResumeAllEndpoints @ 0x1C001A8E8 (USBPORT_Core_ResumeAllEndpoints.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_AcquireEpListLock @ 0x1C0014BC0 (USBPORT_AcquireEpListLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_Core_WalkEndpointList(__int64 a1, void (__fastcall *a2)(__int64, ULONG_PTR))
{
  int *v2; // rsi
  __int64 TimeIncrement; // r10
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  ULONG_PTR *v9; // rsi
  ULONG_PTR i; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  KIRQL v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  USBPORT_AcquireEpListLock(a1, &v19);
  TimeIncrement = KeQueryTimeIncrement();
  v6 = MEMORY[0xFFFFF78000000320];
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = SHIDWORD(v6);
    *(_QWORD *)(v8 + 16) = (unsigned int)v6;
    *(_DWORD *)v8 = 813133925;
    *(_QWORD *)(v8 + 24) = TimeIncrement;
  }
  v9 = (ULONG_PTR *)(v2 + 1148);
  for ( i = *v9; (ULONG_PTR *)i != v9; i = *(_QWORD *)i )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 829911141;
      *(_QWORD *)(v12 + 8) = i;
      *(_QWORD *)(v12 + 16) = a2;
    }
    USBPORT_AssertSig(i, *(_DWORD *)(i + 16), 0x50456368u);
    a2(a1, i);
    v13 = MEMORY[0xFFFFF78000000320];
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_QWORD *)(v15 + 16) = SHIDWORD(v13);
      *(_QWORD *)(v15 + 24) = (unsigned int)v13;
      *(_DWORD *)v15 = 846688357;
      *(_QWORD *)(v15 + 8) = i;
    }
  }
  v16 = MEMORY[0xFFFFF78000000320];
  v17 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_QWORD *)(v18 + 24) = 0LL;
    *(_QWORD *)(v18 + 8) = SHIDWORD(v16);
    *(_QWORD *)(v18 + 16) = (unsigned int)v16;
    *(_DWORD *)v18 = 863465573;
  }
  USBPORT_ReleaseEpListLock(a1, v19);
}
