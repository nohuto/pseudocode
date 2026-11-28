/*
 * XREFs of PciBridgeProcessStartResources @ 0x1C00326A0
 * Callers:
 *     PciBridgeStart @ 0x1C00327A4 (PciBridgeStart.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C004CCF0 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C004D370 (PciIoArbiter_ReinitializeArbiter.c)
 * Callees:
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciIsVgaResource @ 0x1C003260C (PciIsVgaResource.c)
 */

__int64 __fastcall PciBridgeProcessStartResources(__int64 a1, unsigned __int64 a2, unsigned int a3, _OWORD *a4)
{
  __int64 v4; // rdi
  unsigned int v6; // esi
  unsigned __int64 i; // rdx
  char v9; // cl
  __int64 v11; // rax
  char *v12; // rcx
  __int16 v13; // ax
  __int128 v14; // xmm0

  v4 = a3;
  v6 = 0;
  memset(a4, 0, 0x78uLL);
  for ( i = a2 + 20 * v4; a2 < i; a2 += 20LL )
  {
    v9 = *(_BYTE *)a2;
    if ( ((*(_BYTE *)a2 - 1) & 0xF9) == 0 && v9 != 5 && *(_DWORD *)(a2 + 12) )
    {
      if ( ((v9 - 3) & 0xFB) != 0 || (v13 = *(_WORD *)(a2 + 2), (v13 & 0x40) == 0) )
      {
        if ( v9 == 1 && *(char *)(a2 + 2) < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)a2;
          *((_DWORD *)a4 + 14) = *(_DWORD *)(a2 + 16);
        }
        else if ( PciIsVgaResource(a2) && v6 < 3 )
        {
          v11 = v6++ + 3LL;
          v12 = (char *)a4 + 20 * v11;
          *(_OWORD *)v12 = *(_OWORD *)a2;
          *((_DWORD *)v12 + 4) = *(_DWORD *)(a2 + 16);
        }
      }
      else
      {
        v14 = *(_OWORD *)a2;
        if ( (v13 & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v14;
          *((_DWORD *)a4 + 9) = *(_DWORD *)(a2 + 16);
        }
        else
        {
          *a4 = v14;
          *((_DWORD *)a4 + 4) = *(_DWORD *)(a2 + 16);
        }
      }
    }
  }
  return 0LL;
}
