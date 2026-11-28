/*
 * XREFs of IsValidSeparatorString @ 0x18002ED6C
 * Callers:
 *     IsValidNumberFormat @ 0x18002ED08 (IsValidNumberFormat.c)
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 *     IsValidCurrencyFormat @ 0x1800C0244 (IsValidCurrencyFormat.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidSeparatorString(_WORD *a1, unsigned int a2, int a3)
{
  __int16 v3; // r9
  _WORD *v4; // rax
  __int64 v5; // rax

  v3 = *a1;
  v4 = a1;
  while ( v3 )
  {
    if ( (unsigned __int16)(v3 - 48) <= 9u )
      return 0LL;
    v3 = *++v4;
  }
  v5 = v4 - a1;
  return (unsigned int)v5 < a2 && (!a3 || (_DWORD)v5);
}
