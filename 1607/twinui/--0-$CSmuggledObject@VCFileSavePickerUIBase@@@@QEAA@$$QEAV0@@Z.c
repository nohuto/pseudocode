/*
 * XREFs of ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x1804747A0
 * Callers:
 *     ??$?0V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@Z @ 0x180472888 (--$-0V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@-$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc38250.c)
 *     ??$?0V_lambda_b79ae78bee079ed58be1aa7565961160_@@@?$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_b79ae78bee079ed58be1aa7565961160_@@@Z @ 0x1804728FC (--$-0V_lambda_b79ae78bee079ed58be1aa7565961160_@@@-$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa.c)
 *     ??$?0V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@?$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_53715bea0934c8e4224e6c7e9c855490_@@@Z @ 0x180478FE4 (--$-0V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@-$CTaskWrapper@V_lambda_53715bea0934c8e4224e6c.c)
 *     ??$?0V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@?$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@Z @ 0x180479058 (--$-0V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@-$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d20490.c)
 *     ??$?0V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@?$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@Z @ 0x18047D118 (--$-0V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@-$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfaf.c)
 *     ??$?0V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@?$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@Z @ 0x18047D1A4 (--$-0V_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@@-$CTaskWrapper@V_lambda_319e580b8c8fe99d3abe75.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x1802719B4 (--4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?Detach@?$CSmuggledObject@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@@@QEAA?AVCMarshaledInterface@@XZ @ 0x18047EB90 (-Detach@-$CSmuggledObject@V-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windo.c)
 */

__int64 __fastcall CSmuggledObject<CFileSavePickerUIBase>::CSmuggledObject<CFileSavePickerUIBase>(
        __int64 a1,
        __int64 a2)
{
  SizeConversionViewInfo **v3; // rax
  SizeConversionViewInfo *v5; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  v3 = (SizeConversionViewInfo **)CSmuggledObject<CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>>::Detach(
                                    a2,
                                    &v5);
  CMarshaledInterface::operator=((SizeConversionViewInfo **)a1, v3);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v5);
  return a1;
}
