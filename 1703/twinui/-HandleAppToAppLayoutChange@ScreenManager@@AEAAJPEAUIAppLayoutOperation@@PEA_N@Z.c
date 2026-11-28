/*
 * XREFs of ?HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z @ 0x180460B18
 * Callers:
 *     ?AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180460710 (-AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBUCacheEntry@ScreenManager@@@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAJAEBUCacheEntry@ScreenManager@@_K@Z @ 0x1804604FC (--$_InsertAt@AEBUCacheEntry@ScreenManager@@@-$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPP.c)
 *     ??1CacheEntry@ScreenManager@@QEAA@XZ @ 0x1804605E0 (--1CacheEntry@ScreenManager@@QEAA@XZ.c)
 */

__int64 __fastcall ScreenManager::HandleAppToAppLayoutChange(
        ScreenManager *this,
        IAppLayoutOperation *operation,
        bool *handled)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  IAppLayout *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  IAppLayout *v12; // rbx
  WindowArrangementViewDragData::DropTarget *v13; // r8
  ScreenManager::CacheEntry entry; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAppLayout> newLayout; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> oldLayout; // [rsp+70h] [rbp+30h] BYREF

  oldLayout.ptr_ = 0LL;
  *handled = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldLayout);
  v6 = operation->GetOldAppLayout(operation, (IAppLayout **)&oldLayout);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( oldLayout.ptr_->IsFullScreen(oldLayout.ptr_) )
    {
      newLayout.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
      v8 = operation->GetNewAppLayout(operation, (IAppLayout **)&newLayout);
      v7 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x10Au,
          "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
          v8);
LABEL_15:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
        goto LABEL_18;
      }
      ptr = oldLayout.ptr_;
      memset(&entry, 0, sizeof(entry));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry);
      v10 = ptr->Clone(ptr, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&entry.oldLayout.ptr_);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 269;
LABEL_14:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
          v10);
        ScreenManager::CacheEntry::~CacheEntry(&entry);
        goto LABEL_15;
      }
      v12 = newLayout.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry.newLayout);
      v10 = v12->Clone(v12, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&entry.newLayout.ptr_);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 270;
        goto LABEL_14;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry.targetAppView);
      v10 = operation->GetTargetView(operation, (IApplicationView **)&entry.targetAppView);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 271;
        goto LABEL_14;
      }
      v10 = CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::_InsertAt<ScreenManager::CacheEntry const &>(
              &this->m_cache,
              &entry,
              v13);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 272;
        goto LABEL_14;
      }
      *handled = 1;
      ScreenManager::CacheEntry::~CacheEntry(&entry);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newLayout);
    }
    v7 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x106u,
    "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
    v6);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldLayout);
  return v7;
}
