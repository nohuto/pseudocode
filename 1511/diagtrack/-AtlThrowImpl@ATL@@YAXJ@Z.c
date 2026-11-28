/*
 * XREFs of ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800D1394
 * Callers:
 *     ??0CTracer@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V34@@Z @ 0x1800097E4 (--0CTracer@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z @ 0x18001341C (-Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800D13B4 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x1800DA3D8 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn ATL::AtlThrowImpl(int a1)
{
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  pExceptionObject = a1;
  throw (ATL::CAtlException *)&pExceptionObject;
}
