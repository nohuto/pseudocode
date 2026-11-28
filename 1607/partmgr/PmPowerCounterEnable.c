/*
 * XREFs of PmPowerCounterEnable @ 0x1C0009490
 * Callers:
 *     PmStartDevice @ 0x1C0003F84 (PmStartDevice.c)
 * Callees:
 *     memset @ 0x1C0006100 (memset.c)
 *     PmPowerContextInitialization @ 0x1C00090C0 (PmPowerContextInitialization.c)
 *     PmQueryStorageProperty @ 0x1C0018568 (PmQueryStorageProperty.c)
 */

__int64 __fastcall PmPowerCounterEnable(__int64 a1)
{
  unsigned int v1; // edx
  void *v2; // rdi
  int v3; // ebx
  int v5; // eax
  int v6; // eax
  _WORD *PoolWithTag; // rax
  _WORD *v8; // rsi
  _BYTE *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 164);
  v2 = 0LL;
  v3 = 0;
  v10 = 0LL;
  if ( v1 - 12 > 1 )
  {
    if ( v1 <= 0xB && (v5 = 2862, _bittest(&v5, v1)) )
    {
      v6 = PmQueryStorageProperty(a1, 7LL, 12LL, &v10);
      v2 = v10;
      if ( v6 >= 0 )
        v3 = (v10[8] != 0) + 1;
      else
        v3 = 2;
    }
    else
    {
      if ( v1 != 17 )
      {
        *(_QWORD *)(a1 + 864) = 0LL;
        return (unsigned int)v3;
      }
      v3 = 3;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x43506D50u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xF0uLL);
    v3 = PmPowerContextInitialization(v8, v3);
    if ( v3 >= 0 )
    {
      *(_QWORD *)(a1 + 864) = v8;
      v8 = 0LL;
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  else
  {
    v3 = -1073741670;
  }
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  return (unsigned int)v3;
}
