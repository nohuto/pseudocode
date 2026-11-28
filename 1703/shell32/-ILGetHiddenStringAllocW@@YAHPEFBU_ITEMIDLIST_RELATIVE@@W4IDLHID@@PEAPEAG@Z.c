/*
 * XREFs of ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x180030328
 * Callers:
 *     GetPinSourceForPinnedItem @ 0x18003029C (GetPinSourceForPinnedItem.c)
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180030680 (-GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1803EB324 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z @ 0x1803EB424 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EBDF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     _GetAppIDFromIDList @ 0x1803EE7F4 (_GetAppIDFromIDList.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180046BD4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 */

_BOOL8 __fastcall ILGetHiddenStringAllocW(__int64 a1, __int64 a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rax
  const void *v6; // rsi
  unsigned __int64 v7; // rbp
  void *v8; // rcx

  v4 = -2147467259;
  v5 = ILFindHiddenIDOn();
  if ( v5 )
  {
    if ( *(_WORD *)(v5 + 8) == 2 )
    {
      v6 = (const void *)(v5 + 10);
      v7 = 2 * ualstrlenW(v5 + 10) + 2;
      v4 = CTCoAllocPolicy::Alloc(v8, 1u, v7, a3);
      if ( v4 >= 0 )
        memcpy_0(*a3, v6, v7);
    }
  }
  return v4 >= 0;
}
