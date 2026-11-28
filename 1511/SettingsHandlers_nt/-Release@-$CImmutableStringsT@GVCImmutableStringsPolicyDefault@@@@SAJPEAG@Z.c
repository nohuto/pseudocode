/*
 * XREFs of ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x180040318
 * Callers:
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18003ACC8 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x18003B048 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?IsMachineCoreClient@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18003F6DC (-IsMachineCoreClient@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x18003FA88 (-MultiCatV@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003FBD8 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z @ 0x1800432E8 (-OpenDialog@CLicensingPage@@QEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180043B8C (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ @ 0x180044334 (-Reset@-$SH@PEAGVDH_SSTRING@@@@QEAAXXZ.c)
 *     ??1CNameValuePairs@@QEAA@XZ @ 0x18025BC40 (--1CNameValuePairs@@QEAA@XZ.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x18025BEA4 (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18025C0F8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18003FA5C (-MemoryFree@@YAXPEAX@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(__int64 a1)
{
  if ( a1 )
    MemoryFree((void *)(a1 - 4));
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
