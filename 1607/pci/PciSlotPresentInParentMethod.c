/*
 * XREFs of PciSlotPresentInParentMethod @ 0x1C004A2B0
 * Callers:
 *     PciApplyIdeHacks @ 0x1C004BBFC (PciApplyIdeHacks.c)
 * Callees:
 *     memset @ 0x1C0009400 (memset.c)
 *     PciSendIoctl @ 0x1C0038C58 (PciSendIoctl.c)
 */

char __fastcall PciSlotPresentInParentMethod(__int64 a1)
{
  char v2; // bl
  _DWORD *PoolWithTag; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  unsigned int v7; // edx
  unsigned int v8; // r8d
  _DWORD *v9; // rax
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, 0x814uLL, 0x42696350u);
  if ( PoolWithTag )
  {
    v11 = 0LL;
    memset(PoolWithTag, 0, 0x814uLL);
    v4 = *(_QWORD *)(a1 + 80);
    v11 = 0x4154414E42696541LL;
    if ( (int)PciSendIoctl(*(PDEVICE_OBJECT *)(v4 + 232), v5, &v11, v6, PoolWithTag, 0x814u) >= 0 )
    {
      v7 = 0;
      v8 = PoolWithTag[2];
      if ( v8 )
      {
        v9 = PoolWithTag + 3;
        while ( !*(_WORD *)v9 )
        {
          if ( v9[1] == ((*(_DWORD *)(a1 + 28) >> 5) & 7 | ((*(_DWORD *)(a1 + 28) & 0x1F) << 16)) )
          {
            v2 = 1;
            break;
          }
          ++v7;
          v9 += 2;
          if ( v7 >= v8 )
            break;
        }
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  }
  return v2;
}
