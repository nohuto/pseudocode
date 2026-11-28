/*
 * XREFs of ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180231190
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148348 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180231240 (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180237D4C (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x180238E08 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 *     SHELL32_CDBurn_OnEject @ 0x1802C0C10 (SHELL32_CDBurn_OnEject.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z @ 0x180232A48 (-_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z.c)
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 */

__int64 __fastcall CCDBurn::_DumpDiscInfo(const unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  signed int CachedMediaInfoKeyPath; // ebx
  LSTATUS v5; // eax
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  CachedMediaInfoKeyPath = CCDBurn::_GetCachedMediaInfoKeyPath(a1, pszSubKey, a3);
  if ( CachedMediaInfoKeyPath >= 0 )
  {
    v5 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    CachedMediaInfoKeyPath = v5;
    if ( v5 > 0 )
      CachedMediaInfoKeyPath = (unsigned __int16)v5 | 0x80070000;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 46LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids, a1);
  return (unsigned int)CachedMediaInfoKeyPath;
}
