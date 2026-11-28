/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_812ca57b385c7c5d8a0518a407c28078_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001AD80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall _lambda_812ca57b385c7c5d8a0518a407c28078_::_lambda_invoker_cdecl_(
        struct SystemSettings::Environment::SettingsEnvironmentImpl *a1)
{
  char v1; // di

  v1 = 0;
  if ( !*((_BYTE *)a1 + 544) && (*((int (__fastcall **)(char *))a1 + 70))((char *)a1 + 545) >= 0 )
    *((_BYTE *)a1 + 544) = 1;
  if ( *((_BYTE *)a1 + 545) )
    return 1;
  if ( !*((_BYTE *)a1 + 256) && (*((int (__fastcall **)(char *))a1 + 34))((char *)a1 + 257) >= 0 )
    *((_BYTE *)a1 + 256) = 1;
  if ( *((_BYTE *)a1 + 257) )
    return 1;
  if ( !*((_BYTE *)a1 + 640) && (*((int (__fastcall **)(char *))a1 + 82))((char *)a1 + 641) >= 0 )
    *((_BYTE *)a1 + 640) = 1;
  if ( *((_BYTE *)a1 + 641) )
    return 1;
  if ( !*((_BYTE *)a1 + 576) && (*((int (__fastcall **)(char *))a1 + 74))((char *)a1 + 577) >= 0 )
    *((_BYTE *)a1 + 576) = 1;
  if ( *((_BYTE *)a1 + 577) )
    return 1;
  return v1;
}
