/*
 * XREFs of PciSlotPresentInParentMethod @ 0x1C004F1C4
 * Callers:
 *     PciApplyIdeHacks @ 0x1C0050C48 (PciApplyIdeHacks.c)
 * Callees:
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciSendIoctl @ 0x1C003D8C8 (PciSendIoctl.c)
 */

char __fastcall PciSlotPresentInParentMethod(__int64 a1)
{
  char v2; // bl
  _DWORD *PoolWithTag; // rdi
  __int64 v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // r8d
  _DWORD *v7; // rax
  __int64 InputBuffer; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, 0x814uLL, 0x42696350u);
  if ( PoolWithTag )
  {
    InputBuffer = 0LL;
    memset(PoolWithTag, 0, 0x814uLL);
    v4 = *(_QWORD *)(a1 + 80);
    InputBuffer = 0x4154414E42696541LL;
    if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(v4 + 232), 0x32C004u, &InputBuffer, 8u, PoolWithTag, 0x814u) >= 0 )
    {
      v5 = 0;
      v6 = PoolWithTag[2];
      if ( v6 )
      {
        v7 = PoolWithTag + 3;
        while ( !*(_WORD *)v7 )
        {
          if ( v7[1] == ((*(_DWORD *)(a1 + 28) >> 5) & 7 | ((*(_DWORD *)(a1 + 28) & 0x1F) << 16)) )
          {
            v2 = 1;
            break;
          }
          ++v5;
          v7 += 2;
          if ( v5 >= v6 )
            break;
        }
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
  return v2;
}
