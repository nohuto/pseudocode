/*
 * XREFs of ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x1800A86A8
 * Callers:
 *     ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800A82B0 (-ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800A84D4 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_HandleTabletModeChanged(
        CCompatibilityPolicyManager *this,
        int isTabletMode)
{
  IApplicationViewCollection *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  IObjectArray *v8; // rbx
  HRESULT updated; // eax
  unsigned int v10; // edx
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp+20h] BYREF
  unsigned int viewCount; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+60h] [rbp+30h] BYREF

  ptr = this->_viewCollection.ptr_;
  views.ptr_ = 0LL;
  this->_tabletMode = isTabletMode != 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
  v4 = ptr->GetViews(ptr, &views.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 218;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      v4);
    goto LABEL_5;
  }
  v4 = views.ptr_->GetCount(views.ptr_, &viewCount);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 221;
    goto LABEL_12;
  }
  v6 = 0;
  if ( viewCount )
  {
    while ( 1 )
    {
      view.ptr_ = 0LL;
      v8 = views.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      updated = v8->GetAt(v8, v6, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_);
      v5 = updated;
      if ( updated < 0 )
        break;
      updated = CCompatibilityPolicyManager::_UpdatePolicyForView(this, view.ptr_);
      v5 = updated;
      if ( updated < 0 )
      {
        v11 = 228;
        goto LABEL_15;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      if ( ++v6 >= viewCount )
        goto LABEL_4;
    }
    v11 = 227;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      updated);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  else
  {
LABEL_4:
    v5 = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
  return v5;
}
