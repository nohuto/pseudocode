/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_aa146cf1d6b148d8d9e4ecc6e97d983a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180019760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_aa146cf1d6b148d8d9e4ecc6e97d983a_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 1632) && (*((int (__fastcall **)(char *))a1 + 206))((char *)a1 + 1633) >= 0 )
    *((_BYTE *)a1 + 1632) = 1;
  if ( !*((_BYTE *)a1 + 1633) )
    return 0;
  if ( !*((_BYTE *)a1 + 1280) && (*((int (__fastcall **)(char *))a1 + 162))((char *)a1 + 1281) >= 0 )
    *((_BYTE *)a1 + 1280) = 1;
  if ( !*((_BYTE *)a1 + 1281) )
    return 0;
  if ( !*((_BYTE *)a1 + 2336) && (*((int (__fastcall **)(char *))a1 + 294))((char *)a1 + 2337) >= 0 )
    *((_BYTE *)a1 + 2336) = 1;
  if ( *((_BYTE *)a1 + 2337) )
    return 0;
  return v2;
}
