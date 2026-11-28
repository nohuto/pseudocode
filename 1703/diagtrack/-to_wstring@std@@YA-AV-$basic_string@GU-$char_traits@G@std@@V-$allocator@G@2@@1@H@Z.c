/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180001ED0
 * Callers:
 *     _lambda_b2cf8919a28389db6df80e6916f51c24_::operator() @ 0x180001A20 (_lambda_b2cf8919a28389db6df80e6916f51c24_--operator().c)
 *     _lambda_c74dfbdf79ef3b13b38afab956495991_::operator() @ 0x180001B04 (_lambda_c74dfbdf79ef3b13b38afab956495991_--operator().c)
 *     _lambda_1641bd6cb0a2a54dfb038ec2315ce706_::operator() @ 0x180001C48 (_lambda_1641bd6cb0a2a54dfb038ec2315ce706_--operator().c)
 *     ??0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180001E14 (--0CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_6ff4a27b276ae3207714df3759bd33b8_::operator() @ 0x1800EC374 (_lambda_6ff4a27b276ae3207714df3759bd33b8_--operator().c)
 *     _lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_::operator() @ 0x1800EC770 (_lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_--operator().c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F4A18 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ?Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801071D0 (-Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Query@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107290 (-Query@CIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_tra.c)
 *     ?Query@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107380 (-Query@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_tr.c)
 *     ?Query@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180108940 (-Query@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??$_Integral_to_string@GH@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x180001EEC (--$_Integral_to_string@GH@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@H@.c)
 */

__int64 __fastcall std::to_wstring(__int64 a1)
{
  std::_Integral_to_string<unsigned short,int>(a1);
  return a1;
}
