/*
 * XREFs of _IsAnsiPropertySet @ 0x1804EC2B8
 * Callers:
 *     SHPropStgCreate @ 0x1804EBCC0 (SHPropStgCreate.c)
 *     _DoLegacyPropertiesRoundTrip @ 0x1804EC0E4 (_DoLegacyPropertiesRoundTrip.c)
 *     _LegacyPropertiesToAnsi @ 0x1804EC2F8 (_LegacyPropertiesToAnsi.c)
 *     _LegacyPropertiesToUnicode @ 0x1804EC420 (_LegacyPropertiesToUnicode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAnsiPropertySet(_QWORD *a1)
{
  int v1; // edx
  FMTID **i; // r8
  __int64 v3; // rax

  v1 = 0;
  for ( i = off_1806A1D68; ; ++i )
  {
    v3 = *a1 - *(_QWORD *)&(*i)->Data1;
    if ( *a1 == *(_QWORD *)&(*i)->Data1 )
      v3 = a1[1] - *(_QWORD *)(*i)->Data4;
    if ( !v3 )
      break;
    if ( (unsigned __int64)++v1 >= 3 )
      return 0LL;
  }
  return 1LL;
}
