/*
 * XREFs of ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x18018C3EC
 * Callers:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@PEAULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@2@@std@@YAPEAULockScreenAppData@LockTdlHelper@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@0@0PEAU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18018C1D4 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@ULockScreenAppData@Loc.c)
 *     ??$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAXPEAULockScreenAppData@LockTdlHelper@@_KPEBU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802D3810 (--$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V-$allocator@ULockScreenAppData@Loc.c)
 *     ?FindAppDataForDetailedStatus@LockTdlHelper@@QEAA?BULockScreenAppData@1@XZ @ 0x1802D4DD4 (-FindAppDataForDetailedStatus@LockTdlHelper@@QEAA-BULockScreenAppData@1@XZ.c)
 *     ?FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA?BULockScreenAppData@1@H@Z @ 0x1802D4E24 (-FindAppDataForQuickStatusSlot@LockTdlHelper@@QEAA-BULockScreenAppData@1@H@Z.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x1802D5EF0 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x1802D7768 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802D88F4 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x1802D9D6C (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
LockTdlHelper::LockScreenAppData *__fastcall LockTdlHelper::LockScreenAppData::LockScreenAppData(
        LockTdlHelper::LockScreenAppData *this,
        const struct LockTdlHelper::LockScreenAppData *a2)
{
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  std::wstring::wstring((__int64)this + 32, (__int64)a2 + 32);
  std::wstring::wstring((__int64)this + 64, (__int64)a2 + 64);
  std::wstring::wstring((__int64)this + 96, (__int64)a2 + 96);
  std::wstring::wstring((__int64)this + 128, (__int64)a2 + 128);
  *((_DWORD *)this + 40) = *((_DWORD *)a2 + 40);
  *((_DWORD *)this + 41) = *((_DWORD *)a2 + 41);
  *((_BYTE *)this + 168) = *((_BYTE *)a2 + 168);
  *((_BYTE *)this + 169) = *((_BYTE *)a2 + 169);
  return this;
}
