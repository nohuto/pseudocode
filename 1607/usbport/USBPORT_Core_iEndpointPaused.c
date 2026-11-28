/*
 * XREFs of USBPORT_Core_iEndpointPaused @ 0x1C000F2A4
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x1C000CC24 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00108E0 (USBPORT_Core_iCancelPriorityTransfer.c)
 */

__int64 __fastcall USBPORT_Core_iEndpointPaused(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // r15
  _QWORD *v9; // rdi
  ULONG_PTR v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  result = USBPORT_AssertSig(v2);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 812675141;
    *(_QWORD *)(v7 + 8) = a2;
    result = *(int *)(a2 + 96);
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 16) = result;
  }
  v8 = *(_QWORD **)(v2 + 4432);
  while ( v8 != (_QWORD *)(v2 + 4432) )
  {
    v9 = v8 - 2;
    USBPORT_AssertSig((ULONG_PTR)(v8 - 2));
    v8 = (_QWORD *)*v8;
    v10 = USBPORT_EndpointFromHandle(v9[55]);
    result = USBPORT_AssertSig(v10);
    if ( a2 == v10 && *((_DWORD *)v9 + 28) == 8 )
    {
      v11 = *(_QWORD *)(a1 + 64);
      if ( (*((_DWORD *)v9 + 27) & 0x20) == 0 )
      {
        if ( !*(_QWORD *)(v11 + 40) )
          goto LABEL_11;
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_DWORD *)v12 = 879784005;
        goto LABEL_10;
      }
      v13 = v9[29];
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
      v18 = v16;
      if ( *(_QWORD *)(v17 + 40) )
      {
        v19 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v19 = 846229573;
        *(_QWORD *)(v19 + 8) = v9;
        *(_QWORD *)(v19 + 16) = v16;
        *(_QWORD *)(v19 + 24) = v14;
      }
      if ( (*(_DWORD *)(v2 + 1328) & 0x10) != 0 || (result = v16 - v14 - 2, (unsigned int)result < 0x7FFFFFFF) )
      {
        v20 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v20 + 40) )
        {
          v12 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v12 = 863006789;
          *(_QWORD *)(v12 + 16) = v18;
LABEL_10:
          *(_QWORD *)(v12 + 24) = 0LL;
          *(_QWORD *)(v12 + 8) = v9;
        }
LABEL_11:
        result = USBPORT_Core_iCancelPriorityTransfer(a1, v9);
      }
    }
  }
  return result;
}
