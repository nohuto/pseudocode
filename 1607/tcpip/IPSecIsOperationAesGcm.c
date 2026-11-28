/*
 * XREFs of IPSecIsOperationAesGcm @ 0x1C020F884
 * Callers:
 *     IPSecGetEspAlignMentSize @ 0x1C0209DC8 (IPSecGetEspAlignMentSize.c)
 *     IPSecCompleteConf @ 0x1C020F41C (IPSecCompleteConf.c)
 *     IPSecGenerateIV @ 0x1C020F50C (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C020F5D4 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C020F778 (IPSecInitConf.c)
 *     IPSecProcessConf @ 0x1C020F910 (IPSecProcessConf.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C020FA14 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0214384 (IPSecFillAuthInfoV2.c)
 *     IPsecValidateAuthInfo @ 0x1C0214C6C (IPsecValidateAuthInfo.c)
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
