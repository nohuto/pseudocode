/*
 * XREFs of sub_1800DF378 @ 0x1800DF378
 * Callers:
 *     sub_1800DEF64 @ 0x1800DEF64 (sub_1800DEF64.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x18028E030 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x1800AEBA8 (SHGetUserSid.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x1800DE484 (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x180578DE4 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall sub_1800DF378(void *a1, unsigned __int16 **a2, __int64 a3, __int64 a4)
{
  *a2 = 0LL;
  if ( (_BYTE)a1 && CurrentUserIsConnectedAtLogon((__int64)a1, (__int64)a2, a3, a4) )
    return GetConnectedSid(a2);
  else
    return SHGetUserSid(a1, a2);
}
