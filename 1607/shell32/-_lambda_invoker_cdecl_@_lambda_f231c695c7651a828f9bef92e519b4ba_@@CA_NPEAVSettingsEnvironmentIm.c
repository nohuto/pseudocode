/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_f231c695c7651a828f9bef92e519b4ba_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _lambda_f231c695c7651a828f9bef92e519b4ba_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  if ( !*((_BYTE *)a1 + 1632) && (*((int (__fastcall **)(char *))a1 + 206))((char *)a1 + 1633) >= 0 )
    *((_BYTE *)a1 + 1632) = 1;
  return *((_BYTE *)a1 + 1633);
}
