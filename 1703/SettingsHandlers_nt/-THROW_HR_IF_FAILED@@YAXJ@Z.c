/*
 * XREFs of ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x180240064
 * Callers:
 *     ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x180240210 (-WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z.c)
 *     ?CreateSession@WUUtil@@YA?AV?$CComPtr@UIUpdateSession@@@ATL@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180246C28 (-CreateSession@WUUtil@@YA-AV-$CComPtr@UIUpdateSession@@@ATL@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x180246CFC (-CreateUpdateSearcher@WUUtil@@YA-AV-$CComPtr@UIUpdateSearcher@@@ATL@@V-$CComPtr@UIUpdateSession@.c)
 *     ?GetUpdate@WUUtil@@YA?AV?$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z @ 0x1802470CC (-GetUpdate@WUUtil@@YA-AV-$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z.c)
 *     ?GetUpdateId@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180247148 (-GetUpdateId@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUpda.c)
 *     ?GetUpdateTitle@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180247230 (-GetUpdateTitle@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIU.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x180247558 (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 */

void __fastcall THROW_HR_IF_FAILED(int a1)
{
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 < 0 )
  {
    pExceptionObject = a1;
    throw (long *)&pExceptionObject;
  }
}
