/*
 * XREFs of SetPinSourceForPinnedItem @ 0x18047A5B0
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180035FE8 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x180044718 (GetPidlsFromTaskbarLayout.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180479F18 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18047BDF0 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ILExpungeRemovedHiddenIDs @ 0x1802635BC (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x180263620 (ILRemoveHiddenID.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x180282118 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 */

__int64 __fastcall SetPinSourceForPinnedItem(ITEMIDLIST *a1, struct _ITEMIDLIST_RELATIVE **a2, int a3)
{
  unsigned int v3; // ebx
  int v6; // r8d
  int v7; // r8d
  WCHAR *v8; // rdi

  v3 = 0;
  *a2 = 0LL;
  if ( a3 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return (unsigned int)-2147024809;
        v8 = (WCHAR *)L"EnterprisePinned";
      }
      else
      {
        v8 = (WCHAR *)L"OEMPinned";
      }
    }
    else
    {
      v8 = (WCHAR *)L"SystemPinned";
    }
  }
  else
  {
    v8 = (WCHAR *)L"UserPinned";
  }
  if ( (unsigned int)ILRemoveHiddenID(a1, -1091633122) )
    ILExpungeRemovedHiddenIDs(a1);
  *a2 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)a1, -1091633122, v8);
  return v3;
}
