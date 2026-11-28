/*
 * XREFs of ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z @ 0x18048C4CC
 * Callers:
 *     ?ContinueSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z @ 0x18048A1C0 (-ContinueSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z @ 0x180489C78 (-AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z.c)
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z @ 0x18048A210 (-CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z.c)
 *     ?RemoveAdjacentThumbnails@VirtualDesktopGestureContext@@AEAAXI@Z @ 0x18048BAFC (-RemoveAdjacentThumbnails@VirtualDesktopGestureContext@@AEAAXI@Z.c)
 *     ?UpdateOffset@VirtualDesktopGestureWindow@@QEAAXM@Z @ 0x18048C714 (-UpdateOffset@VirtualDesktopGestureWindow@@QEAAXM@Z.c)
 */

void __fastcall VirtualDesktopGestureContext::UpdateOffset(VirtualDesktopGestureContext *this, int dx, int dxVelocity)
{
  int v3; // edi
  int v4; // ebp
  int v5; // esi
  double v7; // xmm2_8
  bool v8; // sf
  HRESULT AdjacentDesktop; // eax
  HRESULT v10; // eax
  float v11; // xmm6_4
  double v12; // xmm1_8
  float v13; // xmm0_4
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *parray; // rdi
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *v15; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  v4 = dxVelocity;
  v5 = dx;
  if ( this->m_reverseScrollDirection )
  {
    v5 = -dx;
    v4 = -dxVelocity;
  }
  VirtualDesktopGestureContext::AddVelocityToHistory(this, v4);
  v7 = (double)(int)abs32(v4) * 1000.0 / (double)this->m_touchpadSizeHimetric.cx;
  if ( v7 > 1.5 )
    v5 = (int)(1.5 / v7 * (double)v5);
  this->m_xOffset += v5;
  v8 = this->m_xOffset < 0;
  if ( this->m_xOffset > 0 )
  {
    if ( !this->m_committedDirection )
    {
      if ( !this->m_triedToCreateLeftDesktopThumbnail )
      {
        AdjacentDesktop = VirtualDesktopGestureContext::CreateAdjacentDesktop(this, &this->m_createdLeftDesktop, 3u, -1);
        if ( AdjacentDesktop >= 0 )
          this->m_triedToCreateLeftDesktopThumbnail = 1;
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x21Fu,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            AdjacentDesktop);
      }
      if ( this->m_createdLeftDesktop && (double)this->m_xOffset >= (double)this->m_touchpadSizeHimetric.cx * 0.1 )
      {
        VirtualDesktopGestureContext::RemoveAdjacentThumbnails(this, 4u);
        this->m_createdRightDesktop = 0;
LABEL_24:
        this->m_committedDirection = 1;
        goto LABEL_25;
      }
      goto LABEL_25;
    }
    v8 = this->m_xOffset < 0;
  }
  if ( v8 && !this->m_committedDirection )
  {
    if ( !this->m_triedToCreateRightDesktopThumbnail )
    {
      v10 = VirtualDesktopGestureContext::CreateAdjacentDesktop(this, &this->m_createdRightDesktop, 4u, 1);
      if ( v10 >= 0 )
        this->m_triedToCreateRightDesktopThumbnail = 1;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x230u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          v10);
    }
    if ( this->m_createdRightDesktop && (double)-this->m_xOffset >= (double)this->m_touchpadSizeHimetric.cx * 0.1 )
    {
      VirtualDesktopGestureContext::RemoveAdjacentThumbnails(this, 3u);
      this->m_createdLeftDesktop = 0;
      goto LABEL_24;
    }
  }
LABEL_25:
  LOBYTE(v3) = this->m_createdLeftDesktop;
  v11 = (float)this->m_xOffset / (float)this->m_touchpadSizeHimetric.cx;
  if ( v11 > (float)v3 )
  {
    v12 = v11 - (float)(v11 - (float)v3) * 0.8;
LABEL_29:
    v11 = v12;
    goto LABEL_30;
  }
  v13 = (float)-this->m_createdRightDesktop;
  if ( v13 > v11 )
  {
    v12 = (float)(v13 - v11) * 0.8 + v11;
    goto LABEL_29;
  }
LABEL_30:
  parray = this->m_windows._parray;
  v15 = &parray[this->m_windows._celem];
  while ( parray != v15 )
  {
    VirtualDesktopGestureWindow::UpdateOffset(parray->ptr_, v11);
    ++parray;
  }
}
