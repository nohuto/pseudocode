/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801FF760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800A84D4 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1801A4AB0 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::DisplaySettingsChange(
        CCompatibilityPolicyManager *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  __int64 v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  HRESULT updated; // eax
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int viewCount; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+78h] [rbp+38h] BYREF

  if ( (changeFlags & 0x10) != 0 )
  {
    v5 = *(_QWORD *)&this->_dwGITCookie;
    views.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
    v6 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)v5 + 24LL))(v5, &views);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 133;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        v6);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      return v7;
    }
    v6 = views.ptr_->GetCount(views.ptr_, &viewCount);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 136;
      goto LABEL_6;
    }
    for ( i = 0; i < viewCount; ++i )
    {
      view.ptr_ = 0LL;
      ptr = views.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      if ( ptr->GetAt(ptr, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_) >= 0
        && ApplicationViewHelpers::IsViewOnMonitor(view.ptr_, pMonitor) )
      {
        updated = CCompatibilityPolicyManager::_UpdatePolicyForView(
                    (CCompatibilityPolicyManager *)((char *)this - 120),
                    view.ptr_);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x94u, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", updated);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
  }
  return 0LL;
}
