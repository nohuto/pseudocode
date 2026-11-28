/*
 * XREFs of ??$_Resetp@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@?$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@U?$default_delete@VCHttpRequest@@@1@@Z @ 0x18007A9C0
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<CHttpRequest>::_Resetp<CHttpRequest,std::default_delete<CHttpRequest>>(
        CHttpRequest **a1,
        CHttpRequest *a2)
{
  _DWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx

  try
  {
    v4 = operator new(0x18uLL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_del<CHttpRequest,std::default_delete<CHttpRequest>>::`vftable';
    *((_QWORD *)v4 + 2) = a2;
    v5 = a1[1];
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    a1[1] = (CHttpRequest *)v4;
    *a1 = a2;
  }
  catch ( ... )
  {
    std::default_delete<CHttpRequest>::operator()((__int64)v5, a2);
    throw;
  }
}
