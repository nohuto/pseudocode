/*
 * XREFs of ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180201030
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18006DDC8 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180200B18 (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CompactOverlayManager::OnShellHookMessage(
        CompactOverlayManager *this,
        unsigned __int64 wParam,
        HWND lParam)
{
  CompactOverlayManager *v5; // rsi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HWND Ancestor; // rax
  CImmersiveShellComponent::ISC_SERVICE *v10; // rbx
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rdx
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned int v14; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( wParam == 39 )
  {
    v5 = (CompactOverlayManager *)((char *)this - 88);
    v6 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 88));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x232u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v6);
      return v7;
    }
    Ancestor = GetAncestor(lParam, 2u);
    v10 = (CImmersiveShellComponent::ISC_SERVICE *)Ancestor;
    if ( Ancestor )
      v10 = (CImmersiveShellComponent::ISC_SERVICE *)(-(__int64)CompactOverlayManager::IsViewCompactOverlay(
                                                                  v5,
                                                                  Ancestor) & (unsigned __int64)Ancestor);
    parrayT = this->_rgPublish._parrayT;
    if ( parrayT != v10 )
    {
      if ( parrayT )
      {
        if ( CompactOverlayManager::IsViewCompactOverlay(v5, (HWND__ *)parrayT) )
        {
          v12 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, CImmersiveShellComponent::ISC_SERVICE *, _QWORD))(*(_QWORD *)this->_rgPublish._parray + 144LL))(
                  this->_rgPublish._parray,
                  this->_rgPublish._parrayT,
                  0LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x243u,
              "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              v12);
        }
        this->_rgPublish._parrayT = 0LL;
      }
      if ( v10 )
      {
        v13 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, CImmersiveShellComponent::ISC_SERVICE *, __int64))(*(_QWORD *)this->_rgPublish._parray + 144LL))(
                this->_rgPublish._parray,
                v10,
                1LL);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x24Bu,
            "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            v13);
          return v14;
        }
        this->_rgPublish._parrayT = v10;
      }
    }
  }
  return 0LL;
}
