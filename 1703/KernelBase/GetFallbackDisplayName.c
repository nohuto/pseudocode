/*
 * XREFs of GetFallbackDisplayName @ 0x1800778F0
 * Callers:
 *     VerLanguageNameW @ 0x1800235B0 (VerLanguageNameW.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x1800419E0 (GetUserDefaultUILanguage.c)
 */

__int64 __fastcall GetFallbackDisplayName(__int64 a1)
{
  bool v2; // zf
  __int64 v3; // rax
  __int64 v4; // rcx

  v2 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 )
    v4 = *(unsigned int *)(v3 + 236);
  else
    v4 = *(unsigned int *)(v3 + 240);
  return *(_QWORD *)(a1 + 40) + 2 * v4;
}
