/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18007505C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run @ 0x180075D50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___--Run.c)
 * Callees:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180073B20 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 *     ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x180073B30 (-GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180073B80 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180073D80 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x180074440 (-GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z.c)
 *     ?GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z @ 0x180074550 (-GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180074580 (-GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     ?GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ @ 0x1800746F0 (-GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x1800754B0 (-GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z.c)
 *     ?GetCount@CBandIDArray@@UEAAJPEAH@Z @ 0x180075530 (-GetCount@CBandIDArray@@UEAAJPEAH@Z.c)
 *     Template_qdddddddd @ 0x180075544 (Template_qdddddddd.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UpdateWorkAreaTask(ZBID zbidInvalidated, CLayoutManager *pLayoutMgr)
{
  HRESULT (__fastcall *v4)(IImmersiveLayout *, tagRECT *); // rax
  int ImmersiveShellWorkArea; // eax
  unsigned int v6; // ebx
  bool v7; // si
  unsigned __int64 (__fastcall *AddRef)(IInternalImmersiveLayout *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,1,0>_vtbl *BandWorkAreaCount; // rax
  unsigned __int64 v10; // r14
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,1,0>_vtbl *v11; // r12
  IInternalImmersiveLayout_vtbl *v12; // rax
  __int64 (__fastcall *GetBandWorkAreaAt)(CLayoutManager *, unsigned __int64, IBandWorkArea **); // rax
  int BandWorkAreaAt; // eax
  HRESULT (__fastcall *GetBandDependencyArray)(IBandWorkArea *, IBandIDArray **); // rax
  int BandDependencyArray; // eax
  _BOOL8 v17; // r8
  HRESULT (__fastcall *GetCount)(IBandIDArray *, int *); // rax
  int i; // ebx
  HRESULT (__fastcall *GetAt)(IBandIDArray *, int, ZBID *); // rax
  int v21; // eax
  __int64 (__fastcall *DisconnectObject)(CLayoutManager *, unsigned int, tagRECT *); // rax
  int v23; // eax
  bool (__fastcall *SetOuterWorkArea)(IBandWorkArea *, const tagRECT *, bool); // rax
  char v25; // al
  void (*NotifyListeners)(void); // rax
  void (__fastcall *GetInnerWorkArea)(IBandWorkArea *, tagRECT *); // rax
  ZBID v28; // eax
  const _EVENT_DESCRIPTOR *v29; // rdx
  unsigned __int64 v30; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  IBandWorkArea *v33; // rcx
  Microsoft::WRL::ComPtr<IBandWorkArea> spbwaCur; // [rsp+60h] [rbp-29h] BYREF
  ZBID zbidCurDep; // [rsp+68h] [rbp-21h] BYREF
  int cDeps; // [rsp+6Ch] [rbp-1Dh] BYREF
  Microsoft::WRL::ComPtr<IBandIDArray> spDeps; // [rsp+70h] [rbp-19h] BYREF
  tagRECT rcOuter; // [rsp+78h] [rbp-11h] BYREF
  tagRECT rcInner; // [rsp+88h] [rbp-1h] BYREF
  tagRECT rcCurDep; // [rsp+98h] [rbp+Fh] BYREF
  tagRECT rcShell; // [rsp+A8h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Update_Start);
  v4 = (HRESULT (__fastcall *)(IImmersiveLayout *, tagRECT *))pLayoutMgr->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainIn;
  if ( (char *)v4 == (char *)CLayoutManager::GetImmersiveShellWorkArea )
    ImmersiveShellWorkArea = CLayoutManager::GetImmersiveShellWorkArea(pLayoutMgr, &rcShell);
  else
    ImmersiveShellWorkArea = v4((IImmersiveLayout *)pLayoutMgr, &rcShell);
  v6 = ImmersiveShellWorkArea;
  if ( ImmersiveShellWorkArea >= 0 )
  {
    v7 = zbidInvalidated == ZBID_DEFAULT;
    AddRef = (unsigned __int64 (__fastcall *)(IInternalImmersiveLayout *))pLayoutMgr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable[1].AddRef;
    if ( (char *)AddRef == (char *)CLayoutManager::GetBandWorkAreaCount )
      BandWorkAreaCount = CLayoutManager::GetBandWorkAreaCount(pLayoutMgr);
    else
      BandWorkAreaCount = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,1,0>_vtbl *)AddRef((IInternalImmersiveLayout *)pLayoutMgr);
    v10 = 0LL;
    v11 = BandWorkAreaCount;
    if ( BandWorkAreaCount )
    {
      do
      {
        v12 = (IInternalImmersiveLayout_vtbl *)pLayoutMgr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveLayoutSyncRegistration,IImmersiveShellComponent,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IInternalImmersiveLayout,IImmersiveLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutSyncRegistration,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > >,0,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable;
        spbwaCur.ptr_ = 0LL;
        GetBandWorkAreaAt = (__int64 (__fastcall *)(CLayoutManager *, unsigned __int64, IBandWorkArea **))v12->GetBandWorkAreaAt;
        if ( GetBandWorkAreaAt == CLayoutManager::GetBandWorkAreaAt )
          BandWorkAreaAt = CLayoutManager::GetBandWorkAreaAt(pLayoutMgr, v10, &spbwaCur.ptr_);
        else
          BandWorkAreaAt = GetBandWorkAreaAt(pLayoutMgr, v10, &spbwaCur.ptr_);
        if ( BandWorkAreaAt >= 0 )
        {
          if ( v7 || spbwaCur.ptr_->GetBandID(spbwaCur.ptr_) == zbidInvalidated )
          {
            v7 = 1;
            CopyRect(&rcOuter, &rcShell);
            spDeps.ptr_ = 0LL;
            GetBandDependencyArray = spbwaCur.ptr_->GetBandDependencyArray;
            if ( (char *)GetBandDependencyArray == (char *)CBandWorkArea::GetBandDependencyArray )
              BandDependencyArray = CBandWorkArea::GetBandDependencyArray((CBandWorkArea *)spbwaCur.ptr_, &spDeps.ptr_);
            else
              BandDependencyArray = GetBandDependencyArray(spbwaCur.ptr_, &spDeps.ptr_);
            if ( BandDependencyArray >= 0 )
            {
              GetCount = spDeps.ptr_->GetCount;
              if ( (char *)GetCount == (char *)CBandIDArray::GetCount )
                CBandIDArray::GetCount((CBandIDArray *)spDeps.ptr_, &cDeps);
              else
                GetCount(spDeps.ptr_, &cDeps);
              for ( i = 0; i < cDeps; ++i )
              {
                GetAt = spDeps.ptr_->GetAt;
                if ( (char *)GetAt == (char *)CBandIDArray::GetAt )
                  v21 = CBandIDArray::GetAt((CBandIDArray *)spDeps.ptr_, i, &zbidCurDep);
                else
                  v21 = GetAt(spDeps.ptr_, i, &zbidCurDep);
                if ( v21 >= 0 )
                {
                  DisconnectObject = (__int64 (__fastcall *)(CLayoutManager *, unsigned int, tagRECT *))pLayoutMgr->DisconnectObject;
                  v23 = DisconnectObject == CLayoutManager::GetInnerWorkAreaForBand
                      ? CLayoutManager::GetInnerWorkAreaForBand(pLayoutMgr, zbidCurDep, &rcCurDep)
                      : DisconnectObject(pLayoutMgr, zbidCurDep, &rcCurDep);
                  if ( v23 >= 0 && !IsRectEmpty(&rcCurDep) )
                    IntersectRect(&rcOuter, &rcOuter, &rcCurDep);
                }
              }
            }
            LOBYTE(v17) = zbidInvalidated == ZBID_DEFAULT || spbwaCur.ptr_->GetBandID(spbwaCur.ptr_) == zbidInvalidated;
            SetOuterWorkArea = spbwaCur.ptr_->SetOuterWorkArea;
            if ( (char *)SetOuterWorkArea == (char *)CBandWorkArea::SetOuterWorkArea )
              v25 = CBandWorkArea::SetOuterWorkArea((CBandWorkArea *)spbwaCur.ptr_, &rcOuter, v17);
            else
              v25 = SetOuterWorkArea(spbwaCur.ptr_, &rcOuter, v17);
            if ( (v25 || zbidInvalidated == ZBID_DEFAULT) && !IsRectEmpty(&rcShell) )
            {
              NotifyListeners = (void (*)(void))spbwaCur.ptr_->NotifyListeners;
              if ( (char *)NotifyListeners == (char *)CBandWorkArea::NotifyListeners )
                CBandWorkArea::NotifyListeners((CBandWorkArea *)spbwaCur.ptr_);
              else
                NotifyListeners();
            }
            GetInnerWorkArea = spbwaCur.ptr_->GetInnerWorkArea;
            if ( (char *)GetInnerWorkArea == (char *)CBandWorkArea::GetInnerWorkArea )
              CBandWorkArea::GetInnerWorkArea((CBandWorkArea *)spbwaCur.ptr_, &rcInner);
            else
              GetInnerWorkArea(spbwaCur.ptr_, &rcInner);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            {
              v28 = spbwaCur.ptr_->GetBandID(spbwaCur.ptr_);
              Template_qdddddddd(
                v30,
                v29,
                v28,
                rcOuter.left,
                rcOuter.top,
                rcOuter.right,
                rcOuter.bottom,
                rcInner.left,
                rcInner.top,
                rcInner.right,
                rcInner.bottom);
            }
            ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spDeps.ptr_;
            if ( spDeps.ptr_ )
            {
              spDeps.ptr_ = 0LL;
              Release = (void (*)(void))ptr->Release;
              if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
              else
                Release();
            }
          }
          else
          {
            v7 = 0;
          }
        }
        v33 = spbwaCur.ptr_;
        if ( spbwaCur.ptr_ )
        {
          spbwaCur.ptr_ = 0LL;
          v33->Release(v33);
        }
        ++v10;
      }
      while ( v10 < (unsigned __int64)v11 );
    }
    v6 = !v7 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Update_Stop);
  return v6;
}
