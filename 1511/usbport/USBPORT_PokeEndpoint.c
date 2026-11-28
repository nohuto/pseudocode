/*
 * XREFs of USBPORT_PokeEndpoint @ 0x1C00192E8
 * Callers:
 *     USBPORT_InitializeDevice @ 0x1C0016ED0 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000E5F0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000FBB0 (USBPORT_SetGlobalEndpointState.c)
 *     MPx_OpenEndpoint @ 0x1C001944C (MPx_OpenEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C001968C (USBPORT_HalAllocateCommonBuffer.c)
 *     MPx_QueryEndpointRequirements @ 0x1C001990C (MPx_QueryEndpointRequirements.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C00199A8 (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

__int64 __fastcall USBPORT_PokeEndpoint(__int64 a1, ULONG_PTR a2)
{
  int *v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 CommonBuffer; // rdi
  int v9; // ebp
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]

  v2 = *(int **)(a1 + 64);
  v11 = 0;
  v12 = 0;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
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
  USBPORT_SetGlobalEndpointStateAndWait(a1, a2, 2, 4);
  USBPORT_SetGlobalEndpointState(a1, a2, 18);
  if ( *(_QWORD *)(a2 + 416) )
  {
    USBPORT_HalFreeCommonBufferToFreeList(a1);
    *(_QWORD *)(a2 + 416) = 0LL;
  }
  MPx_QueryEndpointRequirements(v2, a2, &v11);
  v7 = v11;
  if ( v11 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, v11);
    v7 = v11;
  }
  else
  {
    CommonBuffer = 0LL;
  }
  if ( CommonBuffer || !v7 )
  {
    *(_QWORD *)(a2 + 416) = CommonBuffer;
    v9 = 0;
  }
  else
  {
    *(_QWORD *)(a2 + 416) = 0LL;
    v9 = -1073741670;
    USBPORT_SetGlobalEndpointState(a1, a2, 13);
  }
  if ( *(_QWORD *)(a2 + 416) && CommonBuffer )
  {
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(CommonBuffer + 48);
    *(_DWORD *)(a2 + 464) = *(_DWORD *)(CommonBuffer + 56);
    *(_DWORD *)(a2 + 468) = *(_DWORD *)(CommonBuffer + 24);
  }
  if ( v9 >= 0 )
  {
    MPx_OpenEndpoint(v2, a2);
    USBPORT_SetGlobalEndpointState(a1, a2, 20);
    USBPORT_SetGlobalEndpointState(a1, a2, 4);
  }
  return (unsigned int)v9;
}
