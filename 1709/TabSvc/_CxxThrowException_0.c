/*
 * XREFs of _CxxThrowException_0 @ 0x18000FBA0
 * Callers:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18000FB04 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     _ATL::CSid::LoadAccount_::_1_::catch$0 @ 0x18000FCF0 (_ATL--CSid--LoadAccount_--_1_--catch$0.c)
 *     ?Rethrow@details@wil@@YAXXZ @ 0x180020500 (-Rethrow@details@wil@@YAXXZ.c)
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1800210E0 (-ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}
