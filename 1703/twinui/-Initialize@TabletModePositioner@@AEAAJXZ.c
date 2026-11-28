/*
 * XREFs of ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18007AEC0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ff0c26792a1d6c27f6c595be7f30d031__&___ptr64_::Run @ 0x180034820 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ff0c26792a1d6c27f6c595be7f30d031__-___ptr64.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18007AF58 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B7234 (-ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BDDFC (-PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::Initialize(TabletModePositioner *this, const _GUID *a2)
{
  Microsoft::WRL::ComPtr<ITabletModeChromeManager> *p_m_chromeManager; // rdi
  ITabletModeChromeManager *ptr; // rcx
  HRESULT Instance; // eax
  unsigned int v6; // esi
  IPositionAdjustmentHistory *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // edi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_state )
    return 0LL;
  p_m_chromeManager = &this->m_chromeManager;
  ptr = this->m_chromeManager.ptr_;
  if ( ptr )
  {
    p_m_chromeManager->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = ChromeManager_CreateInstance(this, a2, (void **)&p_m_chromeManager->ptr_);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x561u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      Instance);
    return v6;
  }
  else
  {
    IUnknown_SetSite(p_m_chromeManager->ptr_, this);
    v7 = this->m_positionAdjustmentHistory.ptr_;
    if ( v7 )
    {
      this->m_positionAdjustmentHistory.ptr_ = 0LL;
      v7->Release(v7);
    }
    v8 = PositionAdjustmentHistory_CreateInstance((const _GUID *)v7, (void **)&this->m_positionAdjustmentHistory.ptr_);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x566u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v8);
      return v9;
    }
    else
    {
      v10 = TabletModePositioner::InitializeAppLayoutForStartup(this);
      v11 = v10;
      if ( v10 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x56Au,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v10);
      return v11;
    }
  }
}
