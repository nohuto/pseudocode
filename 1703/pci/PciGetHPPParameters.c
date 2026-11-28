/*
 * XREFs of PciGetHPPParameters @ 0x1C0006C70
 * Callers:
 *     PciAddDevice @ 0x1C003A340 (PciAddDevice.c)
 * Callees:
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciSendIoctl @ 0x1C003A8EC (PciSendIoctl.c)
 */

void __fastcall PciGetHPPParameters(__int64 a1)
{
  unsigned int *PoolWithTag; // rdi
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned int *v5; // rcx
  unsigned int v6; // edx

  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x2CuLL, 0x42696350u);
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x2CuLL);
    if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 232), PoolWithTag, 0x2Cu) >= 0 )
    {
      if ( PoolWithTag[2] == 4 )
      {
        v4 = 0;
        v5 = PoolWithTag + 4;
        while ( !*((_WORD *)v5 - 2) )
        {
          v6 = *v5;
          if ( !(v4 <= 1 ? v6 <= 0xFF : v6 <= 1) )
            break;
          ++v4;
          v5 += 2;
          if ( v4 >= 4 )
          {
            *(_BYTE *)(a1 + 624) = *((_BYTE *)PoolWithTag + 16);
            *(_BYTE *)(a1 + 625) = *((_BYTE *)PoolWithTag + 24);
            *(_BYTE *)(a1 + 626) = *((_BYTE *)PoolWithTag + 32);
            *(_BYTE *)(a1 + 627) = *((_BYTE *)PoolWithTag + 40);
            goto LABEL_17;
          }
        }
      }
    }
    else
    {
      v3 = *(_QWORD *)(a1 + 56);
      if ( v3 && (*(_DWORD *)(v3 + 616) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 624) = *(_DWORD *)(v3 + 624);
LABEL_17:
        _InterlockedOr((volatile signed __int32 *)(a1 + 616), 1u);
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
}
