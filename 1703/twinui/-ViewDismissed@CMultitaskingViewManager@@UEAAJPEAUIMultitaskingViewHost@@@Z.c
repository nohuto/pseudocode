/*
 * XREFs of ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x1800D33E0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d4fab6c161d4dc93915730d1208882c___::Run @ 0x1800D3220 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7d4fab6c161d4dc93915730d1208882c___--Run.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800BBA50 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x1800D34F0 (-_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x1800D3564 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x1800D3BE0 (-s_GetMTVHostType@CMultitaskingViewManager@@CA-AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingView.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D4774 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewManager::ViewDismissed(
        CMultitaskingViewManager *this,
        IMultitaskingViewHost *pMTVHost)
{
  CMultitaskingViewManager *v2; // r15
  unsigned __int64 v4; // rsi
  HRESULT CurrentApartmentId; // edi
  MULTITASKING_VIEW_TYPES MTVHostType; // eax
  MULTITASKING_VIEW_TYPES v7; // ebx
  HRESULT MTVHost; // eax
  unsigned int v9; // ebx
  HRESULT v11; // ebx
  unsigned __int64 iMTVHost; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IMultitaskingViewHost> spMTVHost; // [rsp+70h] [rbp+30h] BYREF
  IUnknown *v15; // [rsp+80h] [rbp+40h] BYREF
  IUnknown *ppunkOut; // [rsp+88h] [rbp+48h] BYREF

  v2 = (CMultitaskingViewManager *)((char *)this - 16);
  v4 = (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != (CMultitaskingViewManager *)16);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spMTVHost);
  if ( CurrentApartmentId < 0 )
    goto LABEL_17;
  if ( LODWORD(spMTVHost.ptr_) != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  MTVHostType = CMultitaskingViewManager::s_GetMTVHostType(pMTVHost);
  spMTVHost.ptr_ = 0LL;
  v7 = MTVHostType;
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&spMTVHost);
  MTVHost = CMultitaskingViewManager::_FindMTVHost(v2, v7, Normal, &spMTVHost.ptr_, &iMTVHost);
  v9 = MTVHost;
  if ( MTVHost < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE1u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      MTVHost);
  }
  else
  {
    if ( spMTVHost.ptr_ && pMTVHost )
    {
      if ( spMTVHost.ptr_ == pMTVHost )
        goto LABEL_7;
      ppunkOut = 0LL;
      v15 = 0LL;
      if ( _QueryIdentityIUnknown(
             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spMTVHost.ptr_,
             &ppunkOut) >= 0 )
      {
        v11 = _QueryIdentityIUnknown(
                (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pMTVHost,
                &v15);
        if ( v11 >= 0 )
          v15->Release(v15);
        ppunkOut->Release(ppunkOut);
        if ( v11 >= 0 && ppunkOut == v15 )
LABEL_7:
          CMultitaskingViewManager::_DestroyMTVHost(v2, iMTVHost);
      }
    }
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&spMTVHost);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v9;
}
