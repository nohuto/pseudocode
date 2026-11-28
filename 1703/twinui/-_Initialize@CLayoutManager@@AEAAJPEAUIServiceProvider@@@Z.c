/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800747D4
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180074680 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180073530 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x180073D80 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180075750 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180084A60 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x180085390 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800853C0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180085910 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, CNonLockingImmersiveMonitor *pServiceProvider)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int Service; // eax
  HRESULT Instance; // ebx
  HRESULT (__fastcall *GetDisplayRect)(IImmersiveMonitor *, tagRECT *); // rax
  int DisplayRect; // eax
  unsigned int v10; // r14d
  const BAND_DEPENDENCY *v11; // r15
  __int64 v12; // r12
  ZBID zbid; // ecx
  _BOOL8 v14; // r8
  __int64 v15; // rdi
  ZBID v16; // edx
  bool (__fastcall *SetOuterWorkArea)(IBandWorkArea *, const tagRECT *, bool); // rax
  tagRECT *v18; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v19; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IBandWorkArea> *v21; // rdx
  IBandWorkArea *ptr; // rcx
  __int64 (__fastcall *AddBandDependency)(CBandWorkArea *, ZBID); // rax
  HRESULT v25; // eax
  tagRECT *p_rcWorkArea; // rdx
  Microsoft::WRL::ComPtr<IBandWorkArea> spbwa; // [rsp+78h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+80h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Initialize_Start);
  v4 = (IServiceProvider_vtbl *)pServiceProvider->IServiceProvider::IUnknown::__vftable;
  spMonitor.ptr_ = 0LL;
  QueryService = v4->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
  {
    Service = CNonLockingImmersiveMonitor::QueryService(
                pServiceProvider,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&spMonitor.ptr_);
  }
  else if ( (char *)QueryService == (char *)CImmersiveProxyMonitor::QueryService )
  {
    Service = CImmersiveProxyMonitor::QueryService(
                (CImmersiveProxyMonitor *)pServiceProvider,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&spMonitor.ptr_);
  }
  else
  {
    Service = QueryService(
                pServiceProvider,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&spMonitor.ptr_);
  }
  Instance = Service;
  if ( Service >= 0 )
  {
    GetDisplayRect = spMonitor.ptr_->GetDisplayRect;
    if ( (char *)GetDisplayRect == (char *)CNonLockingImmersiveMonitor::GetDisplayRect )
    {
      DisplayRect = CNonLockingImmersiveMonitor::GetDisplayRect(
                      (CNonLockingImmersiveMonitor *)spMonitor.ptr_,
                      &this->_rcWorkArea);
    }
    else
    {
      p_rcWorkArea = &this->_rcWorkArea;
      DisplayRect = (char *)GetDisplayRect == (char *)CImmersiveMonitor::GetDisplayRect
                  ? CImmersiveMonitor::GetDisplayRect((CImmersiveMonitor *)spMonitor.ptr_, p_rcWorkArea)
                  : GetDisplayRect(spMonitor.ptr_, p_rcWorkArea);
    }
    Instance = DisplayRect;
    if ( DisplayRect >= 0 )
    {
      v10 = 0;
      v11 = c_rgDefaultBandDeps;
      v12 = 0LL;
      while ( 1 )
      {
        if ( v10 >= 0xD )
          goto LABEL_27;
        zbid = v11->zbid;
        spbwa.ptr_ = 0LL;
        Instance = CBandWorkArea::CreateInstance(zbid, &spbwa.ptr_);
        if ( Instance < 0 )
          goto LABEL_24;
        v15 = 0LL;
        do
        {
          if ( v15 >= 19 )
            break;
          v16 = c_rgDefaultBandDeps[v12].rgBandDeps[v15];
          if ( v16 )
          {
            AddBandDependency = (__int64 (__fastcall *)(CBandWorkArea *, ZBID))spbwa.ptr_->AddBandDependency;
            v25 = AddBandDependency == CBandWorkArea::AddBandDependency
                ? CBandWorkArea::AddBandDependency((CBandWorkArea *)spbwa.ptr_, v16)
                : ((__int64 (*)(void))AddBandDependency)();
            Instance = v25;
          }
          else
          {
            v15 = 19LL;
          }
          ++v15;
        }
        while ( Instance >= 0 );
        if ( Instance < 0 )
          goto LABEL_24;
        LOBYTE(v14) = 1;
        SetOuterWorkArea = spbwa.ptr_->SetOuterWorkArea;
        v18 = &this->_rcWorkArea;
        if ( (char *)SetOuterWorkArea == (char *)CBandWorkArea::SetOuterWorkArea )
          CBandWorkArea::SetOuterWorkArea((CBandWorkArea *)spbwa.ptr_, v18, 1);
        else
          SetOuterWorkArea(spbwa.ptr_, v18, v14);
        celem = this->_rgWorkAreas._celem;
        Instance = 0;
        if ( celem == this->_rgWorkAreas._celemCapacity )
        {
          Instance = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                       (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_rgWorkAreas,
                       celem + 1,
                       v19);
          if ( Instance < 0 )
            goto LABEL_24;
        }
        v21 = &this->_rgWorkAreas._parray[this->_rgWorkAreas._celem++];
        if ( !v21 )
          goto LABEL_24;
        v21->ptr_ = spbwa.ptr_;
        if ( spbwa.ptr_ )
          break;
LABEL_26:
        ++v10;
        ++v11;
        ++v12;
        if ( Instance < 0 )
          goto LABEL_27;
      }
      spbwa.ptr_->AddRef(spbwa.ptr_);
LABEL_24:
      ptr = spbwa.ptr_;
      if ( spbwa.ptr_ )
      {
        spbwa.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_26;
    }
  }
LABEL_27:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Initialize_Stop);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return (unsigned int)Instance;
}
