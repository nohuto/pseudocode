/*
 * XREFs of ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18028317C
 * Callers:
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x180180CDC (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18028248C (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18017F784 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180280004 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@AEBU_GUID@@@Z @ 0x1802807F0 (-FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockTdlHelper::PinAppToSlot(LockTdlHelper *this, struct _GUID *a2, int a3, char a4)
{
  int IndexOfUniqueId; // eax
  const char *v8; // r9
  LockTdlHelper::LockScreenAppData *v9; // rax
  int v10; // eax
  int v11; // eax
  LockTdlHelper::LockScreenAppData *v12; // rax
  int v13; // eax
  __int64 result; // rax
  int v15[50]; // [rsp+30h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    if ( a4 )
    {
      IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 7, (__int64 *)a2);
      if ( IndexOfUniqueId < 0 )
        return 0LL;
      v9 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
             (LockTdlHelper::LockScreenAppData *)v15,
             (const struct LockTdlHelper::LockScreenAppData *)(*((_QWORD *)this + 7) + 176LL * IndexOfUniqueId));
      v10 = LockTdlHelper::AssignSlotToAppData(this, a4 ^ 1u, a3, (__int64)v9);
      if ( v10 >= 0 )
        return 0LL;
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        628LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v10);
    }
    v11 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, (__int64 *)a2);
    if ( v11 >= 0 )
    {
      v12 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
              (LockTdlHelper::LockScreenAppData *)v15,
              (const struct LockTdlHelper::LockScreenAppData *)(*((_QWORD *)this + 4) + 176LL * v11));
      v13 = LockTdlHelper::AssignSlotToAppData(this, 1, a3, (__int64)v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          636LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v13);
    }
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x281,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v8);
  }
  return result;
}
