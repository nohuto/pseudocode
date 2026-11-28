/*
 * XREFs of EdpScheduleAuditWorkItem @ 0x1C019E460
 * Callers:
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C019E090 (EdpAuditLogApplicationLearningNetwork.c)
 * Callees:
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     EdpScheduleWork @ 0x1C019E5F8 (EdpScheduleWork.c)
 *     ?EdppGetAppInfoSize@@YAJPEBGPEA_K@Z @ 0x1C019E8AC (-EdppGetAppInfoSize@@YAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall EdpScheduleAuditWorkItem(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  KIRQL v5; // al
  size_t v6; // rsi
  _LIST_ENTRY *PoolWithTag; // rax
  _LIST_ENTRY *v8; // rdi
  KIRQL v9; // al
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v11; // rax
  size_t Size; // [rsp+48h] [rbp+10h] BYREF

  Size = 0LL;
  if ( !a2 )
    return 87;
  if ( !g_WorkQueueInitialized )
    return 50;
  v5 = ExAcquireSpinLockExclusive(&g_AuditWorkLock);
  byte_1C01E88F4 = v5;
  if ( g_AuditWorkItem >= 0x14 )
  {
    v4 = 1223;
    ExReleaseSpinLockExclusive(&g_AuditWorkLock, v5);
    return v4;
  }
  ExReleaseSpinLockExclusive(&g_AuditWorkLock, v5);
  if ( (int)EdppGetAppInfoSize(*(const unsigned __int16 **)(a2 + 8), &Size) < 0 )
    return 87;
  v6 = Size;
  if ( Size >= 0xFFFFFFFFFFFFFFE0uLL )
    return 87;
  PoolWithTag = (_LIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)512, Size + 32, 0x41706445u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(PoolWithTag->Blink) = *(_DWORD *)(a2 + 4);
    HIDWORD(PoolWithTag->Blink) = *(_DWORD *)(a2 + 16);
    PoolWithTag->Flink = PoolWithTag + 2;
    memmove(&PoolWithTag[2], *(const void **)(a2 + 8), v6);
    v9 = ExAcquireSpinLockExclusive(&g_AuditWorkLock);
    Flink = g_AuditWork.Flink;
    byte_1C01E88F4 = v9;
    v11 = v8 + 1;
    if ( g_AuditWork.Flink->Blink != &g_AuditWork )
      __fastfail(3u);
    ++g_AuditWorkItem;
    v11->Flink = g_AuditWork.Flink;
    v8[1].Blink = &g_AuditWork;
    Flink->Blink = v11;
    g_AuditWork.Flink = v8 + 1;
    ExReleaseSpinLockExclusive(&g_AuditWorkLock, byte_1C01E88F4);
    if ( Flink == &g_AuditWork )
      return (unsigned int)EdpScheduleWork(a1);
    else
      return 1223;
  }
  else
  {
    return 8;
  }
}
