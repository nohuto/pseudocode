/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6a3eccc2df48f636c4dbba9b6615d69a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531E60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_6a3eccc2df48f636c4dbba9b6615d69a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 640) && (*((int (__fastcall **)(char *))a1 + 82))((char *)a1 + 641) >= 0 )
    *((_BYTE *)a1 + 640) = 1;
  return *((_BYTE *)a1 + 641);
}
