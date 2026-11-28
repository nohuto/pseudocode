/*
 * XREFs of ?OnUIShown@CAppInstanceView@@UEAAJXZ @ 0x180383980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037B2A4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::OnUIShown(CAppInstanceView *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::WeakRef wp; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink> sink; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::WeakRef *p_wp; // [rsp+50h] [rbp+18h]

  sink.ptr_ = 0LL;
  p_wp = &wp;
  wp.ptr_ = (IWeakReference *)this->_itemIdsSelected._parray;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&wp);
  v1 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
         (Microsoft::WRL::WeakRef)&wp,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink> >)&sink);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v1 = sink.ptr_->OnShown(sink.ptr_);
    v2 = v1;
    if ( v1 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 227;
  }
  else
  {
    v3 = 226;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v3, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v1);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sink);
  return v2;
}
