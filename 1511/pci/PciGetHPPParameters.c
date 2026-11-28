/*
 * XREFs of PciGetHPPParameters @ 0x1C0006078
 * Callers:
 *     PciAddDevice @ 0x1C0037770 (PciAddDevice.c)
 * Callees:
 *     memset @ 0x1C0009240 (memset.c)
 *     PciSendIoctl @ 0x1C0037D08 (PciSendIoctl.c)
 */

void __fastcall PciGetHPPParameters(__int64 a1)
{
  char *PoolWithTag; // rax
  char *v3; // rdi
  __int64 v4; // rcx
  unsigned int v5; // eax
  unsigned int *v6; // rcx
  unsigned int v7; // edx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)257, 0x2CuLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x2CuLL);
    if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 232), v3, 0x2Cu) >= 0 )
    {
      if ( *((_DWORD *)v3 + 2) == 4 )
      {
        v5 = 0;
        v6 = (unsigned int *)(v3 + 16);
        while ( !*((_WORD *)v6 - 2) )
        {
          v7 = *v6;
          if ( !(v5 <= 1 ? v7 <= 0xFF : v7 <= 1) )
            break;
          ++v5;
          v6 += 2;
          if ( v5 >= 4 )
          {
            *(_BYTE *)(a1 + 616) = v3[16];
            *(_BYTE *)(a1 + 617) = v3[24];
            *(_BYTE *)(a1 + 618) = v3[32];
            *(_BYTE *)(a1 + 619) = v3[40];
            goto LABEL_17;
          }
        }
      }
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 56);
      if ( v4 && (*(_DWORD *)(v4 + 608) & 1) != 0 )
      {
        *(_DWORD *)(a1 + 616) = *(_DWORD *)(v4 + 616);
LABEL_17:
        _InterlockedOr((volatile signed __int32 *)(a1 + 608), 1u);
      }
    }
    ExFreePoolWithTag(v3, 0x42696350u);
  }
}
