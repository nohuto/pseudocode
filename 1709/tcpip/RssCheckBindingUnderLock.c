/*
 * XREFs of RssCheckBindingUnderLock @ 0x1C0217858
 * Callers:
 *     RssCheckAllBindings @ 0x1C02177CC (RssCheckAllBindings.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0217714 (RssQueueBindingWorkItemUnderLock.c)
 */

__int64 __fastcall RssCheckBindingUnderLock(__int64 a1)
{
  unsigned int v1; // r10d
  unsigned __int8 v2; // r8
  unsigned int v3; // edx
  __int64 result; // rax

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
  result = (*(_DWORD *)(a1 + 128) >> 6) & 1;
  if ( v2 != (_DWORD)result )
  {
    *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 128) & 0xFFFFFFBF | (v2 << 6) | 8;
    return RssQueueBindingWorkItemUnderLock(a1);
  }
  return result;
}
