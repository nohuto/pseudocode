/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_eb5e763cd5e850b5f4c0e0ee63208de5_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180532710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_eb5e763cd5e850b5f4c0e0ee63208de5_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 2624) && (*((int (__fastcall **)(char *))a1 + 330))((char *)a1 + 2625) >= 0 )
    *((_BYTE *)a1 + 2624) = 1;
  return *((_BYTE *)a1 + 2625);
}
