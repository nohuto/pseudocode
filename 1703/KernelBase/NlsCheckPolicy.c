/*
 * XREFs of NlsCheckPolicy @ 0x1800B61C0
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x1800B4900 (CheckGroupPolicyEnabled.c)
 *     CheckRestrictedLocaleList @ 0x1800B5048 (CheckRestrictedLocaleList.c)
 */

__int64 __fastcall NlsCheckPolicy(WCHAR *a1, int a2)
{
  int v3; // eax

  if ( (unsigned int)(a2 - 256) <= 1 )
  {
    v3 = CheckGroupPolicyEnabled(a1, a2 == 256);
  }
  else
  {
    if ( (unsigned int)(a2 - 258) > 1 )
      return 87LL;
    v3 = CheckRestrictedLocaleList((__int16 *)a1, a2 == 258);
  }
  return v3 != 0 ? 0x4EC : 0;
}
