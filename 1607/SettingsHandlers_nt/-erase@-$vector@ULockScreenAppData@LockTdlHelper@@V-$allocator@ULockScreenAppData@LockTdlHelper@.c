/*
 * XREFs of ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802D9B80
 * Callers:
 *     _lambda_452eb34ca6226ffe8f6eb263f05ba07f_::operator() @ 0x1802D4428 (_lambda_452eb34ca6226ffe8f6eb263f05ba07f_--operator().c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x1802D4700 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802D7B18 (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18018DF1C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802D3E14 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x1802D8F84 (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

LockTdlHelper::LockScreenAppData **__fastcall std::vector<LockTdlHelper::LockScreenAppData>::erase(
        LockTdlHelper::LockScreenAppData **a1,
        LockTdlHelper::LockScreenAppData **a2,
        LockTdlHelper::LockScreenAppData *a3,
        LockTdlHelper::LockScreenAppData *a4)
{
  __int64 v4; // rdi
  LockTdlHelper::LockScreenAppData *v5; // rbx
  LockTdlHelper::LockScreenAppData *v8; // rbp
  LockTdlHelper::LockScreenAppData **result; // rax

  v4 = (__int64)a4;
  v5 = a3;
  if ( a3 == *a1 && a4 == a1[1] )
  {
    std::vector<LockTdlHelper::LockScreenAppData>::clear(a1);
LABEL_8:
    v5 = a3;
    goto LABEL_9;
  }
  if ( a3 != a4 )
  {
    v8 = a1[1];
    if ( a4 != v8 )
    {
      do
      {
        LockTdlHelper::LockScreenAppData::operator=((__int64)v5, v4);
        v5 = (LockTdlHelper::LockScreenAppData *)((char *)v5 + 176);
        v4 += 176LL;
      }
      while ( (LockTdlHelper::LockScreenAppData *)v4 != v8 );
    }
    std::vector<LockTdlHelper::LockScreenAppData>::_Destroy((__int64)a1, v5, a1[1]);
    a1[1] = v5;
    goto LABEL_8;
  }
LABEL_9:
  result = a2;
  *a2 = v5;
  return result;
}
