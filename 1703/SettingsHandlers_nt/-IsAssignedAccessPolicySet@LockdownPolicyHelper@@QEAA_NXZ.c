/*
 * XREFs of ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NXZ @ 0x1801CD084
 * Callers:
 *     ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CCFD0 (-get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     GetLockdownConfigLevel @ 0x1802929C0 (GetLockdownConfigLevel.c)
 */

char __fastcall LockdownPolicyHelper::IsAssignedAccessPolicySet(LockdownPolicyHelper *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  char v4; // bl
  int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)GetLockdownConfigLevel() + 1 > 1 )
    return 1;
  v2 = *((_QWORD *)this + 2);
  v3 = *((_QWORD *)this + 1);
  v4 = 0;
  v6 = 0;
  if ( !(unsigned int)PolicyManager_GetPolicyInt(v3, v2, &v6) )
    return 1;
  return v4;
}
