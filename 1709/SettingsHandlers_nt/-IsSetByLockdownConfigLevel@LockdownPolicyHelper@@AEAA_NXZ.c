/*
 * XREFs of ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NXZ @ 0x18019CFC0
 * Callers:
 *     ?IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ @ 0x18019CF50 (-IsAllowedByAssignedAccessPolicy@LockdownPolicyHelper@@QEAA_NXZ.c)
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NXZ @ 0x18019CF7C (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@QEAA_NXZ.c)
 * Callees:
 *     IsMultiAppConfigured @ 0x18003BC60 (IsMultiAppConfigured.c)
 *     IsSingleAppConfigured @ 0x18003BCE0 (IsSingleAppConfigured.c)
 */

char __fastcall LockdownPolicyHelper::IsSetByLockdownConfigLevel(LockdownPolicyHelper *this)
{
  char v1; // bl
  LockdownPolicyHelper *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = this;
  v1 = 0;
  LOBYTE(v3) = 0;
  if ( (int)IsSingleAppConfigured((bool *)&v3, &v4) >= 0 && (_BYTE)v3 && v4 > 1 )
    return 1;
  LOBYTE(v3) = 0;
  if ( (int)IsMultiAppConfigured((bool *)&v3) >= 0 )
    return (char)v3;
  return v1;
}
