/*
 * XREFs of ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x18025C488
 * Callers:
 *     ?CustomErrorLookup@?$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z @ 0x18003BAD8 (-CustomErrorLookup@-$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z.c)
 *     ?FormatMessageHelper@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@KPEAPEAGPEAK@Z @ 0x18003C424 (-FormatMessageHelper@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANC.c)
 *     ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003C594 (-GetErrorDescription@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@.c)
 *     ?GetErrorDescriptionFromCurrentAppImage@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003C82C (-GetErrorDescriptionFromCurrentAppImage@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@PEAPEAGPEAK@Z @ 0x18003C8E8 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPE.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18025C07C (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18025C0F8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x18025C914 (-IsCurrentInstalledPidDefaultPid@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z.c)
 *     ?IsPid2Identical@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z @ 0x18025CA94 (-IsPid2Identical@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_SLC<unsigned char>>::Reset(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
