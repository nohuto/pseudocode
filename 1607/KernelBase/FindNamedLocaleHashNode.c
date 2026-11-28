/*
 * XREFs of FindNamedLocaleHashNode @ 0x18003DD50
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x18003A3E0 (GetLocaleInfoEx.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18003EA2C (GetHashNodeIfNamedLocaleExists.c)
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 *     LocaleNameToLCID @ 0x180040D00 (LocaleNameToLCID.c)
 *     CreateTransientParentChain @ 0x1800A9834 (CreateTransientParentChain.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(unsigned __int16 *a1)
{
  unsigned __int16 *v2; // rdx
  __int16 v3; // r8
  int v4; // r9d
  __int16 v5; // cx
  __int64 v6; // rbx
  unsigned __int16 *v7; // r9
  int v8; // r10d
  unsigned __int16 *v9; // r8
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // dx

  v2 = a1;
  v3 = 12;
  if ( a1 )
  {
    v4 = 10;
    if ( *a1 )
    {
      do
      {
        if ( !v4 )
          break;
        v5 = *v2++ & 0xDF;
        --v4;
        v3 = (2 * v3) ^ v5;
      }
      while ( *v2 );
    }
  }
  v6 = *((_QWORD *)qword_1801F3330 + (((_BYTE)v3 + HIBYTE(v3)) & 0x7F));
  if ( v6 )
  {
    while ( 2 )
    {
      v7 = *(unsigned __int16 **)(v6 + 24);
      v8 = 85;
      v9 = a1;
      do
      {
        v10 = *v9;
        if ( !*v9 )
          break;
        v11 = *v7;
        if ( !*v7 )
          break;
        if ( (unsigned __int16)(v10 - 65) <= 0x19u )
          v10 |= 0x20u;
        if ( (unsigned __int16)(v11 - 65) <= 0x19u )
          v11 |= 0x20u;
        if ( v10 != v11 )
          goto LABEL_18;
        --v8;
        ++v9;
        ++v7;
      }
      while ( v8 > 0 );
      if ( !*v9 && !*v7 )
        return v6;
LABEL_18:
      v6 = *(_QWORD *)(v6 + 88);
      if ( v6 )
        continue;
      break;
    }
  }
  if ( (unsigned int)NlsCompareInvariantNoCase(a1, L"!x-sys-default-locale", 85) )
    return v6;
  else
    return GetSystemLocaleHashNode();
}
