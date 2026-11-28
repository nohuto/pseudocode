/*
 * XREFs of NtfsMftViewAddToDelayedUnmap @ 0x1C001C970
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsDereferenceMftView @ 0x1C0103448 (NtfsDereferenceMftView.c)
 * Callees:
 *     NtfsGetMftViewsToUnmap @ 0x1C001CA68 (NtfsGetMftViewsToUnmap.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

void __fastcall NtfsMftViewAddToDelayedUnmap(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  unsigned int MftViewsToUnmap; // edi
  __int64 v6; // rcx
  __int64 i; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD v10[8]; // [rsp+20h] [rbp-58h] BYREF

  v2 = a1 + 7424;
  MftViewsToUnmap = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 7776) + 1) % *(_DWORD *)(a1 + 7768) == *(_DWORD *)(a1 + 7772) )
    MftViewsToUnmap = NtfsGetMftViewsToUnmap(a1, v10);
  v6 = *(unsigned int *)(v2 + 352);
  if ( (unsigned int)(v6 + 1) % *(_DWORD *)(v2 + 344) != *(_DWORD *)(v2 + 348) )
  {
    *(_DWORD *)(v2 + 4 * v6 + 88) = *a2;
    *(_DWORD *)(v2 + 352) = (unsigned int)(*(_DWORD *)(v2 + 352) + 1) % *(_DWORD *)(v2 + 344);
  }
  ExReleaseFastMutex((PFAST_MUTEX)v2);
  for ( i = 0LL; (unsigned int)i < MftViewsToUnmap; i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD *)(a1 + 48);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 264);
      if ( v9 )
        CcUnmapFileOffsetFromSystemCache(v9, &v10[i], 0x40000LL, 0LL);
    }
  }
}
