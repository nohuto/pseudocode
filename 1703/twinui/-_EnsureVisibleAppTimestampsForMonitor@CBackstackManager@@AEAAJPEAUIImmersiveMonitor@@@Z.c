/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E66D8
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1801E5DD0 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18004264C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAUIImmersiveMonitor@@AEAV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@@Z @ 0x1801E5E94 (-GetItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$CDe.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x1801E64A4 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x1801E6598 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1801E6F08 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(
        CBackstackManager *this,
        IImmersiveMonitor *pMonitor)
{
  IImmersiveAppPositionerPriv *ptr; // rbx
  LANGID ThreadUILanguage_0; // ax
  int v6; // eax
  IAppLayout *v7; // rbx
  unsigned int v8; // edi
  _FILETIME v9; // rbx
  IAppLayout *v10; // rdi
  unsigned __int64 v11; // rdx
  bool v12; // al
  _FILETIME *p_ftActivation; // rdx
  int v14; // edx
  _FILETIME ftBackstack; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> spAppLayout; // [rsp+38h] [rbp-51h] BYREF
  int fForeground; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+48h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppPositionerPriv> spAppPos; // [rsp+50h] [rbp-39h] BYREF
  _FILETIME ftForeground; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> spPrevAppLayout; // [rsp+60h] [rbp-29h] BYREF
  IImmersiveMonitor *key; // [rsp+68h] [rbp-21h] BYREF
  _FILETIME ftActivation; // [rsp+70h] [rbp-19h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+80h] [rbp-9h] BYREF

  spAppPos.ptr_ = 0LL;
  key = pMonitor;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppPos);
  if ( IUnknown_QueryService(
         pMonitor,
         (const GUID *const)&SID_ImmersiveAppPositioner,
         &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3,
         (void **)&spAppPos.ptr_) >= 0 )
  {
    spAppLayout.ptr_ = 0LL;
    ptr = spAppPos.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppLayout);
    if ( ptr->GetAppLayout(ptr, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&spAppLayout.ptr_) >= 0 )
    {
      spPrevAppLayout.ptr_ = 0LL;
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        &this->_appLayoutsOnSuspend,
        (IApplicationView *const *)&key,
        &spPrevAppLayout);
      spEnum.ptr_ = 0LL;
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      v6 = IsBiDiLocale(ThreadUILanguage_0);
      v7 = spAppLayout.ptr_;
      v8 = v6 != 0 ? 0xFFFFFFFE : 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
      if ( v7->GetItemEnumEx(v7, 0LL, (ABSOLUTE_DIRECTION)(v8 + 1), ALEF_NONE, &spEnum.ptr_) >= 0 )
      {
        GetSystemTimeAsFileTime(&ftBackstack);
        v9 = ftBackstack;
        v10 = spPrevAppLayout.ptr_;
        ftActivation = ftBackstack;
        while ( 1 )
        {
          if ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP, &aleItem) < 0 )
            goto LABEL_18;
          if ( this->_cSuspendCount )
          {
            BackstackHelpers::SetBackstackTimestampForApp(aleItem.pImmApp, &ftBackstack);
            v11 = ((unsigned __int64)ftBackstack.dwHighDateTime << 32) + ++ftBackstack.dwLowDateTime;
            ftBackstack.dwHighDateTime = HIDWORD(v11);
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(aleItem.pImmApp, &BackstackHelpers::s_FILETIME_MAX);
          }
          fForeground = 0;
          aleItem.pImmApp->IsForeground(aleItem.pImmApp, &fForeground);
          v12 = v10 && !v10->ContainsApp(v10, aleItem.pImmApp);
          if ( fForeground )
            break;
          if ( v12 )
          {
            p_ftActivation = &ftActivation;
LABEL_17:
            BackstackHelpers::SetActivationTimestampForApp(aleItem.pImmApp, p_ftActivation);
          }
        }
        ftForeground = (_FILETIME)((HIDWORD(*(unsigned __int64 *)&v9) << 32) + v9.dwLowDateTime + 1LL);
        p_ftActivation = &ftForeground;
        goto LABEL_17;
      }
LABEL_18:
      CBackstackManager::_CacheAppLayout(this, spAppLayout.ptr_);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        &this->_appLayoutsOnSuspend,
        v14,
        (IApplicationView *const *)&key,
        &spAppLayout);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEnum);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPrevAppLayout);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppLayout);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppPos);
  return 0LL;
}
