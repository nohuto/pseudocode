/*
 * XREFs of ??$_Resetp@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z @ 0x18000325C
 * Callers:
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAVCWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1KKKK@Z @ 0x180005F34 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<CHttpRequest>::_Resetp<CHttpRequest>(CHttpRequest **a1, CHttpRequest *a2)
{
  _DWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx
  _QWORD v6[7]; // [rsp+0h] [rbp-38h] BYREF

  v6[4] = -2LL;
  try
  {
    v4 = operator new(0x18uLL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count<CHttpRequest>::`vftable';
    *((_QWORD *)v4 + 2) = a2;
    v5 = a1[1];
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    a1[1] = (CHttpRequest *)v4;
    *a1 = a2;
  }
  catch ( ... )
  {
    if ( a2 )
      CHttpRequest::`scalar deleting destructor'(a2, (unsigned int)v6);
    throw;
  }
}
