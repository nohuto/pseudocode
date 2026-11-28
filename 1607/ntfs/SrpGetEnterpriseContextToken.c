/*
 * XREFs of SrpGetEnterpriseContextToken @ 0x1C0051F50
 * Callers:
 *     EEL_GetProcessInfo @ 0x1C020DA68 (EEL_GetProcessInfo.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C000F158 (GetEnterpriseContext.c)
 */

__int64 __fastcall SrpGetEnterpriseContextToken(__int64 a1, _QWORD *a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+38h] [rbp-10h]

  if ( !a1 )
    a1 = -6LL;
  v4 = 0LL;
  v5 = a1;
  v3 = 0LL;
  return GetEnterpriseContext((__int64)&v3, a2);
}
