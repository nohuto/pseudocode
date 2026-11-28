/*
 * XREFs of ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800A84D4
 * Callers:
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180024630 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x1800A86A8 (-_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z.c)
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800A89C0 (-OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_.c)
 *     ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801FF760 (-DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONI.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800A8360 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800A856C (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_UpdatePolicyForView(
        CCompatibilityPolicyManager *this,
        IApplicationView *pView)
{
  IApplicationView_vtbl *v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // edi
  APPLICATION_VIEW_COMPATIBILITY_POLICY v7; // esi
  unsigned int v9; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  APPLICATION_VIEW_COMPATIBILITY_POLICY policy; // [rsp+48h] [rbp+10h] BYREF
  APPLICATION_VIEW_COMPATIBILITY_POLICY origPolicy; // [rsp+50h] [rbp+18h] BYREF

  if ( pView )
    pView->AddRef(pView);
  v4 = pView->__vftable;
  policy = AVCP_NONE;
  v5 = v4->GetCompatibilityPolicyType(pView, &origPolicy);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 240;
    goto LABEL_12;
  }
  v5 = CCompatibilityPolicyManager::_SelectNewPolicy(this, pView, &policy);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 243;
    goto LABEL_12;
  }
  v7 = policy;
  if ( origPolicy != policy )
  {
    v5 = pView->SetCompatibilityPolicyType(pView, policy);
    v6 = v5;
    if ( v5 >= 0 )
    {
      CCompatibilityPolicyManager::_NotifyPolicyChange(this, pView, v7);
      goto LABEL_6;
    }
    v9 = 246;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v5);
    goto LABEL_7;
  }
LABEL_6:
  v6 = 0;
LABEL_7:
  pView->Release(pView);
  return v6;
}
