/*
 * XREFs of ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x18027F7E8
 * Callers:
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x1802814A0 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 *     ?MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ @ 0x18028248C (-MigrateLockScreenDefaults@LockTdlHelper@@CAXXZ.c)
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x180284530 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall LockTdlHelper::LockScreenAppData::operator=(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm1
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx

  *(_OWORD *)a1 = *(_OWORD *)a2;
  v4 = *(_OWORD *)(a2 + 16);
  v5 = (_QWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 16) = v4;
  v6 = (_QWORD *)(a1 + 32);
  if ( v6 != v5 )
    std::wstring::assign(v6, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 64 != a2 + 64 )
    std::wstring::assign((_QWORD *)(a1 + 64), (_QWORD *)(a2 + 64), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 96 != a2 + 96 )
    std::wstring::assign((_QWORD *)(a1 + 96), (_QWORD *)(a2 + 96), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 128 != a2 + 128 )
    std::wstring::assign((_QWORD *)(a1 + 128), (_QWORD *)(a2 + 128), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 164) = *(_DWORD *)(a2 + 164);
  *(_BYTE *)(a1 + 168) = *(_BYTE *)(a2 + 168);
  *(_BYTE *)(a1 + 169) = *(_BYTE *)(a2 + 169);
  return a1;
}
