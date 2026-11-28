/*
 * XREFs of ?AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180460710
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z @ 0x180460B18 (-HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z.c)
 *     ?HandleInPlaceCacheUpdateForLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z @ 0x180460CFC (-HandleInPlaceCacheUpdateForLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAXXZ @ 0x1804610B8 (-RemoveAll@-$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCacheEntr.c)
 */

__int64 __fastcall ScreenManager::AppLayoutChanged(
        ScreenManager *this,
        IImmersiveMonitor *__formal,
        IAppLayoutOperation *operation)
{
  char v5; // al
  HRESULT v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool handled; // [rsp+40h] [rbp+18h] BYREF

  v5 = ((__int64 (__fastcall *)(IAppLayoutOperation *, IImmersiveMonitor *))operation->GetOperationActions)(
         operation,
         __formal);
  if ( (v5 & 0x10) != 0 )
  {
    v6 = ScreenManager::HandleAppToAppLayoutChange((ScreenManager *)((char *)this - 16), operation, &handled);
    if ( v6 < 0 )
    {
      v7 = 201;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
        v6);
      return (unsigned int)v6;
    }
LABEL_5:
    if ( !handled )
      CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::RemoveAll((CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry> > *)&this->m_viewCollectionChangeCookie.m_cookie);
    return 0LL;
  }
  if ( v5 >= 0 )
  {
    v6 = ScreenManager::HandleInPlaceCacheUpdateForLayoutChange(
           (ScreenManager *)((char *)this - 16),
           operation,
           &handled);
    if ( v6 < 0 )
    {
      v7 = 217;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  return 0LL;
}
