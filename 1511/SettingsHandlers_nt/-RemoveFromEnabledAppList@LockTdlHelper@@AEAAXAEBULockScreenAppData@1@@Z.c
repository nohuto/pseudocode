/*
 * XREFs of ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18026B670
 * Callers:
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18026B71C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@AEBU_GUID@@@Z @ 0x180268A38 (-FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 *     ?GetGUIDtoCompare@LockTdlHelper@@SA?AU_GUID@@AEBULockScreenAppData@1@@Z @ 0x180269054 (-GetGUIDtoCompare@LockTdlHelper@@SA-AU_GUID@@AEBULockScreenAppData@1@@Z.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@@Z @ 0x18026D550 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@L_ea_18026D550.c)
 */

void __fastcall LockTdlHelper::RemoveFromEnabledAppList(
        LockTdlHelper *this,
        const struct LockTdlHelper::LockScreenAppData *a2)
{
  _QWORD *v3; // rbx
  int IndexOfUniqueId; // eax
  int v5; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v7; // [rsp+28h] [rbp-20h] BYREF

  v3 = (_QWORD *)((char *)this + 56);
  v7 = *LockTdlHelper::GetGUIDtoCompare(&v7, a2);
  IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId(v3, (__int64 *)&v7);
  if ( IndexOfUniqueId >= 0 )
    std::vector<LockTdlHelper::LockScreenAppData>::erase((char *)this + 56, v6, *v3 + 176LL * IndexOfUniqueId);
  v5 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, (__int64 *)&v7);
  if ( v5 >= 0 )
    std::vector<LockTdlHelper::LockScreenAppData>::erase((char *)this + 32, v6, *((_QWORD *)this + 4) + 176LL * v5);
}
