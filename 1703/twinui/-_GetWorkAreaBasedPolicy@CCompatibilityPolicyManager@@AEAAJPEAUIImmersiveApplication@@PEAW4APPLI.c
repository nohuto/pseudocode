/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180024494
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800A856C (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x1800845F0 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180084BA0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        IImmersiveApplication *pApp,
        APPLICATION_VIEW_COMPATIBILITY_POLICY *pPolicy)
{
  IImmersiveApplication_vtbl *v3; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v7; // ebx
  HRESULT (__fastcall *GetWorkArea)(IImmersiveMonitor *, tagRECT *); // rax
  int WorkArea; // eax
  int v10; // esi
  HRESULT (__fastcall *GetEffectiveDpi)(IImmersiveMonitor *, unsigned int *, unsigned int *); // rax
  int EffectiveDpi; // eax
  unsigned int v13; // eax
  HRESULT (__fastcall *GetHandle)(IImmersiveMonitor *, HMONITOR__ **); // rax
  int Handle; // eax
  IImmersiveMonitor *ptr; // rcx
  unsigned int v18; // edx
  HRESULT v19; // r9d
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+20h] [rbp-40h] BYREF
  unsigned int dpiY; // [rsp+28h] [rbp-38h] BYREF
  unsigned int dpiX; // [rsp+2Ch] [rbp-34h] BYREF
  DEVICE_SCALE_FACTOR scale; // [rsp+30h] [rbp-30h] BYREF
  HMONITOR__ *hmon; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rcWorkArea; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *pPolicy = AVCP_NONE;
  v3 = pApp->__vftable;
  spMonitor.ptr_ = 0LL;
  ScaleFactorForMonitor = v3->GetMonitor(pApp, &spMonitor.ptr_);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v18 = 293;
LABEL_34:
    v19 = ScaleFactorForMonitor;
    goto LABEL_35;
  }
  GetWorkArea = spMonitor.ptr_->GetWorkArea;
  if ( (char *)GetWorkArea == (char *)CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)spMonitor.ptr_, &rcWorkArea);
  else
    WorkArea = GetWorkArea(spMonitor.ptr_, &rcWorkArea);
  v7 = WorkArea;
  if ( WorkArea < 0 )
  {
    v19 = WorkArea;
    v18 = 296;
    goto LABEL_35;
  }
  v10 = rcWorkArea.bottom - rcWorkArea.top;
  GetEffectiveDpi = spMonitor.ptr_->GetEffectiveDpi;
  if ( (char *)GetEffectiveDpi == (char *)CImmersiveMonitor::GetEffectiveDpi )
    EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi((CImmersiveMonitor *)spMonitor.ptr_, &dpiX, &dpiY);
  else
    EffectiveDpi = GetEffectiveDpi(spMonitor.ptr_, &dpiX, &dpiY);
  v7 = EffectiveDpi;
  if ( EffectiveDpi < 0 )
  {
    v19 = EffectiveDpi;
    v18 = 301;
    goto LABEL_35;
  }
  v13 = MulDiv(v10, 96, dpiY);
  if ( this->_tabletMode )
  {
    if ( v13 < 0x300 )
      *pPolicy = AVCP_TABLET_SMALL_SCREEN;
  }
  else
  {
    if ( v13 < 0x28A )
    {
      *pPolicy = AVCP_VERY_SMALL_SCREEN;
      goto LABEL_19;
    }
    if ( v13 < 0x384 )
      *pPolicy = AVCP_SMALL_SCREEN;
  }
  if ( *pPolicy )
  {
LABEL_19:
    v7 = 0;
    goto LABEL_20;
  }
  GetHandle = spMonitor.ptr_->GetHandle;
  if ( (char *)GetHandle == (char *)CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle((CImmersiveMonitor *)spMonitor.ptr_, &hmon);
  else
    Handle = GetHandle(spMonitor.ptr_, &hmon);
  v7 = Handle;
  if ( Handle >= 0 )
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(hmon, &scale);
    v7 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      if ( scale >= SCALE_225_PERCENT )
        *pPolicy = AVCP_HIGH_SCALE_FACTOR;
      goto LABEL_19;
    }
    v18 = 332;
    goto LABEL_34;
  }
  v19 = Handle;
  v18 = 329;
LABEL_35:
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v18, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v19);
LABEL_20:
  ptr = spMonitor.ptr_;
  if ( spMonitor.ptr_ )
  {
    spMonitor.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v7;
}
