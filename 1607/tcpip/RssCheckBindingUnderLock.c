/*
 * XREFs of RssCheckBindingUnderLock @ 0x1C01F0498
 * Callers:
 *     RssCheckAllBindings @ 0x1C01F0410 (RssCheckAllBindings.c)
 *     RssRefreshPortPresence @ 0x1C01F961C (RssRefreshPortPresence.c)
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1C01EEE78 (RssQueueBindingWorkItemUnderLock.c)
 */

void __fastcall RssCheckBindingUnderLock(__int64 a1)
{
  unsigned int v1; // r10d
  char v2; // r8
  unsigned int v3; // edx

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  if ( v1 )
  {
    while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v3 + 8) + 148LL) & 2) == 0 )
    {
      if ( ++v3 >= v1 )
        goto LABEL_4;
    }
    v2 = 1;
  }
LABEL_4:
  if ( v2 != ((*(_DWORD *)(a1 + 128) >> 6) & 1) )
  {
    *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 128) ^ ((unsigned __int8)*(_DWORD *)(a1 + 128) ^ (unsigned __int8)(v2 << 6)) & 0x40 | 8;
    RssQueueBindingWorkItemUnderLock(a1);
  }
}
