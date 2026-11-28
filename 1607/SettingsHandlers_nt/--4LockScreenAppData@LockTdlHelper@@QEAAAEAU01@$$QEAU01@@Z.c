/*
 * XREFs of ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802D3E14
 * Callers:
 *     ??$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_97bfca1aa6a4a34f4109c3312bcaa125_@@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@0V_lambda_97bfca1aa6a4a34f4109c3312bcaa125_@@@Z @ 0x1802D37A8 (--$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_97bfca1aa6a4a34f4109c3312bcaa125_@@@.c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x1802D4700 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802D7B18 (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802D9B80 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@@Z @ 0x1802D9C18 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@L_ea_1802D9C18.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802743D4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

__int64 __fastcall LockTdlHelper::LockScreenAppData::operator=(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  std::wstring::assign((_QWORD *)(a1 + 32), (_QWORD *)(a2 + 32));
  std::wstring::assign((_QWORD *)(a1 + 64), (_QWORD *)(a2 + 64));
  std::wstring::assign((_QWORD *)(a1 + 96), (_QWORD *)(a2 + 96));
  std::wstring::assign((_QWORD *)(a1 + 128), (_QWORD *)(a2 + 128));
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 164) = *(_DWORD *)(a2 + 164);
  *(_BYTE *)(a1 + 168) = *(_BYTE *)(a2 + 168);
  *(_BYTE *)(a1 + 169) = *(_BYTE *)(a2 + 169);
  return a1;
}
