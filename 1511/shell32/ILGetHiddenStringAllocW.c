/*
 * XREFs of ILGetHiddenStringAllocW @ 0x18011451C
 * Callers:
 *     ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180113AB0 (-GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18015B12C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z @ 0x1804849F4 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180485580 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     sub_18048719C @ 0x18048719C (sub_18048719C.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall ILGetHiddenStringAllocW(const ITEMIDLIST *a1, __int64 a2, void **a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  const void *v6; // rsi
  size_t v7; // rbp
  void *v8; // rcx

  v4 = 1;
  v5 = ILFindHiddenIDOn(a1, -1091633123, 1);
  if ( v5
    && *(_WORD *)(v5 + 8) == 2
    && (v6 = (const void *)(v5 + 10), v7 = 2 * ualstrlenW(v5 + 10) + 2, (int)CTCoAllocPolicy::Alloc(v8, 1, v7, a3) >= 0) )
  {
    memcpy_0(*a3, v6, v7);
  }
  else
  {
    return 0;
  }
  return v4;
}
