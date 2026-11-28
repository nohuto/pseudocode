/*
 * XREFs of ??$_MakeTToUnitFunc@V?$task@X@Concurrency@@@details@Concurrency@@YA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@3@@Z @ 0x1801072D8
 * Callers:
 *     ?_Perform@?$_Continuation_func_transformer@V?$task@X@Concurrency@@X@Concurrency@@SA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@V?$function@$$A6AXV?$task@X@Concurrency@@@Z@4@@Z @ 0x180114AD8 (-_Perform@-$_Continuation_func_transformer@V-$task@X@Concurrency@@X@Concurrency@@SA-AV-$function.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_1a04336100d94f9086f0d99cba777a14_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@QEAA@$$QEAV_lambda_1a04336100d94f9086f0d99cba777a14_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_1a04336100d94f9086f0d99cba777a14_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@@1@@Z @ 0x1801081E4 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_1a04336100d94f9086f0d99cba777a14_@@$0A@@std@@V-$alloca.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18010845C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180232B38 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::details::_MakeTToUnitFunc<Concurrency::task<void>>(__int64 a1)
{
  void *v2; // rax
  _BYTE v4[32]; // [rsp+48h] [rbp-30h] BYREF

  std::function<void (void)>::function<void (void)>(v4);
  *(_QWORD *)(a1 + 24) = 0LL;
  v2 = operator new(0x30uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 24) = std::_Func_impl<std::_Callable_obj<_lambda_1a04336100d94f9086f0d99cba777a14_,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_1a04336100d94f9086f0d99cba777a14_,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
                           v2,
                           v4);
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(v4);
  return a1;
}
