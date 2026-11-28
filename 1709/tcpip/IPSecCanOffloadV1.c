/*
 * XREFs of IPSecCanOffloadV1 @ 0x1C023C93C
 * Callers:
 *     IPSecCanOffloadSa @ 0x1C0238B10 (IPSecCanOffloadSa.c)
 * Callees:
 *     WPP_SF_s @ 0x1C0165268 (WPP_SF_s_ea_1C0165268.c)
 *     IPSecInterfaceSupportsAuthAlgoV1 @ 0x1C018EFB8 (IPSecInterfaceSupportsAuthAlgoV1.c)
 *     IPSecInterfaceSupportsConfAlgoV1 @ 0x1C018EFE0 (IPSecInterfaceSupportsConfAlgoV1.c)
 *     IPSecInterfaceSupportsNullEspV1 @ 0x1C018F00C (IPSecInterfaceSupportsNullEspV1.c)
 *     IPSecIsAhSa @ 0x1C022A1AC (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C022A218 (IPSecIsEspSa.c)
 *     IPSecTraceSaV4 @ 0x1C023815C (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C0238444 (IPSecTraceSaV6.c)
 */

char __fastcall IPSecCanOffloadV1(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // ebp
  const char *v6; // r9
  int v7; // esi
  int IsAhSa; // eax
  __int64 v9; // rcx
  __int64 v10; // r10
  int v11; // edi
  char *v12; // r9
  _DWORD *v13; // r10
  int IsEspSa; // r11d
  int v15; // esi
  unsigned int v16; // r15d
  unsigned int v17; // ebp
  __int64 v18; // rsi
  char *v19; // rdi
  char *v20; // r11
  __int64 v21; // r11

  v3 = *(_DWORD *)(a1 + 120);
  if ( v3 == 6 )
  {
    v6 = "IPv6 not implemented in V1";
    goto LABEL_56;
  }
  v7 = *(_DWORD *)(a1 + 504);
  IsAhSa = IPSecIsAhSa(a1);
  v11 = IsAhSa;
  if ( (v7 & 0x100) != 0 )
  {
    if ( IsAhSa && (*(_DWORD *)(v10 + 92) & 0xC0) == 0 )
    {
      v6 = "AH-Tunnel mode not supported";
      goto LABEL_56;
    }
    IsEspSa = IPSecIsEspSa(a1);
    if ( IsEspSa && (v13[24] & 0xC00) == 0 )
    {
      v6 = "ESP-Tunnel mode not supported";
      goto LABEL_56;
    }
  }
  else
  {
    if ( IsAhSa && (*(_DWORD *)(v10 + 92) & 0x30) == 0 )
    {
      v6 = "AH-Transport mode not supported";
      goto LABEL_56;
    }
    IsEspSa = IPSecIsEspSa(v9);
    if ( IsEspSa && (v13[24] & 0x300) == 0 )
    {
      v6 = "ESP-Transport mode not supported";
      goto LABEL_56;
    }
  }
  v15 = v7 & 2;
  if ( !v15 && (v11 && (v13[23] & 0x300) == 0 || IsEspSa && (v13[24] & 0x3000) == 0) )
  {
    v6 = "Outgoing offload not supported";
    goto LABEL_56;
  }
  if ( v15 && (v11 && (v13[23] & 0xC00) == 0 || IsEspSa && (v13[24] & 0xC000) == 0) )
  {
    v6 = "Inbound offload disabled";
    goto LABEL_56;
  }
  if ( v3 != 4 || *(_WORD *)(a1 + 1022) == (_WORD)v12 && *(_WORD *)(a1 + 1020) == (_WORD)v12 )
  {
    *a3 = 184;
    goto LABEL_35;
  }
  if ( v13[18] != (_DWORD)v12 )
  {
    *a3 = 200;
LABEL_35:
    v16 = *(_DWORD *)(a1 + 184);
    v17 = (unsigned int)v12;
    if ( !v16 )
      return 1;
    v18 = *(_QWORD *)(a1 + 192);
    while ( 1 )
    {
      v19 = v12;
      v20 = v12;
      switch ( *(_DWORD *)(v18 + 16LL * v17) )
      {
        case 1:
          v20 = *(char **)(v18 + 16LL * v17 + 8);
          break;
        case 2:
          if ( !IPSecInterfaceSupportsNullEspV1((__int64)v13) )
          {
            v6 = "ESP auth. only (null) not supported";
            goto LABEL_56;
          }
          v20 = *(char **)(v18 + 8 * a2 + 8);
          goto LABEL_48;
        case 3:
          v19 = *(char **)(v18 + 16LL * v17 + 8);
          break;
        default:
          v20 = *(char **)(v18 + 16LL * v17 + 8);
          v19 = v20 + 48;
          break;
      }
      if ( v19 )
      {
        if ( !IPSecInterfaceSupportsConfAlgoV1((__int64)v13, *v19) )
        {
          v6 = "Cipher not supported";
          goto LABEL_56;
        }
        *a3 += *((unsigned __int16 *)v19 + 4);
      }
LABEL_48:
      if ( v20 )
      {
        if ( !IPSecInterfaceSupportsAuthAlgoV1((__int64)v13, *v20) )
        {
          v6 = "Authentication hash not supported";
          goto LABEL_56;
        }
        *a3 += *(unsigned __int16 *)(v21 + 8);
      }
      if ( ++v17 >= v16 )
        return 1;
    }
  }
  v6 = "Multiple encapsulations not supported";
LABEL_56:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_ec9d5493013633d94482df62845beb08_Traceguids, v6);
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1, a2);
  else
    IPSecTraceSaV6(a1);
  return 0;
}
