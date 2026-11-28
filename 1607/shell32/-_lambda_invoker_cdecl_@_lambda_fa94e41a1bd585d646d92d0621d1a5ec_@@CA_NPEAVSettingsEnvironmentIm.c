/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_fa94e41a1bd585d646d92d0621d1a5ec_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001B270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_fa94e41a1bd585d646d92d0621d1a5ec_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 576) && (*((int (__fastcall **)(char *))a1 + 74))((char *)a1 + 577) >= 0 )
    *((_BYTE *)a1 + 576) = 1;
  return *((_BYTE *)a1 + 577);
}
