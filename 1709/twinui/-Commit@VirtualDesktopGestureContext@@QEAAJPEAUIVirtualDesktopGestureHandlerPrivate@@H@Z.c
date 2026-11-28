/*
 * XREFs of ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z @ 0x18044D9B0
 * Callers:
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z @ 0x18044E540 (-FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z @ 0x18044D858 (-AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z.c)
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z @ 0x18044DC8C (-Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGestureContext::Commit(
        VirtualDesktopGestureContext *this,
        IVirtualDesktopGestureHandlerPrivate *host,
        int dxVelocity)
{
  int v5; // edx
  int v6; // r14d
  int *m_velocitySamples; // rdx
  int *p_m_currentVelocitySampleIndex; // r10
  int *v9; // r8
  int *i; // rcx
  int *v11; // r9
  int v12; // r11d
  int v13; // ebx
  int *v14; // rax
  double v15; // xmm2_8
  double v16; // xmm3_8
  int m_xOffset; // eax
  int v18; // eax
  unsigned int v19; // esi
  IVirtualDesktopManagerInternal *ptr; // rbx
  HRESULT v21; // eax
  unsigned int v22; // ebx
  IVirtualDesktopManagerInternal *v23; // rbx
  HRESULT v24; // eax
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *parray; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *v27; // rsi
  HRESULT v28; // eax
  unsigned int v29; // edi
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
          v14 = i + 1;
          if ( v12 >= *m_velocitySamples )
            v14 = m_velocitySamples;
          m_velocitySamples = v14;
          if ( *v9 < v13 )
            v9 = i;
        }
        ++i;
      }
    }
  }
  v15 = (double)(int)abs32(*m_velocitySamples) * 1000.0 / (double)this->m_touchpadSizeHimetric.cx;
  v16 = (double)(int)abs32(*v9) * 1000.0 / (double)this->m_touchpadSizeHimetric.cx;
  m_xOffset = this->m_xOffset;
  if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)m_xOffset / (float)this->m_touchpadSizeHimetric.cx)) & _xmm) > 0.25
    || v15 >= 0.2 && *m_velocitySamples < 0 && m_xOffset < 0
    || v16 >= 0.2 && *v9 > 0 && m_xOffset > 0 )
  {
    if ( (v18 = (m_xOffset >> 31) & 1, v19 = v18 + 3, !v18) && this->m_createdLeftDesktop
      || v18 == 1 && this->m_createdRightDesktop )
    {
      currentDesktop.ptr_ = 0LL;
      ptr = this->m_desktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      v21 = ptr->GetCurrentDesktop(ptr, &currentDesktop.ptr_);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x26Du,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v21);
LABEL_39:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
        return v22;
      }
      adjacentDesktop.ptr_ = 0LL;
      v23 = this->m_desktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
      if ( v23->GetAdjacentDesktop(v23, currentDesktop.ptr_, v19, &adjacentDesktop.ptr_) >= 0 )
      {
        v24 = this->m_desktopManager.ptr_->SwitchDesktop(this->m_desktopManager.ptr_, adjacentDesktop.ptr_);
        v22 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x272u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            v24);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
          goto LABEL_39;
        }
        v6 = 1;
        if ( v19 == 4 )
          v6 = -1;
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&adjacentDesktop);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
    }
  }
  parray = this->m_windows._parray;
  v27 = &parray[this->m_windows._celem];
  if ( parray == v27 )
    return 0LL;
  while ( 1 )
  {
    v28 = VirtualDesktopGestureWindow::Commit(parray->ptr_, host, (float)v6);
    v29 = v28;
    if ( v28 < 0 )
      break;
    if ( ++parray == v27 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x285u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    v28);
  return v29;
}
