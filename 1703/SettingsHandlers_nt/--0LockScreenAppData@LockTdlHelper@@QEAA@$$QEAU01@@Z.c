/*
 * XREFs of ??0LockScreenAppData@LockTdlHelper@@QEAA@$$QEAU01@@Z @ 0x18027F1E4
 * Callers:
 *     ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@1@@Z @ 0x18027E1E8 (--$_Buynode@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULockScreenApp.c)
 *     ??$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027F08C (--$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V-$allocator@ULockScreenAppData@Lock.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@Ucase_insensitive_less@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULockScreenAppData@LockTdlHelper@@@std@@@2@@std@@QEAAAEAULockScreenAppData@LockTdlHelper@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18027FA34 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ULockScreenAppData@LockTd.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall LockTdlHelper::LockScreenAppData::LockScreenAppData(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  std::wstring::wstring((_QWORD *)(a1 + 32), (_QWORD *)(a2 + 32));
  std::wstring::wstring((_QWORD *)(a1 + 64), (_QWORD *)(a2 + 64));
  std::wstring::wstring((_QWORD *)(a1 + 96), (_QWORD *)(a2 + 96));
  std::wstring::wstring((_QWORD *)(a1 + 128), (_QWORD *)(a2 + 128));
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(a2 + 160);
  *(_DWORD *)(a1 + 164) = *(_DWORD *)(a2 + 164);
  *(_BYTE *)(a1 + 168) = *(_BYTE *)(a2 + 168);
  *(_BYTE *)(a1 + 169) = *(_BYTE *)(a2 + 169);
  return a1;
}
