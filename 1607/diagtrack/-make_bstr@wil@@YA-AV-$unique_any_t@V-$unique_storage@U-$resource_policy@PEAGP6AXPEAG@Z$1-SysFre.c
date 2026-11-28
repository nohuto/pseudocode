/*
 * XREFs of ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180014C84
 * Callers:
 *     ?InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800144FC (-InitializeWpr@CTracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x1800148F4 (-QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 *     ?GetFileName@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAPEAG@Z @ 0x1800FA920 (-GetFileName@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAPEAG@Z.c)
 *     ?GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z @ 0x1800FA9D0 (-GetNGenPdbsPath@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAFPEAPEAG1@Z.c)
 *     ?GetTraceBufferSizeBytes@CTracer@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800FAB24 (-GetTraceBufferSizeBytes@CTracer@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FAD20 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?SetTemporaryFilePath@CTracer@Diagnostics@Microsoft@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FB228 (-SetTemporaryFilePath@CTracer@Diagnostics@Microsoft@@QEAAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x1800FB420 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 * Callees:
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180014CCC (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180089054 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::make_bstr(_QWORD *a1, __int64 a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::make_bstr_nothrow(a1, a2);
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0xBF9,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v3);
    __debugbreak();
  }
  return a1;
}
