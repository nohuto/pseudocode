/*
 * XREFs of ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ @ 0x1801CD050
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CBAFC (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?get_IsEnabled@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CC970 (-get_IsEnabled@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     GetLockdownConfigLevel @ 0x1802929C0 (GetLockdownConfigLevel.c)
 */

bool __fastcall LockdownPolicyHelper::IsAllowedByAssignedAccessPolicy(LockdownPolicyHelper *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = *((_QWORD *)this + 1);
  v4 = 0;
  PolicyManager_GetPolicyInt(v2, v1, &v4);
  return (unsigned int)GetLockdownConfigLevel() + 1 <= 1;
}
