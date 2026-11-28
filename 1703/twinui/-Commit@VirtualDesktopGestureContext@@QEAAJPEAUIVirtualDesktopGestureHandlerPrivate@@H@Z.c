/*
 * XREFs of ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z @ 0x180489DD0
 * Callers:
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z @ 0x18048A950 (-FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z @ 0x180489C78 (-AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z.c)
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z @ 0x18048A0A8 (-Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGestureContext::Commit(
        VirtualDesktopGestureContext *this,
        IVirtualDesktopGestureHandlerPrivate *host,
        int dxVelocity)
{
  int v5; // edx
  int v6; // r14d
  int *m_velocitySamples; // rcx
  int *p_m_currentVelocitySampleIndex; // r9
  int *v9; // r8
  int *i; // rax
  int *v11; // rdx
  int v12; // r10d
  int v13; // r11d
  double v14; // xmm2_8
  double v15; // xmm3_8
  int m_xOffset; // eax
  int v17; // eax
  unsigned int v18; // esi
  IVirtualDesktopManagerInternal *ptr; // rbx
  HRESULT v20; // eax
  unsigned int v21; // ebx
  IVirtualDesktopManagerInternal *v22; // rbx
  HRESULT v23; // eax
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *parray; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *v26; // rsi
  HRESULT v27; // eax
  unsigned int v28; // edi
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> adjacentDesktop; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+98h] [rbp+48h] BYREF

  v5 = -dxVelocity;
  if ( !this->m_reverseScrollDirection )
    v5 = dxVelocity;
  VirtualDesktopGestureContext::AddVelocityToHistory(this, v5);
  v6 = 0;
  m_velocitySamples = this->m_velocitySamples;
  p_m_currentVelocitySampleIndex = &this->m_currentVelocitySampleIndex;
  v9 = this->m_velocitySamples;
  if ( this->m_velocitySamples != &this->m_currentVelocitySampleIndex )
  {
    for ( i = &this->m_velocitySamples[1]; i != p_m_currentVelocitySampleIndex; ++i )
    {
      v11 = i + 1;
      if ( i + 1 == p_m_currentVelocitySampleIndex )
      {
        if ( *i >= *m_velocitySamples )
        {
          if ( *v9 < *i )
            v9 = i;
        }
        else
        {
          m_velocitySamples = i;
        }
      }
      else
      {
        v12 = *v11;
        v13 = *i;
        if ( *v11 >= *i )
        {
          if ( v13 < *m_velocitySamples )
            m_velocitySamples = i;
          if ( *v9 < v12 )
            v9 = i + 1;
        }
        else
        {
          if ( v12 < *m_velocitySamples )
            m_velocitySamples = i + 1;
          if ( *v9 < v13 )
            v9 = i;
        }
        ++i;
      }
    }
  }
  v14 = (double)(int)abs32(*m_velocitySamples) * 1000.0 / (double)this->m_touchpadSizeHimetric.cx;
  v15 = (double)(int)abs32(*v9) * 1000.0 / (double)this->m_touchpadSizeHimetric.cx;
  m_xOffset = this->m_xOffset;
  if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)m_xOffset / (float)this->m_touchpadSizeHimetric.cx)) & _xmm) > 0.25
    || v14 >= 0.2 && *m_velocitySamples < 0 && m_xOffset < 0
    || v15 >= 0.2 && *v9 > 0 && m_xOffset > 0 )
  {
    if ( (v17 = (m_xOffset >> 31) & 1, v18 = v17 + 3, !v17) && this->m_createdLeftDesktop
      || v17 == 1 && this->m_createdRightDesktop )
    {
      currentDesktop.ptr_ = 0LL;
      ptr = this->m_desktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      v20 = ptr->GetCurrentDesktop(ptr, &currentDesktop.ptr_);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x269u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v20);
LABEL_38:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
        return v21;
      }
      adjacentDesktop.ptr_ = 0LL;
      v22 = this->m_desktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
      if ( v22->GetAdjacentDesktop(v22, currentDesktop.ptr_, v18, &adjacentDesktop.ptr_) >= 0 )
      {
        v23 = this->m_desktopManager.ptr_->SwitchDesktop(this->m_desktopManager.ptr_, adjacentDesktop.ptr_);
        v21 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x26Eu,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            v23);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
          goto LABEL_38;
        }
        v6 = 1;
        if ( v18 == 4 )
          v6 = -1;
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
    }
  }
  parray = this->m_windows._parray;
  v26 = &parray[this->m_windows._celem];
  if ( parray == v26 )
    return 0LL;
  while ( 1 )
  {
    v27 = VirtualDesktopGestureWindow::Commit(parray->ptr_, host, (float)v6);
    v28 = v27;
    if ( v27 < 0 )
      break;
    if ( ++parray == v26 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x281u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    v27);
  return v28;
}
