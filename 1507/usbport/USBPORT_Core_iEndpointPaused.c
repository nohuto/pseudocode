/*
 * XREFs of USBPORT_Core_iEndpointPaused @ 0x1C001475C
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00142A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     MPf_Get32BitFrameNumber @ 0x1C00152C0 (MPf_Get32BitFrameNumber.c)
 */

void __fastcall USBPORT_Core_iEndpointPaused(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rsi
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebp
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 812675141;
    *(_QWORD *)(v6 + 8) = a2;
    v7 = *(int *)(a2 + 96);
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 16) = v7;
  }
  v8 = *(_QWORD **)(v2 + 4432);
  while ( v8 != (_QWORD *)(v2 + 4432) )
  {
    v9 = (ULONG_PTR)(v8 - 2);
    if ( *((_DWORD *)v8 + 8) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v8 - 2), 0x43787254uLL, 0LL);
    v8 = (_QWORD *)*v8;
    v10 = USBPORT_EndpointFromHandle(*(_QWORD *)(v9 + 440));
    if ( *(_DWORD *)(v10 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v10, 0x50456368uLL, 0LL);
    if ( a2 == v10 && *(_DWORD *)(v9 + 112) == 8 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v9 + 108) & 0x20) == 0 )
      {
        if ( !*(_QWORD *)(v11 + 40) )
          goto LABEL_13;
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_DWORD *)v12 = 879784005;
        goto LABEL_12;
      }
      v13 = *(_QWORD *)(v9 + 232);
      v14 = *(_DWORD *)(v13 + 128) + *(_DWORD *)(v13 + 132);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v15 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v15 = 829452357;
        *(_QWORD *)(v15 + 8) = v9;
        *(_QWORD *)(v15 + 16) = v13;
        *(_QWORD *)(v15 + 24) = v14;
      }
      v16 = MPf_Get32BitFrameNumber(v2);
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 846229573;
        *(_QWORD *)(v18 + 8) = v9;
        *(_QWORD *)(v18 + 16) = v16;
        *(_QWORD *)(v18 + 24) = v14;
      }
      if ( (*(_DWORD *)(v2 + 1328) & 0x10) != 0 || v16 - v14 - 2 < 0x7FFFFFFF )
      {
        v19 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v19 + 40) )
        {
          v12 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v12 = 863006789;
          *(_QWORD *)(v12 + 16) = v16;
LABEL_12:
          *(_QWORD *)(v12 + 24) = 0LL;
          *(_QWORD *)(v12 + 8) = v9;
        }
LABEL_13:
        USBPORT_Core_iCancelPriorityTransfer(a1, v9);
      }
    }
  }
}
