/*
 * XREFs of ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180256A18
 * Callers:
 *     ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180256C30 (-g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall EnterpriseChromeManager::WinEventProc(
        EnterpriseChromeManager *this,
        IApplicationView *event,
        unsigned int window,
        HWND__ *object,
        int __formal,
        int event_0)
{
  EnterpriseChromeManager *v8; // r14
  unsigned __int64 v9; // rbp
  HRESULT CurrentApartmentId; // edi
  IApplicationViewCollection *ptr; // rbx
  int v12; // esi
  int v13; // esi
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+68h] [rbp+10h] BYREF

  view.ptr_ = event;
  v8 = g_enterpriseChromeManager;
  v9 = (unsigned __int64)&g_enterpriseChromeManager->CObjectWithThreadUseDetection & -(__int64)(g_enterpriseChromeManager != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&event_0);
  if ( CurrentApartmentId >= 0 && event_0 != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( !__formal )
  {
    view.ptr_ = 0LL;
    if ( object )
    {
      ptr = v8->m_viewCollection.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      ptr->GetViewForHwnd(ptr, object, &view.ptr_);
    }
    v12 = window - 10;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 0x8000 )
          v8->m_badgeController.ptr_->WindowPositionChanged(v8->m_badgeController.ptr_, view.ptr_);
      }
      else
      {
        v8->m_badgeController.ptr_->MoveSizeEnd(v8->m_badgeController.ptr_);
      }
    }
    else
    {
      v8->m_badgeController.ptr_->MoveSizeStart(v8->m_badgeController.ptr_, view.ptr_);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
}
