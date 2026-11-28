/*
 * XREFs of ?get_IsEnabled@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019C6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ @ 0x18019CF50 (-IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::get_IsEnabled(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        unsigned __int8 *a2)
{
  _QWORD v3[3]; // [rsp+28h] [rbp-30h] BYREF
  int v4; // [rsp+40h] [rbp-18h]

  v3[0] = &std::_Node_endif::`vftable';
  v3[1] = L"Settings";
  v3[2] = L"AllowAssignedAccess";
  v4 = 0;
  *a2 = LockdownPolicyHelper::IsAllowedByAssignedAccessPolicy((LockdownPolicyHelper *)v3);
  return 0LL;
}
