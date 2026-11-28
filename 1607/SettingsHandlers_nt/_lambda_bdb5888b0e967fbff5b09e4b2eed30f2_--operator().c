/*
 * XREFs of _lambda_bdb5888b0e967fbff5b09e4b2eed30f2_::operator() @ 0x1800CEED4
 * Callers:
 *     ??$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CB5C4 (--$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettin_ea_1800CB5C4.c)
 *     ??$_Insertion_sort1@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@U1234@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@0@Z @ 0x1800CC3A0 (--$_Insertion_sort1@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSe_ea_1800CC3A0.c)
 *     ??$_Med3@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@00V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CC72C (--$_Med3@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888.c)
 *     ??$_Push_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CCBE4 (--$_Push_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings_ea_1800CCBE4.c)
 *     ??$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@std@@YA?AU?$pair@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@@0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_bdb5888b0e967fbff5b09e4b2eed30f2_@@@Z @ 0x1800CD40C (--$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@Syst_ea_1800CD40C.c)
 * Callees:
 *     <none>
 */

bool __fastcall lambda_bdb5888b0e967fbff5b09e4b2eed30f2_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR *lpString2; // rax
  const WCHAR *v4; // r8

  lpString2 = (const WCHAR *)(a3 + 32);
  if ( *(_QWORD *)(a3 + 56) >= 8uLL )
    lpString2 = *(const WCHAR **)lpString2;
  v4 = (const WCHAR *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 56) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  return CompareStringEx(0LL, 0, v4, -1, lpString2, -1, 0LL, 0LL, 0LL) == 1;
}
