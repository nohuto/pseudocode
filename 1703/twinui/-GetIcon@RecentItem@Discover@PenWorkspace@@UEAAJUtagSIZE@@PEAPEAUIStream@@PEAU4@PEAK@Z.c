/*
 * XREFs of ?GetIcon@RecentItem@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x1803735B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspace::Discover::RecentItem::GetIcon(
        PenWorkspace::Discover::RecentItem *this,
        tagSIZE size,
        IStream **imageStream,
        tagSIZE *retrievedSize,
        unsigned int *backgroundColor)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this->marshaller_.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDiscoverRecentItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDiscoverRecentItem,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::FtmBase::__vftable[1].AddRef)(
         this->marshaller_.ptr_,
         size,
         imageStream,
         retrievedSize,
         backgroundColor);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x27u,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
    v5);
  return v6;
}
