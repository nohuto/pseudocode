/*
 * XREFs of ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z @ 0x18007CC44
 * Callers:
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007E7B4 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x180247558 (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800544C0 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

BSTR *__fastcall ATL::CComBSTR::operator=(BSTR *a1, const OLECHAR *a2)
{
  BSTR v4; // rax

  if ( a2 != *a1 )
  {
    SysFreeString(*a1);
    if ( a2 )
    {
      v4 = SysAllocString(a2);
      *a1 = v4;
      if ( !v4 )
        ATL::AtlThrowImpl(-2147024882);
    }
    else
    {
      *a1 = 0LL;
    }
  }
  return a1;
}
