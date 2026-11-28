/*
 * XREFs of _CacheAppIDInIDList @ 0x1803F0E3C
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180101580 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z @ 0x180111494 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180111D40 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EF810 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1803EFAA0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803F2610 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801C37A0 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     _GetAppIDFromIDList @ 0x1803F1534 (_GetAppIDFromIDList.c)
 */

__int64 __fastcall CacheAppIDInIDList(struct _ITEMIDLIST_RELATIVE *a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  HRESULT v4; // ebx
  struct _ITEMIDLIST_RELATIVE *v5; // rax
  void *v6; // rcx
  struct _ITEMIDLIST_RELATIVE *v7; // rbx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v10; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_de25675a_72de_44b4_9373_05170450c140, &v10);
  if ( v4 >= 0 )
  {
    if ( (int)GetAppIDFromIDList(v10, a1, &pv, 0LL) < 0 )
    {
      *a2 = a1;
    }
    else
    {
      v5 = ILAppendHiddenStringW(a1, -1091633123, (WCHAR *)pv);
      v6 = pv;
      v7 = v5;
      *a2 = v5;
      CoTaskMemFree(v6);
      v4 = v7 == 0LL ? 0x8007000E : 0;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v4;
}
