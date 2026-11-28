/*
 * XREFs of IsRoamingEnabled @ 0x18025B9B4
 * Callers:
 *     ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18018831C (-_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     GetSettingSyncPolicy @ 0x18025B964 (GetSettingSyncPolicy.c)
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x18025B9FC (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 */

char __fastcall IsRoamingEnabled(__int64 a1)
{
  char v1; // bl
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  v1 = 0;
  if ( (!(unsigned __int8)IsSettingSyncEnabledSkipUserPolicyCheck(&v4) || GetSettingSyncPolicy(&v3) < 0 || (v3 & 4) == 0)
    && !v4 )
  {
    return 1;
  }
  return v1;
}
