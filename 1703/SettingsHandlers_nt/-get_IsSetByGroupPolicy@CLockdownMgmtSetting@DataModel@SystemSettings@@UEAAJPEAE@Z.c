/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NXZ @ 0x1801CD084 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        unsigned __int8 *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-10h]

  v3[0] = &std::_Node_endif::`vftable';
  v3[1] = L"Settings";
  v3[2] = L"AllowAssignedAccess";
  v4 = 0;
  *a2 = LockdownPolicyHelper::IsAssignedAccessPolicySet((LockdownPolicyHelper *)v3);
  return 0LL;
}
