/*
 * XREFs of ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802859A0
 * Callers:
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180280004 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802814A0 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x180281E4C (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 * Callees:
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18017F784 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ?_Reserve@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAX_K@Z @ 0x180284A94 (-_Reserve@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::vector<LockTdlHelper::LockScreenAppData>::push_back(
        __int64 *a1,
        const struct LockTdlHelper::LockScreenAppData *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  LockTdlHelper::LockScreenAppData *v7; // rcx
  LockTdlHelper::LockScreenAppData *v8; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<LockTdlHelper::LockScreenAppData>::_Reserve(a1);
    v8 = (LockTdlHelper::LockScreenAppData *)a1[1];
    if ( v8 )
      result = (unsigned __int64)LockTdlHelper::LockScreenAppData::LockScreenAppData(v8, a2);
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x2E8BA2E8BA2E8BA3LL) >> 64) >> 63;
    v6 = ((__int64)a2 - *a1) / 176;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<LockTdlHelper::LockScreenAppData>::_Reserve(a1);
    v7 = (LockTdlHelper::LockScreenAppData *)a1[1];
    if ( v7 )
      result = (unsigned __int64)LockTdlHelper::LockScreenAppData::LockScreenAppData(
                                   v7,
                                   (const struct LockTdlHelper::LockScreenAppData *)(*a1 + 176 * v6));
  }
  a1[1] += 176LL;
  return result;
}
