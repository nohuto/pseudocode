/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801A9DC8
 * Callers:
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1801A9D70 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?Initialize@CCDBurn@@UEAAJH@Z @ 0x1801AB6C0 (-Initialize@CCDBurn@@UEAAJH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801B0C00 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z @ 0x1801B1BC4 (-_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801B1C34 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(const unsigned __int16 *a1, int *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  if ( CCDBurn::_GetCachedMediaInfo(a1, L"Live FS", &v3, 4u) >= 0 )
    *a2 = v3;
}
