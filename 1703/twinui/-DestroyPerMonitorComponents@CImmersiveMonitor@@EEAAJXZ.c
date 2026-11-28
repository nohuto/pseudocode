/*
 * XREFs of ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x18030FBB0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180084010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x180016E00 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180052420 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180070E74 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x1800ACF44 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     Template_qpqq @ 0x1800CD5D0 (Template_qpqq.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitor::DestroyPerMonitorComponents(CImmersiveMonitor *this)
{
  int CallbackArray; // r14d
  unsigned int v3; // esi
  unsigned int i; // eax
  IObjectArray *ptr; // rbx
  unsigned int v6; // esi
  IObjectArray *v7; // rbx
  IObjectArray *v8; // rbx
  unsigned int j; // esi
  unsigned int cConnectedObjects; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spConnectedObjectsArray; // [rsp+88h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithSite> spShellComponentSite; // [rsp+90h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v14; // [rsp+98h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_qpqq(
      (unsigned __int64)this,
      &Immersive_Monitor_DestroyPerMonitorComponents,
      *(_DWORD *)this->m_services._Myfirst->id.Data4,
      *(const void **)this->m_services._Myfirst,
      this->m_services._Myfirst[1].cookie,
      *(&this->m_services._Myfirst[1].cookie + 1));
  spConnectedObjectsArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  CallbackArray = CGITRegistrationList::GetCallbackArray(
                    (CGITRegistrationList *)&this->m_services._Myend,
                    &spConnectedObjectsArray.ptr_);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = spConnectedObjectsArray.ptr_->GetCount(spConnectedObjectsArray.ptr_, &cConnectedObjects);
    if ( CallbackArray >= 0 )
    {
      v3 = 0;
      for ( i = cConnectedObjects; v3 < cConnectedObjects; i = cConnectedObjects )
      {
        spShellComponentSite.ptr_ = 0LL;
        ptr = spConnectedObjectsArray.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponentSite);
        if ( ptr->GetAt(ptr, v3, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&spShellComponentSite.ptr_) >= 0 )
          ((void (__fastcall *)(IObjectWithSite *, _QWORD))spShellComponentSite.ptr_->__vftable[1].AddRef)(
            spShellComponentSite.ptr_,
            (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._rgdwConnectedObjectsCookies._parrayT >> 64));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponentSite);
        ++v3;
      }
      v6 = 0;
      if ( i )
      {
        do
        {
          v14.ptr_ = 0LL;
          v7 = spConnectedObjectsArray.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          if ( v7->GetAt(v7, v6, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, (void **)&v14.ptr_) >= 0 )
            ((void (__fastcall *)(ITaskService *, _QWORD))v14.ptr_->GetFolder)(
              v14.ptr_,
              (unsigned __int64)&this->gap8 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._rgdwConnectedObjectsCookies._parrayT >> 64));
          spShellComponentSite.ptr_ = 0LL;
          v8 = spConnectedObjectsArray.ptr_;
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&spShellComponentSite);
          if ( v8->GetAt(v8, v6, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352, (void **)&spShellComponentSite.ptr_) >= 0 )
            spShellComponentSite.ptr_->SetSite(spShellComponentSite.ptr_, 0LL);
          Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&spShellComponentSite);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          ++v6;
        }
        while ( v6 < cConnectedObjects );
      }
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&this->_connectedObjects._rgspCallbacks._celem);
    for ( j = cConnectedObjects;
          j;
          CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
            (CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long> > *)&this->_dwTaskPoolContext,
            j) )
    {
      CGITRegistrationList::Unregister(
        (CGITRegistrationList *)&this->m_services._Myend,
        *(_DWORD *)(*(_QWORD *)&this->_dwTaskPoolContext + 4LL * --j));
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  return (unsigned int)CallbackArray;
}
