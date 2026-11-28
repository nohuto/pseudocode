/*
 * XREFs of FindNamedLocaleHashNode @ 0x18001951C
 * Callers:
 *     LocaleNameToLCID @ 0x18000E330 (LocaleNameToLCID.c)
 *     GetLocaleInfoEx @ 0x180010710 (GetLocaleInfoEx.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180063174 (GetHashNodeIfNamedLocaleExists.c)
 *     CreateTransientParentChain @ 0x1800AA974 (CreateTransientParentChain.c)
 * Callees:
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetNameHashValue @ 0x180019770 (GetNameHashValue.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 */

__int64 FindNamedLocaleHashNode()
{
  __int64 i; // rbx
  unsigned __int16 *v1; // r11
  unsigned __int16 *v3; // r9
  int v4; // r10d
  unsigned __int16 *v5; // r8
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // dx
  int v8; // edx
  bool v9; // zf

  for ( i = *((_QWORD *)qword_1801C2310 + (int)GetNameHashValue()); i; i = *(_QWORD *)(i + 88) )
  {
    v3 = *(unsigned __int16 **)(i + 24);
    v4 = 85;
    v5 = v1;
    do
    {
      v6 = *v5;
      if ( !*v5 )
        break;
      v7 = *v3;
      if ( !*v3 )
        break;
      if ( (unsigned __int16)(v6 - 65) <= 0x19u )
        v6 |= 0x20u;
      if ( (unsigned __int16)(v7 - 65) <= 0x19u )
        v7 |= 0x20u;
      v8 = v6 - v7;
      if ( v8 )
        goto LABEL_20;
      --v4;
      ++v5;
      ++v3;
    }
    while ( v4 > 0 );
    if ( !*v5 )
    {
      v9 = *v3 == 0;
      goto LABEL_16;
    }
    v8 = 1;
LABEL_20:
    v9 = v8 == 0;
LABEL_16:
    if ( v9 )
      return i;
  }
  if ( !(unsigned int)NlsCompareInvariantNoCase(v1, L"!x-sys-default-locale", 85LL) )
    return GetSystemLocaleHashNode();
  return i;
}
