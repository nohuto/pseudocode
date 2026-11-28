/*
 * XREFs of PciBridgeProcessStartResources @ 0x1C0038810
 * Callers:
 *     PciBridgeStart @ 0x1C0038744 (PciBridgeStart.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0046610 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C0046C30 (PciIoArbiter_ReinitializeArbiter.c)
 * Callees:
 *     memset @ 0x1C0009240 (memset.c)
 *     PciIsVgaResource @ 0x1C0038B18 (PciIsVgaResource.c)
 */

__int64 __fastcall PciBridgeProcessStartResources(__int64 a1, char *a2, unsigned int a3, _OWORD *a4)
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
  for ( i = (unsigned __int64)&a2[20 * v4]; (unsigned __int64)a2 < i; a2 += 20 )
  {
    v9 = *a2;
    if ( ((*a2 - 1) & 0xF9) == 0 && v9 != 5 && *((_DWORD *)a2 + 3) )
    {
      if ( ((v9 - 3) & 0xFB) != 0 || (v13 = *((_WORD *)a2 + 1), (v13 & 0x40) == 0) )
      {
        if ( v9 == 1 && a2[2] < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)a2;
          *((_DWORD *)a4 + 14) = *((_DWORD *)a2 + 4);
        }
        else if ( (unsigned __int8)PciIsVgaResource(a2) && v6 < 3 )
        {
          v11 = v6++ + 3LL;
          v12 = (char *)a4 + 20 * v11;
          *(_OWORD *)v12 = *(_OWORD *)a2;
          *((_DWORD *)v12 + 4) = *((_DWORD *)a2 + 4);
        }
      }
      else
      {
        v14 = *(_OWORD *)a2;
        if ( (v13 & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v14;
          *((_DWORD *)a4 + 9) = *((_DWORD *)a2 + 4);
        }
        else
        {
          *a4 = v14;
          *((_DWORD *)a4 + 4) = *((_DWORD *)a2 + 4);
        }
      }
    }
  }
  return 0LL;
}
