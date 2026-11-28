/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030110
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180030000 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     GetPinSourceForPinnedItem @ 0x18003029C (GetPinSourceForPinnedItem.c)
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SetPinSourceForPinnedItem @ 0x1803ED798 (SetPinSourceForPinnedItem.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(IStream **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  HRESULT v4; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v5; // rax
  struct _ITEMIDLIST_ABSOLUTE *v6; // rbx
  int v8; // [rsp+30h] [rbp-38h] BYREF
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
          v5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(ppidl, ppidlOut);
          *a2 = v5;
          v6 = v5;
          if ( (int)GetPinSourceForPinnedItem(v5, &v8) < 0 || (v4 = v6 == 0LL ? 0x8007000E : 0, v8 == 4) )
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
