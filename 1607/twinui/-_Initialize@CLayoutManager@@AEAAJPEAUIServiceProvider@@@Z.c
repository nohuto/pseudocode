/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800E2B6C
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800E28C0 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x18006E940 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006F1E0 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180072FA0 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800E0A80 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1800E4DE0 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x1800E53A0 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(struct tagRECT *this, IUnknown **a2)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  int Service; // eax
  int v7; // ebx
  __int64 (__fastcall *v8)(CImmersiveMonitor *, struct tagRECT *); // rax
  int DisplayRect; // eax
  int v10; // r14d
  unsigned int *v11; // r15
  __int64 v12; // r12
  unsigned int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rdi
  bool (*v16)(CBandWorkArea *__hidden, const struct tagRECT *, bool); // rax
  const struct tagRECT *v17; // rdx
  void *v18; // r8
  __int64 v19; // rdx
  CBandWorkArea **v20; // rdx
  CBandWorkArea *v21; // rcx
  __int64 (*v23)(void); // rax
  int v24; // eax
  struct tagRECT *v25; // rdx
  CBandWorkArea *v26; // [rsp+78h] [rbp+48h] BYREF
  CImmersiveMonitor *v27; // [rsp+80h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Initialize_Start);
  v4 = (IServiceProvider_vtbl *)*a2;
  v27 = 0LL;
  QueryService = v4->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
  {
    Service = CNonLockingImmersiveMonitor::QueryService(
                a2,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&v27);
  }
  else if ( (char *)QueryService == (char *)CImmersiveProxyMonitor::QueryService )
  {
    Service = CImmersiveProxyMonitor::QueryService(
                (CImmersiveProxyMonitor *)a2,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&v27);
  }
  else
  {
    Service = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, CImmersiveMonitor **))QueryService)(
                a2,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &v27);
  }
  v7 = Service;
  if ( Service >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)v27 + 72LL);
    if ( (char *)v8 == (char *)CNonLockingImmersiveMonitor::GetDisplayRect )
    {
      DisplayRect = CNonLockingImmersiveMonitor::GetDisplayRect(v27, this + 10);
    }
    else
    {
      v25 = this + 10;
      DisplayRect = v8 == CImmersiveMonitor::GetDisplayRect ? CImmersiveMonitor::GetDisplayRect(v27, v25) : v8(v27, v25);
    }
    v7 = DisplayRect;
    if ( DisplayRect >= 0 )
    {
      v10 = 0;
      v11 = dword_18067B4B0;
      v12 = 0LL;
      while ( 1 )
      {
        if ( (unsigned __int64)v10 >= 0xD )
          goto LABEL_27;
        v13 = *v11;
        v26 = 0LL;
        v7 = CBandWorkArea::CreateInstance(v13, &v26);
        if ( v7 < 0 )
          goto LABEL_24;
        v15 = 0LL;
        do
        {
          if ( v15 >= 19 )
            break;
          if ( dword_18067B4B0[v12 + 1 + v15] )
          {
            v23 = *(__int64 (**)(void))(*(_QWORD *)v26 + 72LL);
            v24 = v23 == CBandWorkArea::AddBandDependency ? CBandWorkArea::AddBandDependency() : v23();
            v7 = v24;
          }
          else
          {
            v15 = 19LL;
          }
          ++v15;
        }
        while ( v7 >= 0 );
        if ( v7 < 0 )
          goto LABEL_24;
        LOBYTE(v14) = 1;
        v16 = *(bool (**)(CBandWorkArea *__hidden, const struct tagRECT *, bool))(*(_QWORD *)v26 + 40LL);
        v17 = this + 10;
        if ( v16 == CBandWorkArea::SetOuterWorkArea )
          CBandWorkArea::SetOuterWorkArea(v26, v17, 1);
        else
          ((void (__fastcall *)(CBandWorkArea *, const struct tagRECT *, __int64))v16)(v26, v17, v14);
        v19 = *(_QWORD *)&this[7].right;
        v7 = 0;
        if ( v19 == *(_QWORD *)&this[8].right )
        {
          v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)&this[7],
                 v19 + 1,
                 v18);
          if ( v7 < 0 )
            goto LABEL_24;
        }
        v20 = (CBandWorkArea **)(*(_QWORD *)&this[7].left + 8 * (*(_QWORD *)&this[7].right)++);
        if ( !v20 )
          goto LABEL_24;
        *v20 = v26;
        if ( v26 )
          break;
LABEL_26:
        ++v10;
        v11 += 20;
        v12 += 20LL;
        if ( v7 < 0 )
          goto LABEL_27;
      }
      (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v26 + 8LL))(v26);
LABEL_24:
      v21 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      goto LABEL_26;
    }
  }
LABEL_27:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Initialize_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return (unsigned int)v7;
}
