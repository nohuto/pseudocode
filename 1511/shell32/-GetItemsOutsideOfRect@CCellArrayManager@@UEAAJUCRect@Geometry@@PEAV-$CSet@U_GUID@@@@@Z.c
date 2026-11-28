/*
 * XREFs of ?GetItemsOutsideOfRect@CCellArrayManager@@UEAAJUCRect@Geometry@@PEAV?$CSet@U_GUID@@@@@Z @ 0x1805CB6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@Z @ 0x1805CA78C (--$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lam.c)
 */

__int64 __fastcall CCellArrayManager::GetItemsOutsideOfRect(_QWORD **a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4[0] = a2;
  v4[1] = &v5;
  CCellArrayManager::_EnumerateAllCells<_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_>(a1, (__int64)v4);
  return 0LL;
}
