/*
 * XREFs of ??$?0V_lambda_403c81a3e00c57f72d615096c96d3dac_@@@?$_Callable_base@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@QEAA@$$QEAV_lambda_403c81a3e00c57f72d615096c96d3dac_@@@Z @ 0x18040B5B0
 * Callers:
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@QEAA@$$QEAV_lambda_403c81a3e00c57f72d615096c96d3dac_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@@1@@Z @ 0x18040D288 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V-$alloca.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAPEAV?$_Func_base@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@2@PEAX@Z @ 0x180415BF0 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@$$QEAV01@@Z @ 0x1801A55F0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Callable_base<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>::_Callable_base<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r11
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // r10
  _QWORD *v6; // r10

  *a1 = *a2;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    a1 + 1,
    a2 + 1);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (__int64 *)(v2 + 24),
    (__int64 *)(v3 + 24));
  v6 = (_QWORD *)(v5 + 40);
  *(_QWORD *)(v4 + 40) = 0LL;
  if ( (_QWORD *)(v4 + 40) != v6 )
  {
    *(_QWORD *)(v4 + 40) = *v6;
    *v6 = 0LL;
  }
  return v4;
}
