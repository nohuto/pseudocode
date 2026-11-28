/*
 * XREFs of ??$?0V_lambda_403c81a3e00c57f72d615096c96d3dac_@@@?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@$$QEAV_lambda_403c81a3e00c57f72d615096c96d3dac_@@@Z @ 0x18040B604
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180412AA0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@QEAA@$$QEAV_lambda_403c81a3e00c57f72d615096c96d3dac_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@@1@@Z @ 0x18040D288 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<long (Windows::Foundation::Collections::IPropertySet *)>::function<long (Windows::Foundation::Collections::IPropertySet *)>(
        __int64 a1,
        __int64 a2)
{
  void *v4; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = operator new(0x40uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 24) = std::_Func_impl<std::_Callable_obj<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
                           v4,
                           a2);
  return a1;
}
