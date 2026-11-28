/*
 * XREFs of ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ @ 0x18019CF50
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18019B88C (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?get_IsEnabled@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019C6C0 (-get_IsEnabled@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ @ 0x18019CFC0 (-IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ.c)
 */

bool __fastcall LockdownPolicyHelper::IsAllowedByAssignedAccessPolicy(LockdownPolicyHelper *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  LockdownPolicyHelper *v3; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = *((_QWORD *)this + 1);
  v5 = 0;
  PolicyManager_GetPolicyInt(v2, v1, &v5);
  return !LockdownPolicyHelper::IsSetByLockdownConfigLevel(v3);
}
