/*
 * XREFs of ?CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x18020E4F8
 * Callers:
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x18020A0B4 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 */

__int64 __fastcall CTrustedCertificateList_CreateInstance(struct ITrustedCertificateListInternal **a1)
{
  __int64 v2; // rcx

  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xBu, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
  }
  return CTrustedCertificateList::CreateInstance(a1);
}
