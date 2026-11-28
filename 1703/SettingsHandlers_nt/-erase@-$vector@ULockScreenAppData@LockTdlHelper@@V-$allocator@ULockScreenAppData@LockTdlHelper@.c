/*
 * XREFs of ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x1802857DC
 * Callers:
 *     _lambda_452eb34ca6226ffe8f6eb263f05ba07f_::operator() @ 0x18027FDB0 (_lambda_452eb34ca6226ffe8f6eb263f05ba07f_--operator().c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x180280004 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x1802835E0 (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 * Callees:
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18017FA24 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z @ 0x18027F750 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x180284BAC (-clear@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

__int64 *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::erase(
        void ***a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  void **v8; // r15
  __int64 v9; // rbp
  void **v10; // r15
  void **i; // rdi
  __int64 *result; // rax

  v4 = a4;
  if ( (void **)a3 == *a1 && (void **)a4 == a1[1] )
  {
    std::vector<LockTdlHelper::LockScreenAppData>::clear(a1);
  }
  else if ( a3 != a4 )
  {
    v8 = a1[1];
    v9 = a3;
    if ( (void **)a4 != v8 )
    {
      do
      {
        LockTdlHelper::LockScreenAppData::operator=(v9, v4);
        v9 += 176LL;
        v4 += 176LL;
      }
      while ( (void **)v4 != v8 );
    }
    v10 = a1[1];
    for ( i = (void **)v9; i != v10; i += 22 )
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
    a1[1] = (void **)v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
