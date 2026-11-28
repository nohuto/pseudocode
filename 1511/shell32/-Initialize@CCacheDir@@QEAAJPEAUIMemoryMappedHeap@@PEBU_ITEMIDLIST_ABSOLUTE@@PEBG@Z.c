/*
 * XREFs of ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18011237C
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18010BE30 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x1801571CC (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 * Callees:
 *     ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x1800C5398 (-AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180110D20 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCacheDir::Initialize(
        CCacheDir *this,
        struct IMemoryMappedHeap *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const unsigned __int16 *a4)
{
  int v7; // edx
  unsigned __int64 v8; // r8
  int v10; // [rsp+30h] [rbp-38h] BYREF

  v7 = OITEMIDLIST_RELATIVE::AllocIDList(a2, a3, (CCacheDir *)((char *)this + 8));
  if ( v7 >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v7 = OWSTR::_AllocStringWorker(a2, a4, v8, (CCacheDir *)((char *)this + 12));
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v10);
      if ( v7 >= 0 )
        *((_DWORD *)this + 1) = v10;
    }
  }
  return (unsigned int)v7;
}
