/*
 * XREFs of ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x18026D4B8
 * Callers:
 *     _lambda_629535dd3e369f614a2355db7252eb71_::operator() @ 0x1802680F8 (_lambda_629535dd3e369f614a2355db7252eb71_--operator().c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180268284 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18026B71C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x18015EB80 (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x180267A4C (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x18026CBD4 (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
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
