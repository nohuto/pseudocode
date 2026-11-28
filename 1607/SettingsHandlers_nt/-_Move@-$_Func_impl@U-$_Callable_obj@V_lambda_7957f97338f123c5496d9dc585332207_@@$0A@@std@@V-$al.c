/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_7957f97338f123c5496d9dc585332207_@@$0A@@std@@V?$allocator@V?$_Func_class@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@@@2@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@2@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@2@PEAX@Z @ 0x18029D700
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_7957f97338f123c5496d9dc585332207_,0>,std::allocator<std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_7957f97338f123c5496d9dc585332207_,0>,std::allocator<std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
