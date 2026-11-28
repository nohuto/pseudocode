/*
 * XREFs of _lambda_835618894c8b9236dc5fbb366fd0d080_::operator() @ 0x1800CEA68
 * Callers:
 *     ??$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CB4F8 (--$_Adjust_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V.c)
 *     ??$_Insertion_sort1@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@U1234@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@0@Z @ 0x1800CC2B4 (--$_Insertion_sort1@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lam.c)
 *     ??$_Med3@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@00V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CC634 (--$_Med3@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_8356188.c)
 *     ??$_Push_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_J1$$QEAU1234@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CCB34 (--$_Push_heap@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@_JU1234@V_l.c)
 *     ??$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@std@@YA?AU?$pair@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@@0@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0V_lambda_835618894c8b9236dc5fbb366fd0d080_@@@Z @ 0x1800CD11C (--$_Unguarded_partition@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V.c)
 * Callees:
 *     <none>
 */

bool __fastcall lambda_835618894c8b9236dc5fbb366fd0d080_::operator()(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *lpString2)
{
  if ( *((_QWORD *)lpString2 + 3) >= 8uLL )
    lpString2 = *(const WCHAR **)lpString2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  return CompareStringEx(0LL, 0, a2, -1, lpString2, -1, 0LL, 0LL, 0LL) == 1;
}
