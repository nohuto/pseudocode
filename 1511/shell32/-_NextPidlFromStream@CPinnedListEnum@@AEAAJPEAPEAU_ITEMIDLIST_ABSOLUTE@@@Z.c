/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180112578
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180112450 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(IStream **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  HRESULT v4; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v5; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  LPITEMIDLIST ppidlOut; // [rsp+28h] [rbp-30h] BYREF
  _BYTE pv[8]; // [rsp+30h] [rbp-28h] BYREF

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
          if ( v5 )
          {
            v4 = 0;
            if ( *((_DWORD *)this + 10) )
              v4 = ((__int64 (__fastcall *)(IStream *, _QWORD, struct _ITEMIDLIST_ABSOLUTE *, struct _ITEMIDLIST_ABSOLUTE **))this[2]->lpVtbl->UnlockRegion)(
                     this[2],
                     *((unsigned int *)this + 11),
                     v5,
                     a2);
          }
          else
          {
            v4 = -2147024882;
          }
          CoTaskMemFree(ppidlOut);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)v4;
}
