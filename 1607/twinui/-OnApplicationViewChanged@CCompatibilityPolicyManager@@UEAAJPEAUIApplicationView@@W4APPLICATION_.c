/*
 * XREFs of ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1801040E0
 * Callers:
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?GetCompatibilityPolicyType@CApplicationViewBase@@UEAAJPEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180087B80 (-GetCompatibilityPolicyType@CApplicationViewBase@@UEAAJPEAW4APPLICATION_VIEW_COMPATIBILITY_POLIC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103C64 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180104004 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::OnApplicationViewChanged(__int64 a1, CApplicationViewBase *a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  int updated; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CApplicationViewBase *, enum APPLICATION_VIEW_COMPATIBILITY_POLICY *); // rax
  int CompatibilityPolicyType; // eax
  unsigned int v12; // edi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3 - 10;
  if ( v5 && (v6 = v5 - 3) != 0 )
  {
    if ( v6 != 1 )
      return 0LL;
    v10 = *(__int64 (__fastcall **)(CApplicationViewBase *, enum APPLICATION_VIEW_COMPATIBILITY_POLICY *))(*(_QWORD *)a2 + 224LL);
    if ( v10 == CApplicationViewBase::GetCompatibilityPolicyType )
      CompatibilityPolicyType = CApplicationViewBase::GetCompatibilityPolicyType(
                                  a2,
                                  (enum APPLICATION_VIEW_COMPATIBILITY_POLICY *)&v15);
    else
      CompatibilityPolicyType = v10(a2, (enum APPLICATION_VIEW_COMPATIBILITY_POLICY *)&v15);
    v12 = CompatibilityPolicyType;
    if ( CompatibilityPolicyType < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        (const char *)(unsigned int)CompatibilityPolicyType);
      return v12;
    }
    updated = CCompatibilityPolicyManager::_NotifyPolicyChange(a1 - 112, (__int64)a2, v15);
    v9 = updated;
    if ( updated >= 0 )
      return 0LL;
    v13 = 109LL;
  }
  else
  {
    updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 112), a2);
    v9 = updated;
    if ( updated >= 0 )
      return 0LL;
    v13 = 100LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)updated);
  return v9;
}
