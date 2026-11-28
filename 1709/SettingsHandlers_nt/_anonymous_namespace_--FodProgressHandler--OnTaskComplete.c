/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180081448
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::Error @ 0x180080A10 (_anonymous_namespace_--FodProgressHandler--Error.c)
 *     _anonymous_namespace_::FodProgressHandler::ResolveSource @ 0x180081560 (_anonymous_namespace_--FodProgressHandler--ResolveSource.c)
 *     _anonymous_namespace_::FodProgressHandler::Terminate @ 0x180081820 (_anonymous_namespace_--FodProgressHandler--Terminate.c)
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::FodProgressHandler::OnTaskComplete(__int64 a1, void *a2)
{
  *(_DWORD *)(a1 + 96) = (unsigned __int8)a2;
  wil::details::SetEvent(*(wil::details **)(a1 + 88), a2);
}
