/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180035FE8
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180035ED0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     GetPinSourceForPinnedItem @ 0x18003614C (GetPinSourceForPinnedItem.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SetPinSourceForPinnedItem @ 0x18047A5B0 (SetPinSourceForPinnedItem.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(IStream **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  HRESULT v4; // ebx
  int v6; // [rsp+30h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-30h] BYREF
  LPITEMIDLIST ppidlOut; // [rsp+40h] [rbp-28h] BYREF
  _BYTE pv[8]; // [rsp+48h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = IStream_Read(this[4], pv, 1u);
  if ( v4 >= 0 )
  {
    if ( pv[0] == 0xFF )
    {
      return 1;
    }
    else
    {
      ppidl = 0LL;
      v4 = SHGetSpecialFolderLocation(0LL, pv[0], &ppidl);
      if ( v4 >= 0 )
      {
        v4 = IStream_ReadPidl(this[4], &ppidlOut);
        if ( v4 >= 0 )
        {
          v4 = SHILCombine(
                 (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                 (const struct _ITEMIDLIST_RELATIVE *)ppidlOut,
                 a2);
          if ( (int)GetPinSourceForPinnedItem(*a2, &v6) < 0 || v6 == 4 )
            v4 = SetPinSourceForPinnedItem(*a2, a2, 0LL);
          if ( v4 >= 0 && *((_DWORD *)this + 10) )
            v4 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE **))this[2]->lpVtbl->UnlockRegion)(
                   this[2],
                   *((unsigned int *)this + 11),
                   *a2,
                   a2);
          CoTaskMemFree(ppidlOut);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)v4;
}
