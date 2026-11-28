/*
 * XREFs of ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1801110C8
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x18002C1E0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180101580 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801109C0 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180111D40 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803EF200 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EF7B0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18002CDC0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18002EAA4 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18008C6A8 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18010EBEC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x1801111F8 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _GetAppIDFromIDList @ 0x1803F1534 (_GetAppIDFromIDList.c)
 */

const ITEMIDLIST **__fastcall CPinList::FindPidlOrAppID(HDSA *this, const ITEMIDLIST *a2, bool a3, int *a4)
{
  __int64 v8; // rcx
  const ITEMIDLIST **Pidl; // rbx
  void *v10; // rcx
  struct PINENTRY *PinEntryFromAppId; // rax
  LPVOID v12; // rdx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF

  Pidl = CPinList::FindPidl(this, a2, a4);
  if ( !Pidl )
  {
    pv = 0LL;
    ppv = 0LL;
    if ( !ILGetHiddenStringAllocW(a2, -1091633123, &pv)
      && CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) >= 0 )
    {
      GetAppIDFromIDList(ppv, a2, &pv, 0LL);
    }
    v10 = pv;
    if ( pv )
    {
      PinEntryFromAppId = CPinList::FindPinEntryFromAppId((CPinList *)this, (const unsigned __int16 *)pv, a3, a4);
      v10 = pv;
      Pidl = (const ITEMIDLIST **)PinEntryFromAppId;
    }
    v12 = ppv;
    ppv = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      v10 = pv;
    }
    CoTaskMemFree(v10);
  }
  if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v8) && !a3 )
  {
    if ( Pidl )
    {
      if ( ILFindHiddenIDOn(*Pidl, -1091633108) )
      {
        Pidl = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return Pidl;
}
