/*
 * XREFs of ??0GhostDivider@@QEAA@XZ @ 0x1802AB8E8
 * Callers:
 *     ??$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAW4GhostDividerPlacement@@@Details@WRL@Microsoft@@YAJPEAPEAVGhostDivider@@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAW4GhostDividerPlacement@@@Z @ 0x1802AB770 (--$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@A.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGhostDivider@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AB870 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGhostDivider@@@WRL@Microsoft@@QEAA@X.c)
 */

void __fastcall GhostDivider::GhostDivider(GhostDivider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGhostDivider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGhostDivider>(this);
  this->_hwnd = 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGhostDivider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGhostDivider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IGhostDivider>::IGhostDivider::IUnknown::__vftable = (GhostDivider_vtbl *)GhostDivider::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGhostDivider>'};
  this->CWRLImpWndProc<GhostDivider>::__vftable = (CWRLImpWndProc<GhostDivider>_vtbl *)GhostDivider::`vftable'{for `CWRLImpWndProc<GhostDivider>'};
  this->m_priviledgedPositioner.ptr_ = 0LL;
  this->m_view.ptr_ = 0LL;
  this->m_thumbnailFactory.ptr_ = 0LL;
  this->m_thumbnail.ptr_ = 0LL;
  *(_QWORD *)&this->m_scaleFactor = 100LL;
  *(_QWORD *)&this->m_position.y = 0LL;
  this->m_size.cy = 0;
  this->m_solid = 0;
  this->m_color = 0;
  this->m_opacity = 0.0;
}
