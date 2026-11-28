/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_8ec80b9344f4af7b6b4a981a897df70f_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531DC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_8ec80b9344f4af7b6b4a981a897df70f_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 3456) && (*((int (__fastcall **)(char *))a1 + 434))((char *)a1 + 3457) >= 0 )
    *((_BYTE *)a1 + 3456) = 1;
  return *((_BYTE *)a1 + 3457);
}
