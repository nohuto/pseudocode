/*
 * XREFs of GetConstructedLanguageName @ 0x1800B56B4
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180010980 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringTableEntry @ 0x1800236B0 (GetStringTableEntry.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     StringCchCatExW @ 0x1800B848C (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLanguageName(unsigned __int16 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 NamedLocaleHashNode; // rsi
  unsigned __int16 *v5; // rdi
  unsigned int StringTableEntry; // ebx
  int v7; // ebp
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // r9d
  __int64 v13; // rdx
  signed __int64 v14; // r10
  __int16 v15; // cx
  __int64 v17; // rax
  unsigned __int16 *v18; // rcx
  __int64 v19; // rcx
  char *v20; // rax
  __int64 v21; // r9
  __int64 v22; // rdx
  signed __int64 v23; // r10
  __int16 v24; // cx
  size_t v25; // rdx
  const wchar_t *v26; // r8
  size_t *v27; // [rsp+20h] [rbp-28h]
  DWORD v28; // [rsp+28h] [rbp-20h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+50h] [rbp+8h] BYREF

  ppszDestEnd = a1;
  NamedLocaleHashNode = a3;
  v5 = a1;
  StringTableEntry = 0;
  v7 = -2147024809;
  if ( a4 )
  {
    StringTableEntry = GetStringTableEntry(0x1000u, a1, 80, 1);
  }
  else
  {
    v8 = 80LL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v8;
    }
    while ( v8 );
    v9 = -2147024809;
    if ( v8 )
    {
      v9 = 0;
      v10 = 80 - v8;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v9 < 0 )
      return StringTableEntry;
    v11 = (char *)&v5[v10];
    v12 = 0;
    v13 = 80 - v10;
    if ( v10 == 80 )
      goto LABEL_16;
    a3 = 2147483646LL;
    v14 = (char *)L"Unknown Language" - v11;
    while ( a3 )
    {
      v15 = *(_WORD *)&v11[v14];
      if ( !v15 )
        break;
      *(_WORD *)v11 = v15;
      --a3;
      v11 += 2;
      if ( !--v13 )
        goto LABEL_16;
    }
    if ( !v13 )
    {
LABEL_16:
      v11 -= 2;
      v12 = -2147024774;
    }
    *(_WORD *)v11 = 0;
    if ( v12 < 0 )
      return StringTableEntry;
  }
  v17 = 80LL;
  v18 = v5;
  do
  {
    if ( !*v18 )
      break;
    ++v18;
    --v17;
  }
  while ( v17 );
  if ( v17 )
  {
    v7 = 0;
    v19 = 80 - v17;
  }
  else
  {
    v19 = 0LL;
  }
  if ( v7 < 0 )
    return StringTableEntry;
  v20 = (char *)&v5[v19];
  v21 = 0LL;
  v22 = 80 - v19;
  if ( v19 == 80 )
    goto LABEL_34;
  a3 = 2147483646LL;
  v23 = (char *)L" (" - v20;
  while ( a3 )
  {
    v24 = *(_WORD *)&v20[v23];
    if ( !v24 )
      break;
    *(_WORD *)v20 = v24;
    --a3;
    v20 += 2;
    if ( !--v22 )
      goto LABEL_34;
  }
  if ( !v22 )
  {
LABEL_34:
    v20 -= 2;
    v21 = 2147942522LL;
  }
  *(_WORD *)v20 = 0;
  if ( (int)v21 < 0 )
    return StringTableEntry;
  if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) == 0 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(*(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 16), 0LL, a3, v21);
  if ( !NamedLocaleHashNode
    || (int)StringCchCatW(v5, 80LL, *(char **)(NamedLocaleHashNode + 8)) < 0
    || StringCchCatExW(v5, v25, v26, &ppszDestEnd, v27, v28) < 0 )
  {
    return StringTableEntry;
  }
  return ppszDestEnd - v5;
}
