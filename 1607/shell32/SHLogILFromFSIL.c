/*
 * XREFs of SHLogILFromFSIL @ 0x1800768F0
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18014FFB0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     SHELL32_SHLogILFromFSIL @ 0x18030CAF0 (SHELL32_SHLogILFromFSIL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479150 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ILIsEqualByAlias @ 0x1804F1F70 (ILIsEqualByAlias.c)
 *     SHILTranslateGlobalEvent @ 0x1804FECF8 (SHILTranslateGlobalEvent.c)
 * Callees:
 *     SHILAliasTranslate @ 0x1800ED070 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHLogILFromFSIL(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  SHILAliasTranslate(a1, a2, 63LL, &v3);
  return v3;
}
