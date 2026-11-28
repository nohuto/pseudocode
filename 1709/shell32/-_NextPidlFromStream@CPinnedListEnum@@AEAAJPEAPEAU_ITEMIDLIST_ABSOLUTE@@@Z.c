/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002E6D0
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18002E5C0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     ILFree @ 0x18002EA10 (ILFree.c)
 *     GetPinSourceForPinnedItem @ 0x18002EA18 (GetPinSourceForPinnedItem.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18010EBEC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x1801112EC (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180111A38 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SetPinSourceForPinnedItem @ 0x1803F05A4 (SetPinSourceForPinnedItem.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int v4; // r15d
  int v5; // r13d
  char v6; // r12
  HRESULT v7; // ebx
  __int64 v8; // rdx
  bool v9; // zf
  int v11; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidlOut; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int8 v15; // [rsp+50h] [rbp-10h] BYREF
  _BYTE pv[7]; // [rsp+51h] [rbp-Fh] BYREF

  *a2 = 0LL;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled() )
  {
    v4 = *((_DWORD *)this + 12) & 1;
    v5 = *((_DWORD *)this + 12) & 4;
    if ( (*((_BYTE *)this + 48) & 1) == 0 || (v9 = (*((_BYTE *)this + 48) & 2) == 0, v15 = 0, !v9) )
      v15 = 1;
    do
    {
      v6 = 0;
      v7 = IStream_Read(*((IStream **)this + 4), pv, 1u);
      if ( v7 < 0 )
        break;
      if ( pv[0] == 0xFF )
        return 1;
      ppidl = 0LL;
      v7 = SHGetSpecialFolderLocation(0LL, pv[0], &ppidl);
      if ( v7 < 0 )
        break;
      v7 = IStream_ReadPidl(*((IStream **)this + 4), &ppidlOut);
      if ( v7 >= 0 )
      {
        if ( (int)GetTimestampFromPidl(ppidlOut, v8, v12) < 0 )
          v9 = v15 == 0;
        else
          v9 = (_BYTE)v4 == 0;
        if ( v9 || !v5 && IsExpiredTombstone((const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut) )
        {
          v6 = 1;
        }
        else
        {
          v7 = SHILCombine(
                 (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                 (const struct _ITEMIDLIST_RELATIVE *)ppidlOut,
                 a2);
          if ( v7 >= 0 )
          {
            if ( (int)GetPinSourceForPinnedItem(*a2, &v11) < 0 || v11 == 4 )
              v7 = SetPinSourceForPinnedItem(*a2, a2, 0LL);
            if ( v7 >= 0 && *((_DWORD *)this + 10) )
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 2) + 88LL))(
                     *((_QWORD *)this + 2),
                     *((unsigned int *)this + 11),
                     *a2,
                     a2);
          }
        }
        ILFree(ppidlOut);
      }
      ILFree(ppidl);
    }
    while ( v6 );
  }
  else
  {
    v7 = IStream_Read(*((IStream **)this + 4), &v15, 1u);
    if ( v7 >= 0 )
    {
      if ( v15 == 0xFF )
      {
        return 1;
      }
      else
      {
        ppidl = 0LL;
        v7 = SHGetSpecialFolderLocation(0LL, v15, &ppidl);
        if ( v7 >= 0 )
        {
          v7 = IStream_ReadPidl(*((IStream **)this + 4), &ppidlOut);
          if ( v7 >= 0 )
          {
            v7 = SHILCombine(
                   (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                   (const struct _ITEMIDLIST_RELATIVE *)ppidlOut,
                   a2);
            if ( (int)GetPinSourceForPinnedItem(*a2, &v11) < 0 || v11 == 4 )
              v7 = SetPinSourceForPinnedItem(*a2, a2, 0LL);
            if ( v7 >= 0 && *((_DWORD *)this + 10) )
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 2) + 88LL))(
                     *((_QWORD *)this + 2),
                     *((unsigned int *)this + 11),
                     *a2,
                     a2);
            ILFree(ppidlOut);
          }
          ILFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)v7;
}
