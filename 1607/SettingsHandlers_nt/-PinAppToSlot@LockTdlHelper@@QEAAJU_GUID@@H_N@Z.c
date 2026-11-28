/*
 * XREFs of ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x1802D7768
 * Callers:
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18018D864 (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x1802D6A90 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18018C3EC (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x1802D4700 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@AEBU_GUID@@@Z @ 0x1802D4E7C (-FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockTdlHelper::PinAppToSlot(LockTdlHelper *this, struct _GUID *a2, int a3, char a4)
{
  int IndexOfUniqueId; // eax
  const char *v7; // r9
  LockTdlHelper::LockScreenAppData *v8; // rax
  int v9; // eax
  int v10; // eax
  LockTdlHelper::LockScreenAppData *v11; // rax
  int v12; // eax
  __int64 result; // rax
  int v14[50]; // [rsp+30h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    if ( a4 )
    {
      IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 7, (__int64 *)a2);
      if ( IndexOfUniqueId < 0 )
        return 0LL;
      v8 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
             (LockTdlHelper::LockScreenAppData *)v14,
             (const struct LockTdlHelper::LockScreenAppData *)(*((_QWORD *)this + 7) + 176LL * IndexOfUniqueId));
      v9 = LockTdlHelper::AssignSlotToAppData(this, 0, a3, (__int64)v8);
      if ( v9 >= 0 )
        return 0LL;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x264,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v9);
    }
    v10 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, (__int64 *)a2);
    if ( v10 >= 0 )
    {
      v11 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
              (LockTdlHelper::LockScreenAppData *)v14,
              (const struct LockTdlHelper::LockScreenAppData *)(*((_QWORD *)this + 4) + 176LL * v10));
      v12 = LockTdlHelper::AssignSlotToAppData(this, 1, a3, (__int64)v11);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x26C,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v12);
    }
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x271,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v7);
  }
  return result;
}
