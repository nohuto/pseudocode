/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_79c685fcf5d6352bae286e0239ab3fd4_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001B100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_79c685fcf5d6352bae286e0239ab3fd4_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3296) && (*((int (__fastcall **)(char *))a1 + 414))((char *)a1 + 3297) >= 0 )
    *((_BYTE *)a1 + 3296) = 1;
  return *((_BYTE *)a1 + 3297);
}
