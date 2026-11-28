/*
 * XREFs of NlsCheckPolicy @ 0x180006800
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x180006830 (CheckGroupPolicyEnabled.c)
 *     CheckRestrictedLocaleList @ 0x1800A465C (CheckRestrictedLocaleList.c)
 */

__int64 __fastcall NlsCheckPolicy(__int64 a1, int a2)
{
  __int64 v2; // rdx
  int v3; // eax
  __int64 v5; // rdx

  switch ( a2 )
  {
    case 256:
      v2 = 1LL;
LABEL_3:
      v3 = CheckGroupPolicyEnabled(a1, v2);
      return v3 != 0 ? 0x4EC : 0;
    case 257:
      v2 = 0LL;
      goto LABEL_3;
    case 258:
      v5 = 1LL;
      goto LABEL_11;
    case 259:
      v5 = 0LL;
LABEL_11:
      v3 = CheckRestrictedLocaleList(a1, v5);
      return v3 != 0 ? 0x4EC : 0;
  }
  return 87LL;
}
