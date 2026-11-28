/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_66ed6d8c0904516205fd382cb301a03b_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_66ed6d8c0904516205fd382cb301a03b_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 1632) && (*((int (__fastcall **)(char *))a1 + 206))((char *)a1 + 1633) >= 0 )
    *((_BYTE *)a1 + 1632) = 1;
  if ( !*((_BYTE *)a1 + 1633) )
    return 0;
  if ( !*((_BYTE *)a1 + 2368) && (*((int (__fastcall **)(char *))a1 + 298))((char *)a1 + 2369) >= 0 )
    *((_BYTE *)a1 + 2368) = 1;
  if ( !*((_BYTE *)a1 + 2369) )
    return 0;
  return v2;
}
