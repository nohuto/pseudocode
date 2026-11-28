/*
 * XREFs of PiiFilterCreate @ 0x1800CD1BC
 * Callers:
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x18004B768 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z @ 0x1801F2FC8 (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AEAAXK@Z.c)
 * Callees:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18003CED0 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18003DA58 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x1800C26BC (-Free@RtlNameValueArray@@QEAAXXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     PiiFilterDelete @ 0x1804DDAC0 (PiiFilterDelete.c)
 *     AslLogCallPrintf @ 0x1804DDCD4 (AslLogCallPrintf.c)
 */

__int64 __fastcall PiiFilterCreate(_PII_FILTER **HandleOut)
{
  RtlNameValueArray *Heap; // rax
  _PII_FILTER *v3; // rbx
  void *Buffer; // r8
  void *ProcessHeap; // rcx
  int v6; // eax
  unsigned int v7; // edi
  const char *v9; // r9
  unsigned __int64 v10; // r8

  Heap = (RtlNameValueArray *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
  v3 = (_PII_FILTER *)Heap;
  if ( !Heap )
  {
    AslLogCallPrintf(1u, "PiiFilterCreate", 0x150uLL, "Out of memory");
    return (unsigned int)-1073741801;
  }
  RtlNameValueArray::Free(Heap);
  Buffer = v3->Items.Array.Array.Buffer;
  if ( Buffer )
    RtlFreeHeap(v3->Items.Array.Array.HeapHandle, 0, Buffer);
  memset_0(v3, 0, sizeof(_PII_FILTER));
  memset_0(v3, 0, sizeof(_PII_FILTER));
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v3->Items.Array.Array.Count = 0LL;
  v3->Items.Array.Array.Capacity = 0LL;
  v3->Items.Array.Array.Buffer = 0LL;
  v3->Items.Array.Array.HeapHandle = ProcessHeap;
  v3->Items.Array.Array.GrowByDelta = 16LL;
  v3->Items.Array.Array.ItemSize = 8LL;
  v6 = PiiFilterpAddProfiles(v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = "Failed to add profiles [%x]";
    v10 = 349LL;
  }
  else
  {
    v6 = PiiFilterpAddEnvironment(v3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *HandleOut = v3;
      v3 = 0LL;
      v7 = 0;
      goto $cleanup_13;
    }
    v9 = "Failed to add environment [%x]";
    v10 = 355LL;
  }
  AslLogCallPrintf(1u, "PiiFilterCreate", v10, v9, v6);
$cleanup_13:
  if ( v3 )
    PiiFilterDelete((unsigned __int64)v3);
  return v7;
}
