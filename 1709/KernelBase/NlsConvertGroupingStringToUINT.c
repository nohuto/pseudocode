/*
 * XREFs of NlsConvertGroupingStringToUINT @ 0x1800C02C8
 * Callers:
 *     GetNumberFormatWorker @ 0x18002E710 (GetNumberFormatWorker.c)
 *     GetCurrencyFormatWorker @ 0x1800BFE38 (GetCurrencyFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsConvertGroupingStringToUINT(_WORD *a1)
{
  _WORD *v1; // r8
  int v2; // r10d
  unsigned int v3; // edx
  unsigned __int16 v4; // r9

  v1 = a1;
  v2 = 0;
  v3 = 0;
  if ( !a1 )
    goto LABEL_10;
  v4 = *a1;
  if ( !*a1 )
    goto LABEL_10;
  do
  {
    if ( (unsigned __int16)(v4 - 48) <= 9u )
    {
      if ( v4 != 48 || v1[1] )
        v3 = v4 + 2 * (5 * v3 - 24);
      else
        v2 = 1;
    }
    v4 = *++v1;
  }
  while ( *v1 );
  if ( !v2 )
LABEL_10:
    v3 *= 10;
  return v3;
}
