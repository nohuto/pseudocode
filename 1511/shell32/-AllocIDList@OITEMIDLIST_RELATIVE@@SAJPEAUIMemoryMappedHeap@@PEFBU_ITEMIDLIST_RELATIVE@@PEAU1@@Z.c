/*
 * XREFs of ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x1800C5398
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18010BE30 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180110E80 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18011237C (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18015832C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall OITEMIDLIST_RELATIVE::AllocIDList(
        struct IMemoryMappedHeap *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct OITEMIDLIST_RELATIVE *a3)
{
  void *v6; // rdi
  int v7; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // rdx
  unsigned int v9; // esi
  unsigned int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-40h] BYREF

  *(_DWORD *)a3 = -1;
  v6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &v12);
  if ( v7 >= 0 )
  {
    v8 = a2;
    v9 = 0;
    if ( a2 )
    {
      v9 = 2;
      do
      {
        if ( !*(_WORD *)v8 )
          break;
        v9 += *(unsigned __int16 *)v8;
        v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + *(unsigned __int16 *)v8);
      }
      while ( v8 );
    }
    v7 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, unsigned int *))(*(_QWORD *)a1 + 24LL))(
           a1,
           v9,
           &v13);
    if ( v7 >= 0 )
    {
      v10 = v13;
      *(_DWORD *)a3 = v13;
      if ( v10 != -1 )
        v6 = (void *)(v12 + v10);
      memcpy_s(v6, v9, a2, v9);
    }
  }
  return (unsigned int)v7;
}
