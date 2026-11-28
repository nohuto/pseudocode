/*
 * XREFs of ?_StampIcons@@YAXPEAPEAUHICON__@@@Z @ 0x1802819A8
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800B5ED8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     StampIconForElevation @ 0x18027D690 (StampIconForElevation.c)
 */

void __fastcall _StampIcons(HICON *a1)
{
  __int64 v2; // rdi
  HICON v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = 2LL;
  do
  {
    if ( *a1 )
    {
      if ( (int)StampIconForElevation(*a1, 0, &v3) >= 0 )
      {
        DestroyIcon(*a1);
        *a1 = v3;
      }
    }
    ++a1;
    --v2;
  }
  while ( v2 );
}
