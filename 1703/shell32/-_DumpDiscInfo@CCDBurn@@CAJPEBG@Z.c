/*
 * XREFs of ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801B0624
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800D805C (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B06CC (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B6DC0 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x1801B7D9C (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 *     SHELL32_CDBurn_OnEject @ 0x180260540 (SHELL32_CDBurn_OnEject.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z @ 0x1801B1D84 (-_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z.c)
 *     WPP_SF_S @ 0x1801B9284 (WPP_SF_S.c)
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
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids, a1);
  }
  return (unsigned int)CachedMediaInfoKeyPath;
}
