/*
 * XREFs of ?UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x180316D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5380 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180316CD4 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter::UnregisterForFilterChanges(
        VirtualDesktopThumbnailWindowFilter *this,
        WeakReference::IWeakReference *pNotifications)
{
  unsigned __int64 v4; // rbx
  HRESULT v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference> v8; // [rsp+30h] [rbp+8h] BYREF

  v8.ptr_ = pNotifications;
  if ( pNotifications )
    pNotifications->AddRef(pNotifications);
  v4 = 0LL;
  if ( this->m_rgListeners._celem )
  {
    while ( !(unsigned int)SHIsSameObject_4(
                             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->m_rgListeners._parray[v4].ptr_,
                             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pNotifications) )
    {
      if ( ++v4 >= this->m_rgListeners._celem )
        goto LABEL_6;
    }
    v5 = CTSimpleArray<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>>>::RemoveAt(
           &this->m_rgListeners,
           v4);
  }
  else
  {
LABEL_6:
    v5 = -2147319765;
  }
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&v8);
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Au,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      v5);
  return (unsigned int)v5;
}
