/*
 * XREFs of USBPORT_HalFreeCommonBufferToFreeList @ 0x1C00199A8
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C0004520 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C00192E8 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_HalFreeCommonBuffer @ 0x1C003F378 (USBPORT_HalFreeCommonBuffer.c)
 */

void __fastcall USBPORT_HalFreeCommonBufferToFreeList(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbp
  __int64 v4; // rdx
  __int64 v6; // rcx
  ULONG_PTR v7; // rdi
  _QWORD **v8; // rbx
  _DWORD *v9; // r14
  _DWORD *v10; // r12
  KIRQL v11; // al
  _QWORD *v12; // rcx
  KIRQL v13; // r8
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  __int64 *v16; // rax
  __int64 *v17; // rsi
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rcx

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v6 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v6 = 1047356262;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = *(unsigned int *)(a2 + 24);
    *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 48);
  }
  v7 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  if ( *(_DWORD *)(a2 + 24) >= *(_DWORD *)(v7 + 2288) )
  {
    v8 = (_QWORD **)(v7 + 2256);
    v9 = (_DWORD *)(v7 + 2280);
    v10 = (_DWORD *)(v7 + 2284);
  }
  else
  {
    v8 = (_QWORD **)(v7 + 2240);
    v9 = (_DWORD *)(v7 + 2272);
    v10 = (_DWORD *)(v7 + 2276);
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 2296));
  v12 = *v8;
  v13 = v11;
  if ( *v8 == v8 )
  {
LABEL_6:
    v14 = v8[1];
    v15 = (_QWORD *)(a2 + 8);
    *v15 = v8;
    v15[1] = v14;
    if ( (_QWORD **)*v14 != v8 )
      __fastfail(3u);
    *v14 = v15;
    v8[1] = v15;
  }
  else
  {
    while ( *(_DWORD *)(a2 + 24) > *((_DWORD *)v12 + 4) )
    {
      v12 = (_QWORD *)*v12;
      if ( v12 == v8 )
        goto LABEL_6;
    }
    v16 = (__int64 *)v12[1];
    v17 = (__int64 *)(a2 + 8);
    v18 = *v16;
    *v17 = *v16;
    v17[1] = (__int64)v16;
    if ( *(__int64 **)(v18 + 8) != v16 )
      __fastfail(3u);
    *(_QWORD *)(v18 + 8) = v17;
    *v16 = (__int64)v17;
  }
  if ( *v9 >= *v10 )
  {
    v19 = *v8;
    v20 = (_QWORD *)**v8;
    if ( (_QWORD **)(*v8)[1] != v8 || (_QWORD *)v20[1] != v19 )
      __fastfail(3u);
    *v8 = v20;
    v3 = v19 - 1;
    v20[1] = v8;
  }
  else
  {
    ++*v9;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2296), v13);
  if ( v3 )
    USBPORT_HalFreeCommonBuffer(a1, v3);
}
