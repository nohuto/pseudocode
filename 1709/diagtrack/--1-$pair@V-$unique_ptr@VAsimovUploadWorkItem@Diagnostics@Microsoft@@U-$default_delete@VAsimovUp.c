/*
 * XREFs of ??1?$pair@V?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18004FF00
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$4 @ 0x18004F774 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::_AsimovUploadQueue_::_1_::dtor$4 @ 0x18005038B (_Microsoft--Diagnostics--AsimovUploadQueue--_AsimovUploadQueue_--_1_--dtor$4.c)
 * Callees:
 *     ??_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180050974 (--_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::pair<std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::~pair<std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>(
        Microsoft::Diagnostics::AsimovUploadWorkItem **a1,
        unsigned int a2)
{
  _TP_WORK *v3; // rbx

  v3 = a1[1];
  if ( v3 )
  {
    WaitForThreadpoolWorkCallbacks(a1[1], 0);
    CloseThreadpoolWork(v3);
  }
  if ( *a1 )
    Microsoft::Diagnostics::AsimovUploadWorkItem::`scalar deleting destructor'(*a1, a2);
}
