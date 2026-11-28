/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C01FE744
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C01F8C7C (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C01FE2E8 (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C01FE3D8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C01FE4A0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C01FE640 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C01FE7D0 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C01FE8D4 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C020325C (IPSecFillAuthInfoV2.c)
 *     IPsecValidateAuthInfo @ 0x1C0203B10 (IPsecValidateAuthInfo.c)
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
