/*
 * XREFs of wil::details::ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___::_ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___ @ 0x1801200AC
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$4 @ 0x180124475 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$4.c)
 * Callees:
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___::_ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___(
        char ***a1)
{
  char *v1; // rcx
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    v1 = **a1;
    result = (__int64)(v1 - 1);
    if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      return Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(v1, 0xFFFFFFFF, 0x800705B4);
  }
  return result;
}
