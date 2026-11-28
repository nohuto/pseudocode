/*
 * XREFs of ExpressUpdateReceiveLaneExitLatency @ 0x1C002D2D8
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C002CF28 (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C002D09C (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C002D2A0 (ExpressBridgeInitializeLinkPowerManagement.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressUpdateReceiveLaneExitLatency(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 18) )
  {
    if ( ((*(_DWORD *)(a1 + 12) >> 12) & 7) != 0 )
    {
      switch ( (*(_DWORD *)(a1 + 12) >> 12) & 7 )
      {
        case 1:
          *(_DWORD *)(a1 + 24) = 64;
          *(_DWORD *)(a1 + 28) = 128;
          break;
        case 2:
          *(_DWORD *)(a1 + 24) = 128;
          *(_DWORD *)(a1 + 28) = 256;
          break;
        case 3:
          *(_DWORD *)(a1 + 24) = 256;
          *(_DWORD *)(a1 + 28) = 512;
          break;
        case 4:
          *(_DWORD *)(a1 + 24) = 512;
          *(_DWORD *)(a1 + 28) = 1000;
          break;
        case 5:
          *(_DWORD *)(a1 + 24) = 1000;
          *(_DWORD *)(a1 + 28) = 2000;
          break;
        case 6:
          *(_DWORD *)(a1 + 24) = 2000;
          *(_DWORD *)(a1 + 28) = 4000;
          break;
        case 7:
          *(_DWORD *)(a1 + 24) = 4000;
          *(_DWORD *)(a1 + 28) = 8000;
          break;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 24) = 0;
      *(_DWORD *)(a1 + 28) = 64;
    }
  }
  if ( *(_BYTE *)(a1 + 19) )
  {
    if ( ((*(_DWORD *)(a1 + 12) >> 15) & 7) != 0 )
    {
      switch ( (*(_DWORD *)(a1 + 12) >> 15) & 7 )
      {
        case 1:
          *(_DWORD *)(a1 + 32) = 1000;
          *(_DWORD *)(a1 + 36) = 2000;
          break;
        case 2:
          *(_DWORD *)(a1 + 32) = 2000;
          *(_DWORD *)(a1 + 36) = 4000;
          break;
        case 3:
          *(_DWORD *)(a1 + 32) = 4000;
          *(_DWORD *)(a1 + 36) = 8000;
          break;
        case 4:
          *(_DWORD *)(a1 + 32) = 8000;
          *(_DWORD *)(a1 + 36) = 16000;
          break;
        case 5:
          *(_DWORD *)(a1 + 32) = 16000;
          *(_DWORD *)(a1 + 36) = 32000;
          break;
        case 6:
          *(_DWORD *)(a1 + 32) = 32000;
          *(_DWORD *)(a1 + 36) = 64000;
          break;
        case 7:
          *(_DWORD *)(a1 + 32) = 64000;
          *(_DWORD *)(a1 + 36) = 128000;
          break;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 32) = 0;
      *(_DWORD *)(a1 + 36) = 1000;
    }
  }
}
