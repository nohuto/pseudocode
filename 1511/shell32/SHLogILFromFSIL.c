/*
 * XREFs of SHLogILFromFSIL @ 0x1800C77F0
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18015AB90 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     SHELL32_SHLogILFromFSIL @ 0x1802C1260 (SHELL32_SHLogILFromFSIL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180485580 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804857B0 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHILTranslateGlobalEvent @ 0x1804F22AC (SHILTranslateGlobalEvent.c)
 *     ILIsEqualByAlias @ 0x1804F7960 (ILIsEqualByAlias.c)
 * Callees:
 *     SHILAliasTranslate @ 0x1800FAC00 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHLogILFromFSIL(const ITEMIDLIST *a1)
{
  __int64 v2; // [rsp+20h] [rbp-18h]

  SHILAliasTranslate(a1);
  return v2;
}
