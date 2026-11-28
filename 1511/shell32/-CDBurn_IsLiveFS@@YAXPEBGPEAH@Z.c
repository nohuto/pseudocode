/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18022B0E4
 * Callers:
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18022B088 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18022C530 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1802317C4 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z @ 0x180232874 (-_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1802328E8 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(const unsigned __int16 *a1, int *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  if ( CCDBurn::_GetCachedMediaInfo(a1, L"Live FS", &v3, 4u) >= 0 )
    *a2 = v3;
}
