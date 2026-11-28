/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180192F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEBQEAVCHostedFlyoutHandler@@@Z @ 0x1801926AC (--$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801933D4 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18019379C (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803A90F8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING__ *hstrActionName,
        HSTRING hstrAppUserModelId,
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IActionActivationInfo *pActivationInfo)
{
  signed int v9; // edi
  Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *ptr; // rbx
  CHostedFlow *v11; // rdi
  const wchar_t *StringRawBuffer; // rax
  CHostedFlow *v13; // rbx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  Windows::ApplicationModel::Actions::IActionActivationInfo **v16; // rdx
  Microsoft::WRL::ComPtr<CHostedFlow> spHostedFlow; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+38h] [rbp-18h] BYREF
  CHostedFlyoutHandler *arg2; // [rsp+40h] [rbp-10h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
  v9 = pActivationInfo->QueryInterface(
         pActivationInfo,
         &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         (void **)&spHostedFlyoutActivationInfo);
  if ( v9 >= 0 )
  {
    v9 = this->gap18 != 0 ? 0x8001010A : 0;
    if ( !this->gap18 )
    {
      spHostedFlow.ptr_ = 0LL;
      arg2 = (CHostedFlyoutHandler *)((char *)this - 16);
      LODWORD(pActivationInfo) = *((_DWORD *)&this->gap18 + 1);
      *((_DWORD *)&this->gap18 + 1) = (_DWORD)pActivationInfo + 1;
      this->gap18 = 1;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spHostedFlow);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler * const>(
             &spHostedFlow.ptr_,
             (unsigned int *)&pActivationInfo,
             &arg2);
      if ( v9 >= 0 )
      {
        ptr = spHostedFlyoutActivationInfo.ptr_;
        v11 = spHostedFlow.ptr_;
        StringRawBuffer = WindowsGetStringRawBuffer(hstrAppUserModelId, 0LL);
        v9 = CHostedFlow::Show(v11, StringRawBuffer, hstrActionName, pActivatedEventArgs, ptr);
        if ( v9 >= 0 )
        {
          v13 = spHostedFlow.ptr_;
          pActivationInfo = (Windows::ApplicationModel::Actions::IActionActivationInfo *)spHostedFlow.ptr_;
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef((Microsoft::WRL::ComPtr<CHostedFlow> *)&pActivationInfo);
          v15 = *(_QWORD *)&this->_fFlowInProgress;
          v9 = 0;
          if ( v15 != this->_saFlows._celem
            || (v9 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                       (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->refCount_,
                       v15 + 1,
                       v14),
                v9 >= 0) )
          {
            v16 = (Windows::ApplicationModel::Actions::IActionActivationInfo **)(this->refCount_.refCount
                                                                               + 8
                                                                               * (*(_QWORD *)&this->_fFlowInProgress)++);
            if ( v16 )
            {
              *v16 = 0LL;
              if ( v16 != &pActivationInfo )
              {
                pActivationInfo = 0LL;
                *v16 = (Windows::ApplicationModel::Actions::IActionActivationInfo *)v13;
              }
            }
          }
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&pActivationInfo);
        }
      }
      this->gap18 = 0;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spHostedFlow);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedFlyoutActivationInfo);
  return (unsigned int)v9;
}
