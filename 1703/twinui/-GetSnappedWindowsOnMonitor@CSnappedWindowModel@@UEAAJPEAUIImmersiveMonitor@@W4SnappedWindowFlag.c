/*
 * XREFs of ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1804288F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804A1DA8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CSnappedWindowModel::GetSnappedWindowsOnMonitor(
        CSnappedWindowModel *this,
        IImmersiveMonitor *pMonitor,
        SnappedWindowFlags flags,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *prgSnappedWindows)
{
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // r14
  Microsoft::WRL::ComPtr<ISnappedWindow> *v8; // r12
  int v9; // r15d
  ISnappedWindow *ptr; // rbx
  bool v11; // al
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *v12; // rax
  HRESULT v13; // edi
  unsigned __int64 v14; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v16; // rcx
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<ISnappedWindow> spWindow; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v20; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  int fEqual; // [rsp+60h] [rbp+8h] BYREF

  parray = this->_rgSnappedWindows._parray;
  v8 = &parray[this->_rgSnappedWindows._celem];
  if ( parray == v8 )
    return 0LL;
  v9 = flags & 1;
  while ( 1 )
  {
    spWindow.ptr_ = parray->ptr_;
    ptr = spWindow.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWindow);
    v11 = ((ptr->GetSnapRegion(ptr) - 1) & 0xFFFFFFF9) == 0;
    if ( !v9 && ((flags & 2) == 0 || v11) && ((flags & 4) == 0 || !v11) )
      goto LABEL_14;
    v12 = ptr->GetMonitor(ptr, (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&v20);
    v13 = v12->ptr_->IsEqual(v12->ptr_, pMonitor, &fEqual);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    if ( v13 < 0 )
      break;
    if ( fEqual )
    {
      celem = prgSnappedWindows->_celem;
      if ( celem == prgSnappedWindows->_celemCapacity )
      {
        v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                prgSnappedWindows,
                celem + 1,
                v14);
        if ( v13 < 0 )
        {
          v18 = 81;
          goto LABEL_18;
        }
      }
      v16 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&prgSnappedWindows->_parray[prgSnappedWindows->_celem++];
      if ( v16 )
      {
        v16->ptr_ = (IAppLayoutItem *)ptr;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v16);
      }
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
    if ( ++parray == v8 )
      return 0LL;
  }
  v18 = 78;
LABEL_18:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
    v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
  return (unsigned int)v13;
}
