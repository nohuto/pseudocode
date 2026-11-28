/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C0224114
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C021E028 (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C0223C70 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C0223D68 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0223E58 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0224004 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C02241A8 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C02242B0 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C02290D0 (IPSecFillAuthInfoV2.c)
 *     IPsecValidateAuthInfo @ 0x1C02299E8 (IPsecValidateAuthInfo.c)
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
