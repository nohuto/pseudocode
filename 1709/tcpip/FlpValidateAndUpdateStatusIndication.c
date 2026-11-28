/*
 * XREFs of FlpValidateAndUpdateStatusIndication @ 0x1C00098C0
 * Callers:
 *     FlStatus @ 0x1C0009300 (FlStatus.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

char __fastcall FlpValidateAndUpdateStatusIndication(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  bool v5; // cf
  SIZE_T v7; // rdi
  PVOID v8; // rax
  PVOID v9; // rsi
  unsigned int v10; // eax
  void *v11; // rcx
  _QWORD *PoolWithTagPriority; // rax
  unsigned int v13; // ecx

  v2 = *(_DWORD *)(a1 + 20);
  switch ( v2 )
  {
    case 1073807383:
      v5 = *(_DWORD *)(a1 + 56) < 0x28u;
      return !v5;
    case 1073807395:
      v5 = *(_DWORD *)(a1 + 56) < 0xCu;
      return !v5;
    case 1073807398:
      goto LABEL_31;
    case 1073872899:
      v7 = 20LL;
      if ( *(_DWORD *)(a1 + 56) < 0x14u )
        return 0;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x14uLL, 0x676E6C46u, LowPoolPriority);
      *a2 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return 0;
      *PoolWithTagPriority = 0LL;
      PoolWithTagPriority[1] = 0LL;
      *((_DWORD *)PoolWithTagPriority + 4) = 0;
      v13 = *(_DWORD *)(a1 + 56);
      if ( v13 <= 0x14 )
        v7 = v13;
      v11 = PoolWithTagPriority;
      goto LABEL_21;
  }
  if ( v2 <= 1073872901 )
    return 1;
  if ( v2 <= 1073872903 )
  {
    if ( *(_DWORD *)(a1 + 56) < 0x70u )
      return 0;
    v7 = 188LL;
    goto LABEL_17;
  }
  if ( v2 == 1073938513 )
  {
    v5 = *(_DWORD *)(a1 + 56) < 4u;
    return !v5;
  }
  if ( v2 == 1073938515 )
  {
    if ( !*(_DWORD *)(a1 + 56) )
      return 0;
    v7 = 60LL;
LABEL_17:
    v8 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v7, 0x676E6C46u, LowPoolPriority);
    *a2 = v8;
    v9 = v8;
    if ( !v8 )
      return 0;
    memset(v8, 0, v7);
    v10 = *(_DWORD *)(a1 + 56);
    if ( v10 <= (unsigned int)v7 )
      v7 = v10;
    v11 = v9;
LABEL_21:
    memmove(v11, *(const void **)(a1 + 48), v7);
    return 1;
  }
  if ( v2 != 1073938517 )
    return 1;
LABEL_31:
  v5 = *(_DWORD *)(a1 + 56) < 0x14u;
  return !v5;
}
