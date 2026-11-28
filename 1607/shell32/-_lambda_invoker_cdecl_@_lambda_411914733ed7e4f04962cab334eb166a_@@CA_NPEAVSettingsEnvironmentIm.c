/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_411914733ed7e4f04962cab334eb166a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180531490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_411914733ed7e4f04962cab334eb166a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 320) && (*((int (__fastcall **)(char *))a1 + 42))((char *)a1 + 321) >= 0 )
    *((_BYTE *)a1 + 320) = 1;
  return *((_BYTE *)a1 + 321);
}
