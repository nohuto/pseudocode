/*
 * XREFs of ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x180107F20
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x1800DECC4 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180107C10 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x180182BCC (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SharedMemAllocObject<CCacheDir>(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &v8) < 0
    || (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)a1 + 24LL))(a1, 16LL, a2) < 0
    || *a2 == -1
    || (v6 = (_DWORD *)(v8 + (unsigned int)*a2)) == 0LL )
  {
    v6 = 0LL;
  }
  else
  {
    v6[2] = -1;
    v6[3] = -1;
    *v6 = 11316237;
  }
  if ( a3 )
    *a3 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
