/*
 * XREFs of OlmProcessRscStateChange @ 0x1C00A8868
 * Callers:
 *     OlmUpdateInterface @ 0x1C000C54C (OlmUpdateInterface.c)
 * Callees:
 *     OlmUploadConnections @ 0x1C009CDB4 (OlmUploadConnections.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     OlmDisableRscOnInterface @ 0x1C012B978 (OlmDisableRscOnInterface.c)
 *     OlmQueryIsRscAllowedOnInterface @ 0x1C012C8DC (OlmQueryIsRscAllowedOnInterface.c)
 */

void __fastcall OlmProcessRscStateChange(__int64 a1, __int64 a2)
{
  int v2; // r12d
  int v3; // r15d
  int v6; // r14d
  int v7; // ebp
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r15
  int v11; // r9d
  KIRQL v12; // al
  __int64 v13; // r9
  int v14; // ecx
  bool v15; // zf
  unsigned int v16; // ecx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edx
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  unsigned int v24; // [rsp+88h] [rbp+10h] BYREF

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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 164),
          0,
          9,
          (v9 & 0x80000) != 0,
          *(_DWORD *)(a1 + 224),
          1);
    }
    v11 = *(_DWORD *)(a1 + 308);
    if ( (v11 & 0x80000) == 0 && !*(_DWORD *)(a1 + 224) )
    {
      *(_DWORD *)(a1 + 224) = 9;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 164),
          (v11 & 0x40000) != 0,
          *(_DWORD *)(a1 + 220),
          0,
          9,
          1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v10);
  }
  else
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    v14 = *(_DWORD *)(a1 + 308);
    v15 = *(_BYTE *)(a2 + 144) == 0;
    NewIrql = v12;
    *(_DWORD *)(a1 + 308) = v14 & 0xFFFBFFFF | ((*(_BYTE *)(a2 + 144) != 0) << 18);
    v16 = v14 & 0xFFF3FFFF | (!v15 << 18) & 0xFFF7FFFF | ((*(_BYTE *)(a2 + 145) != 0) << 19);
    *(_DWORD *)(a1 + 308) = v16;
    if ( v6 != v2 )
    {
      if ( (v16 & 0x40000) != 0 )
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
    v17 = *(_DWORD *)(a1 + 308);
    v18 = v17 & 0x40000;
    if ( (v17 & 0x40000) != 0 )
      *(_DWORD *)(a1 + 220) = 0;
    if ( (v17 & 0x80000) != 0 )
      *(_DWORD *)(a1 + 224) = 0;
    if ( v6 != v2 && !(_DWORD)v18 && !*(_DWORD *)(a1 + 220) )
      *(_DWORD *)(a1 + 220) = 9;
    if ( v7 != v3 && (v17 & 0x80000) == 0 && !*(_DWORD *)(a1 + 224) )
      *(_DWORD *)(a1 + 224) = 9;
    if ( (v17 & 0xC0000) == 0 )
      *(_DWORD *)(a1 + 308) = v17 & 0xFFFFFF9F;
    if ( v6 != v2 && (*(_DWORD *)(a1 + 308) & 0x40000) != 0 || v7 != v3 && (*(_DWORD *)(a1 + 308) & 0x80000) != 0 )
    {
      v24 = 0;
      if ( !(unsigned __int8)OlmQueryIsRscAllowedOnInterface(a1, &v24, v18, v13) )
        OlmDisableRscOnInterface(v19, v24, v20, v21);
      v22 = *(_DWORD *)(a1 + 308);
      if ( (v22 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 32) + 160LL)
        || (v22 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 88) + 160LL) )
      {
        *(_DWORD *)(a1 + 308) = v22 | 0x60;
        OlmUploadConnections(a1);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), NewIrql);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
