/*
 * XREFs of IsValidSeparatorString @ 0x180040630
 * Callers:
 *     IsValidNumberFormat @ 0x1800405C8 (IsValidNumberFormat.c)
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 *     IsValidCurrencyFormat @ 0x1800AB178 (IsValidCurrencyFormat.c)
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
