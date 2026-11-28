/*
 * XREFs of USBPORT_PokeEndpoint @ 0x1C0006588
 * Callers:
 *     USBPORT_InitializeDevice @ 0x1C00085A0 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C0006464 (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     MPf_QueryEndpointRequirements @ 0x1C00066F8 (MPf_QueryEndpointRequirements.c)
 *     MPx_OpenEndpoint @ 0x1C0006778 (MPx_OpenEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C0009D94 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000C6F0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000D660 (USBPORT_SetGlobalEndpointState.c)
 */

__int64 __fastcall USBPORT_PokeEndpoint(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 CommonBuffer; // rdi
  int v10; // ebp
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+44h] [rbp+Ch]

  v2 = *(_QWORD *)(a1 + 64);
  v12 = 0;
  v13 = 0;
  USBPORT_AssertSig(v2);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1701539696;
    *(_QWORD *)(v6 + 8) = a2;
  }
  USBPORT_SetGlobalEndpointStateAndWait(a1, a2, 2LL);
  USBPORT_SetGlobalEndpointState(a1, a2, 18LL);
  v7 = *(_QWORD *)(a2 + 416);
  if ( v7 )
  {
    USBPORT_HalFreeCommonBufferToFreeList(a1, v7);
    *(_QWORD *)(a2 + 416) = 0LL;
  }
  if ( (*(_DWORD *)(v2 + 1320) & 0x400) == 0 )
    MPf_QueryEndpointRequirements(v2, a2, &v12);
  v8 = v12;
  if ( v12 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, v12);
    v8 = v12;
  }
  else
  {
    CommonBuffer = 0LL;
  }
  if ( CommonBuffer || !v8 )
  {
    *(_QWORD *)(a2 + 416) = CommonBuffer;
    v10 = 0;
  }
  else
  {
    *(_QWORD *)(a2 + 416) = 0LL;
    v10 = -1073741670;
    USBPORT_SetGlobalEndpointState(a1, a2, 13LL);
  }
  if ( *(_QWORD *)(a2 + 416) && CommonBuffer )
  {
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(CommonBuffer + 48);
    *(_DWORD *)(a2 + 464) = *(_DWORD *)(CommonBuffer + 56);
    *(_DWORD *)(a2 + 468) = *(_DWORD *)(CommonBuffer + 24);
  }
  if ( v10 >= 0 )
  {
    MPx_OpenEndpoint(v2, a2);
    USBPORT_SetGlobalEndpointState(a1, a2, 20LL);
    USBPORT_SetGlobalEndpointState(a1, a2, 4LL);
  }
  return (unsigned int)v10;
}
