/*
 * XREFs of _GetUserSidForHash @ 0x180020DCC
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x18001FF1C (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     SHGetUserSid @ 0x1800296D8 (SHGetUserSid.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008FF04 (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1802403D0 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall GetUserSidForHash(__int64 a1, unsigned __int16 **a2)
{
  *a2 = 0LL;
  if ( (_BYTE)a1 && CurrentUserIsConnectedAtLogon() )
    return GetConnectedSid(a2);
  else
    return SHGetUserSid(a1, a2);
}
