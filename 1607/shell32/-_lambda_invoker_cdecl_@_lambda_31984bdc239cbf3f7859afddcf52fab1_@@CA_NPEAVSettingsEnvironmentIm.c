/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_31984bdc239cbf3f7859afddcf52fab1_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_31984bdc239cbf3f7859afddcf52fab1_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 160) && (*((int (__fastcall **)(char *))a1 + 22))((char *)a1 + 161) >= 0 )
    *((_BYTE *)a1 + 160) = 1;
  return *((_BYTE *)a1 + 161);
}
