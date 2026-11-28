/*
 * XREFs of GetConstructedLanguageName @ 0x1800B7C4C
 * Callers:
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetStringTableEntry @ 0x180027D80 (GetStringTableEntry.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180060330 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCatExW @ 0x1800BAA6C (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLanguageName(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int *NamedLocaleHashNode,
        int a4)
{
  unsigned __int16 *v5; // rdi
  unsigned int StringTableEntry; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  char *v9; // rax
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r8
  signed __int64 v13; // r10
  __int16 v14; // cx
  __int64 v16; // rax
  unsigned __int16 *v17; // rcx
  __int64 v18; // rcx
  char *v19; // rax
  int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // r8
  signed __int64 v23; // r10
  __int16 v24; // cx
  size_t v25; // rdx
  const wchar_t *v26; // r8
  size_t *v27; // [rsp+20h] [rbp-18h]
  DWORD v28; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp+8h] BYREF

  ppszDestEnd = a1;
  v5 = a1;
  StringTableEntry = 0;
  if ( a4 )
  {
    StringTableEntry = GetStringTableEntry(0x1000u, a1, 80, 1);
  }
  else
  {
    v7 = 80LL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v7;
    }
    while ( v7 );
    if ( v7 )
      v8 = 80 - v7;
    else
      v8 = 0LL;
    if ( !v7 )
      return StringTableEntry;
    v9 = (char *)&v5[v8];
    v10 = 0;
    v11 = 80 - v8;
    if ( v8 == 80 )
      goto LABEL_16;
    v12 = 2147483646LL;
    v13 = (char *)L"Unknown Language" - v9;
    while ( v12 )
    {
      v14 = *(_WORD *)&v9[v13];
      if ( !v14 )
        break;
      *(_WORD *)v9 = v14;
      --v12;
      v9 += 2;
      if ( !--v11 )
        goto LABEL_16;
    }
    if ( !v11 )
    {
LABEL_16:
      v9 -= 2;
      v10 = -2147024774;
    }
    *(_WORD *)v9 = 0;
    if ( v10 < 0 )
      return StringTableEntry;
  }
  v16 = 80LL;
  v17 = v5;
  do
  {
    if ( !*v17 )
      break;
    ++v17;
    --v16;
  }
  while ( v16 );
  if ( v16 )
    v18 = 80 - v16;
  else
    v18 = 0LL;
  if ( !v16 )
    return StringTableEntry;
  v19 = (char *)&v5[v18];
  v20 = 0;
  v21 = 80 - v18;
  if ( v18 == 80 )
    goto LABEL_34;
  v22 = 2147483646LL;
  v23 = (char *)L" (" - v19;
  while ( v22 )
  {
    v24 = *(_WORD *)&v19[v23];
    if ( !v24 )
      break;
    *(_WORD *)v19 = v24;
    --v22;
    v19 += 2;
    if ( !--v21 )
      goto LABEL_34;
  }
  if ( !v21 )
  {
LABEL_34:
    v19 -= 2;
    v20 = -2147024774;
  }
  *(_WORD *)v19 = 0;
  if ( v20 < 0 )
    return StringTableEntry;
  if ( (NamedLocaleHashNode[17] & 0x10) == 0 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(*((unsigned __int16 **)NamedLocaleHashNode + 2), 0);
  if ( !NamedLocaleHashNode
    || (int)StringCchCatW(v5, 80LL, *((char **)NamedLocaleHashNode + 1)) < 0
    || StringCchCatExW(v5, v25, v26, &ppszDestEnd, v27, v28) < 0 )
  {
    return StringTableEntry;
  }
  return ppszDestEnd - v5;
}
