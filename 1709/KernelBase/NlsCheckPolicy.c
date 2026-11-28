/*
 * XREFs of NlsCheckPolicy @ 0x1800B8780
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x1800B6B00 (CheckGroupPolicyEnabled.c)
 *     CheckRestrictedLocaleList @ 0x1800B7628 (CheckRestrictedLocaleList.c)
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
