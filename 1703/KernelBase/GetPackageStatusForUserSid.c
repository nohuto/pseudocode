/*
 * XREFs of GetPackageStatusForUserSid @ 0x180012910
 * Callers:
 *     GetEffectivePackageStatusForUserSid @ 0x1800128A0 (GetEffectivePackageStatusForUserSid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageStatusForUserSid(
        ARI::Internal *a1,
        _WORD *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        HKEY *a5)
{
  if ( a2 && *a2 && a3 )
    return ARI::Internal::GetStatusForUser(a1, a2, a3, 0LL, a5);
  else
    return 87LL;
}
