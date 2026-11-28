/*
 * XREFs of ??$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheShortcut@@@@PEAPEAVCCacheShortcut@@@Z @ 0x180183564
 * Callers:
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180182DDC (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SharedMemAllocObject<CCacheShortcut>(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &v8) < 0
    || (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 24LL))(a1, 104LL, a2) < 0
    || *a2 == -1
    || (v6 = v8 + (unsigned int)*a2) == 0 )
  {
    v6 = 0LL;
  }
  else
  {
    *(_DWORD *)(v6 + 8) = -1;
    *(_DWORD *)(v6 + 12) = -1;
    *(_DWORD *)(v6 + 16) = -1;
    *(_DWORD *)(v6 + 20) = -1;
    *(_DWORD *)(v6 + 24) = -1;
    *(_DWORD *)(v6 + 28) = -1;
    *(_DWORD *)(v6 + 32) = -1;
    *(_DWORD *)(v6 + 36) = -1;
    *(_DWORD *)(v6 + 40) = -1;
    *(_DWORD *)(v6 + 44) = -1;
    *(_DWORD *)(v6 + 48) = -1;
    *(_DWORD *)(v6 + 52) = -1;
    *(_DWORD *)(v6 + 56) = -1;
    *(_DWORD *)(v6 + 60) = -1;
    *(_DWORD *)(v6 + 64) = -1;
    *(_WORD *)(v6 + 68) = 0;
    *(_DWORD *)(v6 + 72) = -1;
    *(_DWORD *)(v6 + 76) = 0;
    *(_QWORD *)(v6 + 80) = 0LL;
    *(_DWORD *)v6 = 11316229;
    *(GUID *)(v6 + 88) = GUID_NULL;
  }
  if ( a3 )
    *a3 = v6;
  return v6 == 0 ? 0x8007000E : 0;
}
