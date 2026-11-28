/*
 * XREFs of FlpSetTaskOffloadParameters @ 0x1C0095B70
 * Callers:
 *     FlSetInterface @ 0x1C00AA1A0 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C00AA724 (FlpNdisRequest.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall FlpSetTaskOffloadParameters(__int64 a1)
{
  _DWORD *v1; // r8
  __int64 v3; // rbx
  int v4; // esi
  unsigned __int8 v5; // dl
  unsigned int v7; // ebp
  _DWORD *PoolWithTagPriority; // rdi
  unsigned int v9; // ebx

  v1 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  v4 = 16;
  v5 = *(_BYTE *)(v3 + 1065);
  if ( *(_BYTE *)(v3 + 984) == 14 )
    v4 = 2;
  if ( !v5 || *(_BYTE *)(v3 + 1064) != 0xA7 )
    return 3221225659LL;
  if ( v5 >= 2u )
    v1 = (_DWORD *)(v3 + 1176);
  if ( (v4 & *(_DWORD *)(v3 + 1076)) == 0
    && (v4 & *(_DWORD *)(v3 + 1068)) == 0
    && (v4 & *(_DWORD *)(v3 + 1092)) == 0
    && (v4 & *(_DWORD *)(v3 + 1084)) == 0
    && (v4 & *(_DWORD *)(v3 + 1100)) == 0
    && (v4 & *(_DWORD *)(v3 + 1144)) == 0
    && (v4 & *(_DWORD *)(v3 + 1156)) == 0
    && (v4 & *(_DWORD *)(v3 + 1116)) == 0
    && (v5 < 2u || (v4 & *v1) == 0) )
  {
    return 3221225659LL;
  }
  v7 = *(_DWORD *)(a1 + 48);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v7, 0x676E6C46u, LowPoolPriority);
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  *(_QWORD *)PoolWithTagPriority = 0LL;
  *((_QWORD *)PoolWithTagPriority + 1) = 0LL;
  *((_QWORD *)PoolWithTagPriority + 2) = 0LL;
  PoolWithTagPriority[6] = 0;
  memmove(PoolWithTagPriority, *(const void **)(a1 + 40), *(unsigned int *)(a1 + 48));
  if ( PoolWithTagPriority[1] == 1 )
  {
    PoolWithTagPriority[2] = v4;
    PoolWithTagPriority[3] = *(unsigned __int8 *)(v3 + 984);
  }
  if ( PoolWithTagPriority[4] == 1 )
  {
    PoolWithTagPriority[5] = v4;
    PoolWithTagPriority[6] = *(unsigned __int8 *)(v3 + 984);
  }
  v9 = FlpNdisRequest(v3, *(_DWORD *)(a1 + 24), 1, 16843018, (__int64)PoolWithTagPriority, v7, 0LL);
  ExFreePoolWithTag(PoolWithTagPriority, 0);
  return v9;
}
