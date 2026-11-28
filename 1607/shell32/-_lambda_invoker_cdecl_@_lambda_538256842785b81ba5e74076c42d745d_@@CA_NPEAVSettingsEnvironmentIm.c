/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_538256842785b81ba5e74076c42d745d_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AE00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_538256842785b81ba5e74076c42d745d_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v2; // di

  v2 = 1;
  if ( !*((_BYTE *)a1 + 1728) && (*((int (__fastcall **)(char *))a1 + 218))((char *)a1 + 1729) >= 0 )
    *((_BYTE *)a1 + 1728) = 1;
  if ( !*((_BYTE *)a1 + 1729) )
    return 0;
  if ( !*((_BYTE *)a1 + 704) && (*((int (__fastcall **)(char *))a1 + 90))((char *)a1 + 705) >= 0 )
    *((_BYTE *)a1 + 704) = 1;
  if ( *((_BYTE *)a1 + 705) )
    return 0;
  if ( !*((_BYTE *)a1 + 96) && (*((int (__fastcall **)(char *))a1 + 14))((char *)a1 + 97) >= 0 )
    *((_BYTE *)a1 + 96) = 1;
  if ( *((_BYTE *)a1 + 97) )
  {
    if ( !*((_BYTE *)a1 + 1056) && (*((int (__fastcall **)(char *))a1 + 134))((char *)a1 + 1057) >= 0 )
      *((_BYTE *)a1 + 1056) = 1;
    if ( !*((_BYTE *)a1 + 1057) )
      return 0;
  }
  return v2;
}
