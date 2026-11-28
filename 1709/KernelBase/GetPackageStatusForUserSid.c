/*
 * XREFs of GetPackageStatusForUserSid @ 0x1800540E0
 * Callers:
 *     GetEffectivePackageStatusForUserSid @ 0x180054110 (GetEffectivePackageStatusForUserSid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatusForUserSid(ARI::Internal *a1, ARI::Internal *a2, unsigned __int16 *a3)
{
  if ( a2 && *(_WORD *)a2 && a3 )
    return ARI::Internal::GetStatusForUser(a1, a2, a3, 0LL);
  else
    return 87LL;
}
