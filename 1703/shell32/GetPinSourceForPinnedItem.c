/*
 * XREFs of GetPinSourceForPinnedItem @ 0x18003029C
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030110 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x180030590 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1803EAC30 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EC330 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x1803ECF10 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803EFB40 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x180030328 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetPinSourceForPinnedItem(__int64 a1, _DWORD *a2)
{
  PCWSTR psz1; // [rsp+38h] [rbp+10h] BYREF

  psz1 = 0LL;
  *a2 = 4;
  if ( !(unsigned int)ILGetHiddenStringAllocW(a1, 3203334174LL, &psz1) )
    return 0LL;
  if ( !StrCmpW(psz1, L"UserPinned") )
  {
    *a2 = 0;
    return 0LL;
  }
  if ( !StrCmpW(psz1, L"OEMPinned") )
  {
    *a2 = 2;
    return 0LL;
  }
  if ( !StrCmpW(psz1, L"SystemPinned") )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( !StrCmpW(psz1, L"EnterprisePinned") )
  {
    *a2 = 3;
    return 0LL;
  }
  return 2147549183LL;
}
