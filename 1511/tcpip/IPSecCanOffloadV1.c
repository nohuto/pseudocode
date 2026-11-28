/*
 * XREFs of IPSecCanOffloadV1 @ 0x1C020293C
 * Callers:
 *     IPSecAttemptOffload @ 0x1C01FF374 (IPSecAttemptOffload.c)
 * Callees:
 *     WPP_SF_s @ 0x1C014E894 (WPP_SF_s_ea_1C014E894.c)
 *     IPSecInterfaceSupportsAuthAlgoV1 @ 0x1C016D818 (IPSecInterfaceSupportsAuthAlgoV1.c)
 *     IPSecInterfaceSupportsConfAlgoV1 @ 0x1C016D838 (IPSecInterfaceSupportsConfAlgoV1.c)
 *     IPSecInterfaceSupportsNullEspV1 @ 0x1C016D85C (IPSecInterfaceSupportsNullEspV1.c)
 *     IPSecIsAhSa @ 0x1C01F6AA0 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C01F6B00 (IPSecIsEspSa.c)
 *     IPSecIsSaUDPESP @ 0x1C01F6B64 (IPSecIsSaUDPESP.c)
 *     IPSecTraceSa @ 0x1C01F7390 (IPSecTraceSa.c)
 */

char __fastcall IPSecCanOffloadV1(__int64 a1, __int64 a2, _DWORD *a3)
{
  const char *v5; // r9
  int v6; // edi
  int IsAhSa; // eax
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r9
  int IsEspSa; // r10d
  int v12; // r11d
  int v13; // edi
  __int64 v14; // r9
  unsigned int v15; // ebp
  unsigned int v16; // esi
  __int64 v17; // rdi
  char *v18; // r11
  char *v19; // r10
  __int64 v20; // rdx
  __int64 v21; // r11
  __int64 v22; // r10

  if ( *(_DWORD *)(a1 + 120) == 6 )
  {
    v5 = "IPv6 not implemented in V1";
    goto LABEL_54;
  }
  v6 = *(_DWORD *)(a1 + 464);
  IsAhSa = IPSecIsAhSa(a1);
  if ( (v6 & 0x100) != 0 )
  {
    if ( IsAhSa && (*(_DWORD *)(v9 + 92) & 0xC0) == 0 )
    {
      v5 = "AH-Tunnel mode not supported";
      goto LABEL_54;
    }
    IsEspSa = IPSecIsEspSa(a1);
    if ( IsEspSa && (*(_DWORD *)(v10 + 96) & 0xC00) == 0 )
    {
      v5 = "ESP-Tunnel mode not supported";
      goto LABEL_54;
    }
  }
  else
  {
    if ( IsAhSa && (*(_DWORD *)(v9 + 92) & 0x30) == 0 )
    {
      v5 = "AH-Transport mode not supported";
      goto LABEL_54;
    }
    IsEspSa = IPSecIsEspSa(v8);
    if ( IsEspSa && (*(_DWORD *)(v10 + 96) & 0x300) == 0 )
    {
      v5 = "ESP-Transport mode not supported";
      goto LABEL_54;
    }
  }
  v13 = v6 & 2;
  if ( !v13 && (v12 && (*(_DWORD *)(v10 + 92) & 0x300) == 0 || IsEspSa && (*(_DWORD *)(v10 + 96) & 0x3000) == 0) )
  {
    v5 = "Outgoing offload not supported";
    goto LABEL_54;
  }
  if ( v13 && (v12 && (*(_DWORD *)(v10 + 92) & 0xC00) == 0 || IsEspSa && (*(_DWORD *)(v10 + 96) & 0xC000) == 0) )
  {
    v5 = "Inbound offload disabled";
    goto LABEL_54;
  }
  if ( !(unsigned int)IPSecIsSaUDPESP(a1) )
  {
    *a3 = 184;
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v14 + 72) )
  {
    *a3 = 200;
LABEL_33:
    v15 = *(_DWORD *)(a1 + 184);
    v16 = 0;
    if ( !v15 )
      return 1;
    v17 = *(_QWORD *)(a1 + 192);
    while ( 1 )
    {
      v18 = 0LL;
      v19 = 0LL;
      switch ( *(_DWORD *)(v17 + 16LL * v16) )
      {
        case 1:
          v19 = *(char **)(v17 + 16LL * v16 + 8);
          break;
        case 2:
          if ( !IPSecInterfaceSupportsNullEspV1(v14) )
          {
            v5 = "ESP auth. only (null) not supported";
            goto LABEL_54;
          }
          v19 = *(char **)(v17 + 8 * v20 + 8);
          goto LABEL_46;
        case 3:
          v18 = *(char **)(v17 + 16LL * v16 + 8);
          break;
        default:
          v19 = *(char **)(v17 + 16LL * v16 + 8);
          v18 = v19 + 48;
          break;
      }
      if ( v18 )
      {
        if ( !IPSecInterfaceSupportsConfAlgoV1(v14, *v18) )
        {
          v5 = "Cipher not supported";
          goto LABEL_54;
        }
        *a3 += *(unsigned __int16 *)(v21 + 8);
      }
LABEL_46:
      if ( v19 )
      {
        if ( !IPSecInterfaceSupportsAuthAlgoV1(v14, *v19) )
        {
          v5 = "Authentication hash not supported";
          goto LABEL_54;
        }
        *a3 += *(unsigned __int16 *)(v22 + 8);
      }
      if ( ++v16 >= v15 )
        return 1;
    }
  }
  v5 = "Multiple encapsulations not supported";
LABEL_54:
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_e6b1704b5ac980b11fa66253cbcff3fb_Traceguids, v5);
  }
  IPSecTraceSa(a1);
  return 0;
}
