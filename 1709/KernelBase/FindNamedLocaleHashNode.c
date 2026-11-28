/*
 * XREFs of FindNamedLocaleHashNode @ 0x1800353D0
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18003098C (GetHashNodeIfNamedLocaleExists.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoEx @ 0x180031B30 (GetLocaleInfoEx.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     CreateTransientParentChain @ 0x1800BE8A4 (CreateTransientParentChain.c)
 * Callees:
 *     GetNameHashValue @ 0x180035504 (GetNameHashValue.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(__int16 *a1)
{
  __int16 *v1; // rbx
  int v2; // edi
  __int64 v3; // r11
  __int16 *v4; // r9
  int v5; // r10d
  __int16 *v6; // r8
  __int16 v7; // ax
  __int16 v8; // dx
  const wchar_t *v10; // r8
  unsigned __int16 v11; // cx
  wchar_t v12; // dx

  v1 = a1;
  v2 = 85;
  v3 = *((_QWORD *)qword_180233710 + (int)GetNameHashValue(a1));
  if ( v3 )
  {
    while ( 2 )
    {
      v4 = *(__int16 **)(v3 + 24);
      v5 = 85;
      v6 = v1;
      do
      {
        v7 = *v6;
        if ( !*v6 )
          break;
        v8 = *v4;
        if ( !*v4 )
          break;
        if ( (unsigned __int16)(v7 - 65) <= 0x19u )
          v7 |= 0x20u;
        if ( (unsigned __int16)(v8 - 65) <= 0x19u )
          v8 |= 0x20u;
        if ( v7 != v8 )
          goto LABEL_14;
        --v5;
        ++v6;
        ++v4;
      }
      while ( v5 > 0 );
      if ( !*v6 && !*v4 )
        return v3;
LABEL_14:
      v3 = *(_QWORD *)(v3 + 88);
      if ( v3 )
        continue;
      break;
    }
  }
  v10 = L"!x-sys-default-locale";
  do
  {
    v11 = *v1;
    if ( !*v1 )
      break;
    v12 = *v10;
    if ( !*v10 )
      break;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 |= 0x20u;
    if ( (unsigned __int16)(v12 - 65) <= 0x19u )
      v12 |= 0x20u;
    if ( v11 != v12 )
      return v3;
    --v2;
    ++v1;
    ++v10;
  }
  while ( v2 > 0 );
  if ( *v1 || *v10 )
    return v3;
  else
    return GetSystemLocaleHashNode();
}
