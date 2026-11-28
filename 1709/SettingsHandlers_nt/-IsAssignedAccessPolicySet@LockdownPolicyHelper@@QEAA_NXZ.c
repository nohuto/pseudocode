/*
 * XREFs of ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NXZ @ 0x18019CF7C
 * Callers:
 *     ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019C720 (-get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ @ 0x18019CFC0 (-IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ.c)
 */

char __fastcall LockdownPolicyHelper::IsAssignedAccessPolicySet(LockdownPolicyHelper *this)
{
  char v2; // bl
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( LockdownPolicyHelper::IsSetByLockdownConfigLevel(this) )
    return 1;
  v3 = *((_QWORD *)this + 2);
  v4 = *((_QWORD *)this + 1);
  v6 = 0;
  if ( !(unsigned int)PolicyManager_GetPolicyInt(v4, v3, &v6) )
    return 1;
  return v2;
}
