/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C0237CE8
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C023118C (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C023784C (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C0237944 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0237A34 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0237BDC (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C0237D7C (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C0237E84 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPsecValidateAuthInfo @ 0x1C023BCDC (IPsecValidateAuthInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C023D2C4 (IPSecFillAuthInfoV2.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsOperationAesGcm(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // al

  if ( a2 )
    v2 = *(_BYTE *)(a2 + 1) - 6;
  else
    v2 = *(_BYTE *)(a1 + 1) - 3;
  return v2 <= 2u;
}
