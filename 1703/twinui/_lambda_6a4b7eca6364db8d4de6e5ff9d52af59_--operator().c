/*
 * XREFs of _lambda_6a4b7eca6364db8d4de6e5ff9d52af59_::operator() @ 0x180127468
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_6a4b7eca6364db8d4de6e5ff9d52af59__&___ptr64_::Run @ 0x180127770 (wil--details--functor_wrapper_void__lambda_6a4b7eca6364db8d4de6e5ff9d52af59__-___ptr64_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180127F7C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_6a4b7eca6364db8d4de6e5ff9d52af59_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  int (__fastcall **v3)(_QWORD, GUID *, void **); // rbx
  void **v4; // rax
  IObjectWithShellItem *ptr; // rbx
  HRESULT v6; // r9d
  IShellItem *v7; // rbx
  IShellItem_vtbl *v8; // rdi
  void **v9; // rax
  HRESULT v10; // r9d
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItemImageFactoryPriv> shellItemImageFactoryPriv; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithShellItem> objectWithShellItem; // [rsp+60h] [rbp+30h] BYREF

  v1 = *a1;
  objectWithShellItem.ptr_ = 0LL;
  if ( (*(_DWORD *)(v1 + 504) & 0x810) == 0x810
    && (v3 = **(int (__fastcall ****)(_QWORD, GUID *, void **))a1[1],
        v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlmPackageServicing> >)&objectWithShellItem),
        (*v3)(*(_QWORD *)a1[1], &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68, v4) >= 0) )
  {
    shellItem.ptr_ = 0LL;
    ptr = objectWithShellItem.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
    *(_DWORD *)a1[2] = ptr->GetItem(ptr, &shellItem.ptr_);
    v6 = *(_DWORD *)a1[2];
    if ( v6 >= 0 )
    {
      v7 = shellItem.ptr_;
      shellItemImageFactoryPriv.ptr_ = 0LL;
      v8 = shellItem.ptr_->__vftable;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlmPackageServicing> >)&shellItemImageFactoryPriv);
      *(_DWORD *)a1[2] = v8->QueryInterface(v7, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, v9);
      v10 = *(_DWORD *)a1[2];
      if ( v10 >= 0 )
        *(_DWORD *)a1[2] = ((__int64 (__fastcall *)(IShellItemImageFactoryPriv *, _QWORD, _QWORD, _QWORD))shellItemImageFactoryPriv.ptr_->GetSharedBitmap)(
                             shellItemImageFactoryPriv.ptr_,
                             *(_QWORD *)a1[3],
                             0LL,
                             *(_QWORD *)a1[4]);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x86Du,
          "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
          v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shellItemImageFactoryPriv);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x869u,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
  }
  else
  {
    *(_DWORD *)a1[2] = -2147418113;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objectWithShellItem);
}
