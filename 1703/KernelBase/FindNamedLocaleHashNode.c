/*
 * XREFs of FindNamedLocaleHashNode @ 0x180030540
 * Callers:
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x18002BCF0 (GetLocaleInfoEx.c)
 *     Internal_EnumSystemLocales @ 0x180030000 (Internal_EnumSystemLocales.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180030768 (GetHashNodeIfNamedLocaleExists.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     LocaleNameToLCID @ 0x180057A60 (LocaleNameToLCID.c)
 *     CreateTransientParentChain @ 0x1800BBB58 (CreateTransientParentChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindNamedLocaleHashNode(__int16 *a1)
{
  __int16 *v1; // rbx
  __int16 *v2; // r8
  __int16 v3; // ax
  int v4; // r9d
  __int16 v5; // dx
  int v6; // edi
  __int64 v7; // r11
  __int16 *v8; // r9
  int v9; // r10d
  __int16 *v10; // r8
  __int16 v11; // cx
  __int16 v12; // dx
  const wchar_t *v14; // r8
  unsigned __int16 v15; // cx
  wchar_t v16; // dx

  v1 = a1;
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
  v6 = 85;
  v7 = *((_QWORD *)qword_18021A4D0 + (((_BYTE)v3 + HIBYTE(v3)) & 0x7F));
  if ( v7 )
  {
    while ( 2 )
    {
      v8 = *(__int16 **)(v7 + 24);
      v9 = 85;
      v10 = v1;
      do
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v12 = *v8;
        if ( !*v8 )
          break;
        if ( (unsigned __int16)(v11 - 65) <= 0x19u )
          v11 |= 0x20u;
        if ( (unsigned __int16)(v12 - 65) <= 0x19u )
          v12 |= 0x20u;
        if ( v11 != v12 )
          goto LABEL_18;
        --v9;
        ++v10;
        ++v8;
      }
      while ( v9 > 0 );
      if ( !*v10 && !*v8 )
        return v7;
LABEL_18:
      v7 = *(_QWORD *)(v7 + 88);
      if ( v7 )
        continue;
      break;
    }
  }
  v14 = L"!x-sys-default-locale";
  do
  {
    v15 = *v1;
    if ( !*v1 )
      break;
    v16 = *v14;
    if ( !*v14 )
      break;
    if ( (unsigned __int16)(v15 - 65) <= 0x19u )
      v15 |= 0x20u;
    if ( (unsigned __int16)(v16 - 65) <= 0x19u )
      v16 |= 0x20u;
    if ( v15 != v16 )
      return v7;
    --v6;
    ++v1;
    ++v14;
  }
  while ( v6 > 0 );
  if ( *v1 || *v14 )
    return v7;
  else
    return GetSystemLocaleHashNode();
}
