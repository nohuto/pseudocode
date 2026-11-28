/*
 * XREFs of USBPORT_Split_iCancelParentTransfer @ 0x1C003640C
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00160A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00160A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 */

void __fastcall USBPORT_Split_iCancelParentTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD **v7; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  ULONG_PTR v10; // rsi
  __int64 v11; // rcx

  v4 = USBPORT_EndpointFromHandle(*(_QWORD *)(a2 + 440));
  USBPORT_AssertSig(v4, *(_DWORD *)(v4 + 16), 0x50456368u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 812867939;
    *(_QWORD *)(v6 + 8) = a2;
  }
  v7 = (_QWORD **)(a2 + 464);
  v8 = *v7;
  while ( v8 != v7 )
  {
    v9 = *(_QWORD *)(a1 + 64);
    v10 = (ULONG_PTR)(v8 - 60);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v11 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v11 + 8) = 0LL;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_DWORD *)v11 = 829645155;
      *(_QWORD *)(v11 + 24) = v10;
    }
    USBPORT_AssertSig((ULONG_PTR)(v8 - 60), *(_DWORD *)(v10 + 48), 0x43787254u);
    v8 = (_QWORD *)*v8;
    USBPORT_Core_iCancelPriorityTransfer(a1, v10);
  }
}
