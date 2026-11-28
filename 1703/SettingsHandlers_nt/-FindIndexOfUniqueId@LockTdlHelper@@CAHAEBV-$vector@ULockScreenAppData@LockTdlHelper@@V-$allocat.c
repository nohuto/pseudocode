/*
 * XREFs of ?FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@AEBU_GUID@@@Z @ 0x1802807F0
 * Callers:
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802814A0 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18028317C (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18028353C (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetGUIDtoCompare@LockTdlHelper@@SA?AU_GUID@@AEBULockScreenAppData@1@@Z @ 0x180280D8C (-GetGUIDtoCompare@LockTdlHelper@@SA-AU_GUID@@AEBULockScreenAppData@1@@Z.c)
 */

__int64 __fastcall LockTdlHelper::FindIndexOfUniqueId(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rdi
  struct _GUID *GUIDtoCompare; // rax
  __int64 v7; // rcx
  struct _GUID v8; // xmm0
  __int64 v9; // rax
  __int64 v10; // rcx
  struct _GUID v12; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-28h]

  v2 = 0LL;
  v4 = 0LL;
  while ( v2 < (a1[1] - *a1) / 176LL )
  {
    GUIDtoCompare = LockTdlHelper::GetGUIDtoCompare(&v12, (const struct LockTdlHelper::LockScreenAppData *)(v4 + *a1));
    v7 = *a2;
    v8 = *GUIDtoCompare;
    v9 = *(_QWORD *)&GUIDtoCompare->Data1;
    v13 = v8;
    v10 = v7 - v9;
    if ( !v10 )
      v10 = a2[1] - *(_QWORD *)v13.Data4;
    if ( !v10 )
      return (unsigned int)v2;
    ++v2;
    v4 += 176LL;
  }
  return 0xFFFFFFFFLL;
}
