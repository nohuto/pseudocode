/*
 * XREFs of ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18026B390
 * Callers:
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18015E50C (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18026A664 (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18015D170 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180268284 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@AEBU_GUID@@@Z @ 0x180268A38 (-FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockTdlHelper::PinAppToSlot(LockTdlHelper *this, struct _GUID *a2, int a3, char a4)
{
  int IndexOfUniqueId; // eax
  wil *v7; // rcx
  LockTdlHelper::LockScreenAppData *v8; // rax
  int v9; // eax
  int v10; // eax
  LockTdlHelper::LockScreenAppData *v11; // rax
  int v12; // eax
  __int64 result; // rax
  unsigned int v15; // [rsp+20h] [rbp-D8h]
  int v16[50]; // [rsp+30h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    if ( a4 )
    {
      IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 7, (__int64 *)a2);
      if ( IndexOfUniqueId < 0 )
        return 0LL;
      v8 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
             (LockTdlHelper::LockScreenAppData *)v16,
             (const struct LockTdlHelper::LockScreenAppData *)(*((_QWORD *)this + 7) + 176LL * IndexOfUniqueId));
      v9 = LockTdlHelper::AssignSlotToAppData(this, 0, a3, (__int64)v8);
      v7 = retaddr;
      if ( v9 >= 0 )
        return 0LL;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        585LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v9);
    }
    v10 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, (__int64 *)a2);
    if ( v10 >= 0 )
    {
      v11 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
              (LockTdlHelper::LockScreenAppData *)v16,
              (const struct LockTdlHelper::LockScreenAppData *)(*((_QWORD *)this + 4) + 176LL * v10));
      v12 = LockTdlHelper::AssignSlotToAppData(this, 1, a3, (__int64)v11);
      v7 = retaddr;
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          593LL,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v12);
    }
    return 0LL;
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      598LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)v15);
    return v15;
  }
  return result;
}
