/*
 * XREFs of ?get_AllowedFileTypes@CFileOpenPickerUIBase@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180392C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18037C4A4 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18037E8E8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180385958 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$Start@$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x18038E664 (--$Start@$$V@GetAllowedFileTypes@FilePickerTelemetryDesktop@@SA-AV01@XZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E7A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPickerUIBase::get_AllowedFileTypes(
        CFileOpenPickerUIBase *this,
        Windows::Foundation::Collections::IVectorView<HSTRING__ *> **ppValue,
        bool a3)
{
  HRESULT v5; // ebx
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+28h] [rbp-E0h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> > pp; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h]
  FilePickerTelemetryDesktop::GetAllowedFileTypes getAllowedFileTypesTelemetry; // [rsp+40h] [rbp-C8h] BYREF

  v9 = -2LL;
  FilePickerTelemetryDesktop::GetAllowedFileTypes::Start<>(
    (FilePickerTelemetryDesktop::GetAllowedFileTypes *)&getAllowedFileTypesTelemetry.m_callbackHolder,
    (__int64)ppValue,
    a3);
  *ppValue = 0LL;
  pp.ptr_ = 0LL;
  getAllowedFileTypesTelemetry.__vftable = (FilePickerTelemetryDesktop::GetAllowedFileTypes_vtbl *)&spView;
  spView.ptr_ = (IAppInstanceViewPriv *)this->_wpView.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spView);
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef)&spView,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&pp);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IAppInstanceViewPriv> *, Windows::Foundation::Collections::IVectorView<HSTRING__ *> **))pp.ptr_->ptr_[10].__vftable)(
           pp.ptr_,
           ppValue);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&getAllowedFileTypesTelemetry.m_callbackHolder,
    v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pp);
  getAllowedFileTypesTelemetry.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)FilePickerTelemetryDesktop::GetAllowedFileTypes::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&getAllowedFileTypesTelemetry.m_callbackHolder);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&getAllowedFileTypesTelemetry.m_callbackHolder);
  return (unsigned int)v5;
}
