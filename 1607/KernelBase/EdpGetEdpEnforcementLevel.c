/*
 * XREFs of EdpGetEdpEnforcementLevel @ 0x180049878
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004920C (BasepCopyEncryptionIfNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

signed int __fastcall EdpGetEdpEnforcementLevel(unsigned int *a1)
{
  int v2; // eax
  signed int result; // eax
  ULONG v4; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-24h] BYREF
  ULONG v6; // [rsp+38h] [rbp-20h] BYREF
  WNF_STATE_NAME v7; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  v5 = 0;
  v4 = 4;
  v7 = WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED;
  if ( a1 )
  {
    *a1 = 0;
    v2 = ZwQueryWnfStateData(&v7, 0LL, 0LL, &v6, &v5, &v4);
    if ( v2 >= 0 && v4 == 4 && v5 < 4 && v6 )
      *a1 = v5;
  }
  else
  {
    v2 = -1073741811;
  }
  result = RtlNtStatusToDosError(v2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
