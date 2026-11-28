/*
 * XREFs of ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18003AE90
 * Callers:
 *     ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x18003ACC8 (-AppendToSystemPath@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?FormatMessageHelper@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@KPEAPEAGPEAK@Z @ 0x18003C424 (-FormatMessageHelper@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANC.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEBGPEAPEAGPEAK@Z @ 0x18003C968 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyTyp_ea_18003C968.c)
 *     ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z @ 0x18025C2B0 (-GetThisModuleHandle@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTA.c)
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18025C328 (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 *     ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x18025C4F0 (-TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SErrorConverterT<CEmptyType>::C_LR2HR(int a1)
{
  if ( !a1 )
    return 2147500037LL;
  if ( a1 > 0 )
    return (unsigned __int16)a1 | 0x80070000;
  return (unsigned int)a1;
}
