/*
 * XREFs of ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x180077290
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x1800DECC4 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180107914 (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18018365C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OITEMIDLIST_RELATIVE::AllocIDList(
        struct IMemoryMappedHeap *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct OITEMIDLIST_RELATIVE *a3)
{
  void *v6; // rbx
  int v7; // edi
  __int64 v8; // rsi
  unsigned int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-40h] BYREF

  *(_DWORD *)a3 = -1;
  v6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &v11);
  if ( v7 >= 0 )
  {
    v8 = ILGetSizeAndDepth(a2, 0LL);
    v7 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(
           a1,
           v8,
           &v12);
    if ( v7 >= 0 )
    {
      v9 = v12;
      *(_DWORD *)a3 = v12;
      if ( v9 != -1 )
        v6 = (void *)(v11 + v9);
      memcpy_s(v6, (unsigned int)v8, a2, (unsigned int)v8);
    }
  }
  return (unsigned int)v7;
}
