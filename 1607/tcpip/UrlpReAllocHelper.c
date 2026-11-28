/*
 * XREFs of UrlpReAllocHelper @ 0x1C01F8338
 * Callers:
 *     UrlpAcceptCharFast @ 0x1C0157530 (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C0157574 (UrlpAcceptCharFastAndSlashAware.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

char __fastcall UrlpReAllocHelper(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // edi
  unsigned int v4; // edi
  char result; // al
  PVOID PoolWithTag; // rax
  PVOID v7; // rsi

  v1 = *(unsigned __int16 *)(a1 + 50);
  v3 = v1 / 3;
  if ( v1 / 3 < 0x20 )
    v3 = 32;
  v4 = v1 + v3;
  if ( v4 > 0x7FFF )
    v4 = 0x7FFF;
  if ( (_WORD)v1 == (_WORD)v4 )
  {
    if ( *(int *)(a1 + 4) >= 0 )
      *(_DWORD *)(a1 + 4) = -2147483643;
    return 0;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(*(_BYTE *)a1 != 0 ? PagedPool : 512), 2LL * v4, 0x72555145u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *(int *)(a1 + 4) >= 0 )
      *(_DWORD *)(a1 + 4) = -1073741670;
    return 0;
  }
  memmove(PoolWithTag, *(const void **)(a1 + 40), 2LL * *(unsigned __int16 *)(a1 + 48));
  ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0);
  result = 1;
  *(_QWORD *)(a1 + 40) = v7;
  *(_WORD *)(a1 + 50) = v4;
  return result;
}
