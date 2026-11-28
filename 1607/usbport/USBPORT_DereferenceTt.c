/*
 * XREFs of USBPORT_DereferenceTt @ 0x1C003B284
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003C48 (USBPORT_CloneDevice.c)
 *     USBPORT_CloseEndpoint @ 0x1C00045B0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_InitializeTT @ 0x1C00051DC (USBPORT_InitializeTT.c)
 *     USBPORT_OpenEndpoint @ 0x1C000FB20 (USBPORT_OpenEndpoint.c)
 *     USBPORT_InitializeDevice @ 0x1C0019430 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001AD58 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_BusContextReleaseTt @ 0x1C0035680 (USBPORT_BusContextReleaseTt.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003ADE0 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003B1C0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003B5B8 (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_RemoveTTs @ 0x1C003B794 (USBPORT_RemoveTTs.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DereferenceTt(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // al
  __int64 v11; // r9
  KIRQL v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  int v17; // edx
  __int64 v18; // r8
  _QWORD *v19; // rcx
  void *v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rdx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 761688660;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = v7;
  }
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x54546368u);
  v14 = (_QWORD *)(a2 + 48);
  v15 = *(_QWORD **)(a2 + 48);
  while ( v15 != v14 )
  {
    v16 = v15 - 3;
    v15 = (_QWORD *)*v15;
    if ( v16[2] == a3 && *((_DWORD *)v16 + 1) == (_DWORD)v7 )
    {
      v21 = v16[3];
      v22 = (_QWORD *)v16[4];
      if ( *(_QWORD **)(v21 + 8) != v16 + 3 || (_QWORD *)*v22 != v16 + 3 )
        __fastfail(3u);
      *v22 = v21;
      *(_QWORD *)(v21 + 8) = v22;
      ExFreePoolWithTag(v16, 0x70627375u);
      break;
    }
  }
  if ( (_QWORD *)*v14 == v14 )
  {
    v17 = *(_DWORD *)a2;
    *(_DWORD *)(a2 + 4) = 2;
    USBPORT_AssertSig(a2, v17, 0x54546368u);
    v18 = *(_QWORD *)(a2 + 32);
    v19 = *(_QWORD **)(a2 + 40);
    if ( *(_QWORD *)(v18 + 8) != a2 + 32 || *v19 != a2 + 32 )
      __fastfail(3u);
    *v19 = v18;
    *(_QWORD *)(v18 + 8) = v19;
    v20 = *(void **)(a2 + 88);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0x70627375u);
      *(_QWORD *)(a2 + 88) = 0LL;
    }
    ExFreePoolWithTag((PVOID)a2, 0x70627375u);
  }
  KeReleaseSpinLock(v9, v12);
}
