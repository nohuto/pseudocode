/*
 * XREFs of IsValidGroupingString @ 0x1800C0974
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidGroupingString(unsigned __int16 *a1)
{
  unsigned __int16 v1; // dx
  unsigned __int16 *v2; // rax
  unsigned int v3; // r8d

  v1 = *a1;
  v2 = a1;
  v3 = 0;
  while ( 1 )
  {
    if ( !v1 )
    {
LABEL_9:
      LOBYTE(v3) = (unsigned int)(v2 - a1) - 1 <= 8;
      return v3;
    }
    if ( v1 < 0x30u || v1 > 0x39u )
      return 0LL;
    if ( !*++v2 )
      goto LABEL_9;
    if ( *v2 != 59 )
      return 0LL;
    if ( !*++v2 )
      return 0LL;
    v1 = *v2;
  }
}
