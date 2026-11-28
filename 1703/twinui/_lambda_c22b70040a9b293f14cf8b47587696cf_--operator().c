/*
 * XREFs of _lambda_c22b70040a9b293f14cf8b47587696cf_::operator() @ 0x18020299C
 * Callers:
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180202538 (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800FF424 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x18020261C (--$_Buynode@UViewHWNDPair@@@-$_List_buy@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@Q.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c22b70040a9b293f14cf8b47587696cf_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *v3; // rdi
  std::_List_buy<ViewSizePair> *v4; // rcx
  std::_List_node<ViewSizePair,void *> *v5; // rdx
  __int64 v6; // rax
  ViewSizePair _V0; // [rsp+28h] [rbp-20h] BYREF

  _V0.view.ptr_ = *(IApplicationView **)a1[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&_V0);
  _V0.size = *(tagSIZE *)a1[2];
  v2 = *a1;
  v3 = *(std::_List_node<std::shared_ptr<CCrashDetector>,void *> **)(v2 + 128);
  v5 = std::_List_buy<ViewHWNDPair>::_Buynode<ViewHWNDPair>(v4, v3, v3->_Prev, &_V0);
  v6 = *(_QWORD *)(v2 + 136);
  if ( v6 == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  *(_QWORD *)(v2 + 136) = v6 + 1;
  v3->_Prev = (std::_List_node<std::shared_ptr<CCrashDetector>,void *> *)v5;
  v5->_Prev->_Next = v5;
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&_V0);
}
