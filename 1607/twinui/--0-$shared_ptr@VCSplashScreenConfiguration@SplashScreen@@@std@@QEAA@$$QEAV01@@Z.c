/*
 * XREFs of ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@$$QEAV01@@Z @ 0x1801A55F0
 * Callers:
 *     ??$?0V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@@?$_Callable_base@V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@$0A@@std@@QEAA@$$QEAV_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@@Z @ 0x18040B4D8 (--$-0V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@@-$_Callable_base@V_lambda_0e68a9d4a27e4340cb74.c)
 *     ??$?0V_lambda_403c81a3e00c57f72d615096c96d3dac_@@@?$_Callable_base@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@QEAA@$$QEAV_lambda_403c81a3e00c57f72d615096c96d3dac_@@@Z @ 0x18040B5B0 (--$-0V_lambda_403c81a3e00c57f72d615096c96d3dac_@@@-$_Callable_base@V_lambda_403c81a3e00c57f72d61.c)
 *     ??$?0V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@?$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@Z @ 0x18051B874 (--$-0V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@-$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    v3 = a1[1];
    a1[1] = a2[1];
    a2[1] = v3;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
  }
  return a1;
}
