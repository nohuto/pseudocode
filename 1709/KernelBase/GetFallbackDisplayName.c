/*
 * XREFs of GetFallbackDisplayName @ 0x1800B82E0
 * Callers:
 *     VerLanguageNameW @ 0x180027CB0 (VerLanguageNameW.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180024520 (GetUserDefaultUILanguage.c)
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
