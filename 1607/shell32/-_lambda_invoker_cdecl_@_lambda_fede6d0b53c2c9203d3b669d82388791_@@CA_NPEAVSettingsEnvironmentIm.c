/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_fede6d0b53c2c9203d3b669d82388791_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x1805328C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_fede6d0b53c2c9203d3b669d82388791_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 864) && (*((int (__fastcall **)(char *))a1 + 110))((char *)a1 + 865) >= 0 )
    *((_BYTE *)a1 + 864) = 1;
  if ( !*((_BYTE *)a1 + 865) )
    return 0;
  if ( !*((_BYTE *)a1 + 224) && (*((int (__fastcall **)(char *))a1 + 30))((char *)a1 + 225) >= 0 )
    *((_BYTE *)a1 + 224) = 1;
  if ( !*((_BYTE *)a1 + 225) )
    return 0;
  return v2;
}
