/*
 * XREFs of OlmProcessRscStateChange @ 0x1C00B8488
 * Callers:
 *     OlmUpdateInterface @ 0x1C008A95C (OlmUpdateInterface.c)
 * Callees:
 *     OlmUploadConnections @ 0x1C00B76B0 (OlmUploadConnections.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C0124A38 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C0125924 (OlmQueryIsRscAllowedOnInterface.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  int v2; // r12d
  int v3; // r15d
  int v6; // r14d
  int v7; // ebp
  KIRQL v8; // al
  unsigned int v9; // ecx
  KIRQL v10; // r15
  int v11; // eax
  KIRQL v12; // al
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  bool v16; // zf
  unsigned int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // edx
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  unsigned int v22; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 144);
  v3 = *(unsigned __int8 *)(a2 + 145);
  v6 = (*(_DWORD *)(a1 + 308) >> 18) & 1;
  v7 = (*(_DWORD *)(a1 + 308) >> 19) & 1;
  if ( v6 == v2 && v7 == v3 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v9 = *(_DWORD *)(a1 + 308);
    v10 = v8;
    if ( (v9 & 0x40000) == 0 && !*(_DWORD *)(a1 + 220) )
    {
      *(_DWORD *)(a1 + 220) = 9;
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        Template_qqqqqq(
          (v9 >> 19) & 1,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 164),
          (v9 & 0x40000) != 0,
          9,
          (v9 & 0x80000) != 0,
          *(_DWORD *)(a1 + 224),
          1);
    }
    v11 = *(_DWORD *)(a1 + 308);
    if ( (v11 & 0x80000) == 0 && !*(_DWORD *)(a1 + 224) )
    {
      *(_DWORD *)(a1 + 224) = 9;
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        Template_qqqqqq(
          0x80000,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 164),
          (v11 & 0x40000) != 0,
          *(_DWORD *)(a1 + 220),
          (v11 & 0x80000) != 0,
          9,
          1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v10);
  }
  else
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v15 = *(_DWORD *)(a1 + 308);
    v16 = *(_BYTE *)(a2 + 144) == 0;
    NewIrql = v12;
    *(_DWORD *)(a1 + 308) = v15 & 0xFFFBFFFF | ((*(_BYTE *)(a2 + 144) != 0) << 18);
    v17 = v15 & 0xFFF3FFFF | (!v16 << 18) & 0xFFF7FFFF | ((*(_BYTE *)(a2 + 145) != 0) << 19);
    *(_DWORD *)(a1 + 308) = v17;
    if ( v6 != v2 )
    {
      if ( (v17 & 0x40000) != 0 )
        _InterlockedIncrement(&RscEnabledInterfaceCountV4);
      else
        _InterlockedDecrement(&RscEnabledInterfaceCountV4);
    }
    if ( v7 != v3 )
    {
      if ( (*(_DWORD *)(a1 + 308) & 0x80000) != 0 )
        _InterlockedIncrement(&RscEnabledInterfaceCountV6);
      else
        _InterlockedDecrement(&RscEnabledInterfaceCountV6);
    }
    v18 = *(_DWORD *)(a1 + 308);
    if ( (v18 & 0x40000) != 0 )
      *(_DWORD *)(a1 + 220) = 0;
    if ( (v18 & 0x80000) != 0 )
      *(_DWORD *)(a1 + 224) = 0;
    if ( v6 != v2 && (v18 & 0x40000) == 0 && !*(_DWORD *)(a1 + 220) )
      *(_DWORD *)(a1 + 220) = 9;
    if ( v7 != v3 && (v18 & 0x80000) == 0 && !*(_DWORD *)(a1 + 224) )
      *(_DWORD *)(a1 + 224) = 9;
    if ( (v18 & 0xC0000) == 0 )
      *(_DWORD *)(a1 + 308) = v18 & 0xFFFFFF9F;
    if ( v6 != v2 && (*(_DWORD *)(a1 + 308) & 0x40000) != 0 || v7 != v3 && (*(_DWORD *)(a1 + 308) & 0x80000) != 0 )
    {
      v22 = 0;
      if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v22, v13, v14) )
        OlmDisableRscOnInterface(v19, v22);
      v20 = *(_DWORD *)(a1 + 308);
      if ( (v20 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 32) + 160LL)
        || (v20 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 88) + 160LL) )
      {
        *(_DWORD *)(a1 + 308) = v20 | 0x60;
        OlmUploadConnections(a1);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), NewIrql);
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      Template_qqqqqq(
        (*(_DWORD *)(a1 + 308) >> 19) & 1,
        (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 164),
        (*(_DWORD *)(a1 + 308) & 0x40000) != 0,
        *(_DWORD *)(a1 + 220),
        (*(_DWORD *)(a1 + 308) & 0x80000) != 0,
        *(_DWORD *)(a1 + 224),
        1);
  }
}
