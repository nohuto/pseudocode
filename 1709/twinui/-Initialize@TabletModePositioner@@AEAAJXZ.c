/*
 * XREFs of ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x1800539A8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_59fa2db00d2a2f8b12f0d539b0b33087__&___ptr64_::Run @ 0x180097880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_59fa2db00d2a2f8b12f0d539b0b33087__-___ptr64.c)
 * Callees:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x1800538F8 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z @ 0x1800A4E58 (--$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChrom.c)
 *     ?InternalRelease@?$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A51E8 (-InternalRelease@-$ComPtr@VChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UITabletModeChromeManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UITabletModeChromeManager@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5568 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_1800A5568.c)
 *     ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ABED8 (-PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::Initialize(TabletModePositioner *this)
{
  Microsoft::WRL::ComPtr<ITabletModeChromeManager> *p_m_chromeManager; // rsi
  ITabletModeChromeManager *ptr; // rcx
  HRESULT v4; // eax
  HRESULT Instance; // ebx
  HRESULT v6; // eax
  IPositionAdjustmentHistory *v7; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<JointDivider> v11; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v12; // [rsp+38h] [rbp+10h] BYREF

  if ( this->m_state )
    return 0LL;
  p_m_chromeManager = &this->m_chromeManager;
  ptr = this->m_chromeManager.ptr_;
  if ( ptr )
  {
    p_m_chromeManager->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  p_m_chromeManager->ptr_ = 0LL;
  v11.ptr_ = 0LL;
  v12 = this;
  Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease(&v11);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<ChromeManager,ChromeManager,IUnknown * &>(
         (ChromeManager **)&v11,
         &v12);
  Instance = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Au,
      "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      v4);
  }
  else
  {
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChromeManager>>(
           (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChromeManager> *)v11.ptr_,
           &GUID_d9a46771_b4e4_4a04_a1ed_d397de86726f,
           (void **)&p_m_chromeManager->ptr_);
    Instance = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x7Bu, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v6);
  }
  Microsoft::WRL::ComPtr<ChromeManager>::InternalRelease(&v11);
  if ( Instance < 0 )
  {
    v9 = 1383;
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
    Instance = PositionAdjustmentHistory_CreateInstance(
                 (const _GUID *)v7,
                 (void **)&this->m_positionAdjustmentHistory.ptr_);
    if ( Instance < 0 )
    {
      v9 = 1388;
    }
    else
    {
      Instance = TabletModePositioner::InitializeAppLayoutForStartup(this);
      if ( Instance >= 0 )
        return 0LL;
      v9 = 1392;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    Instance);
  return (unsigned int)Instance;
}
