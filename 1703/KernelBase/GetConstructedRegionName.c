/*
 * XREFs of GetConstructedRegionName @ 0x1800B5A4C
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180010980 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringTableEntry @ 0x1800236B0 (GetStringTableEntry.c)
 *     GetRegionName @ 0x1800701F4 (GetRegionName.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     StringCchCatExW @ 0x1800B848C (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedRegionName(unsigned __int16 *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int16 *v5; // rdi
  unsigned int StringTableEntry; // ebx
  int v7; // esi
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // r9d
  __int64 v13; // rdx
  __int64 v14; // r8
  signed __int64 v15; // r10
  __int16 v16; // cx
  __int64 v18; // rax
  unsigned __int16 *v19; // rcx
  __int64 v20; // rcx
  char *v21; // rax
  int v22; // r9d
  __int64 v23; // rdx
  __int64 v24; // r8
  signed __int64 v25; // r10
  __int16 v26; // cx
  size_t v27; // rdx
  const wchar_t *v28; // r8
  size_t *v29; // [rsp+20h] [rbp-48h]
  DWORD v30; // [rsp+28h] [rbp-40h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v32; // [rsp+38h] [rbp-30h] BYREF

  ppszDestEnd = a1;
  v5 = a1;
  StringTableEntry = 0;
  v7 = -2147024809;
  if ( a4 )
  {
    StringTableEntry = GetStringTableEntry(0x1000u, a1, 80, 2);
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
    v14 = 2147483646LL;
    v15 = (char *)L"Unknown Region" - v11;
    while ( v14 )
    {
      v16 = *(_WORD *)&v11[v15];
      if ( !v16 )
        break;
      *(_WORD *)v11 = v16;
      --v14;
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
  v18 = 80LL;
  v19 = v5;
  do
  {
    if ( !*v19 )
      break;
    ++v19;
    --v18;
  }
  while ( v18 );
  if ( v18 )
  {
    v7 = 0;
    v20 = 80 - v18;
  }
  else
  {
    v20 = 0LL;
  }
  if ( v7 < 0 )
    return StringTableEntry;
  v21 = (char *)&v5[v20];
  v22 = 0;
  v23 = 80 - v20;
  if ( v20 == 80 )
    goto LABEL_34;
  v24 = 2147483646LL;
  v25 = (char *)L" (" - v21;
  while ( v24 )
  {
    v26 = *(_WORD *)&v21[v25];
    if ( !v26 )
      break;
    *(_WORD *)v21 = v26;
    --v24;
    v21 += 2;
    if ( !--v23 )
      goto LABEL_34;
  }
  if ( !v23 )
  {
LABEL_34:
    v21 -= 2;
    v22 = -2147024774;
  }
  *(_WORD *)v21 = 0;
  if ( v22 < 0
    || !(unsigned int)GetRegionName(*(_QWORD *)(a3 + 8), &v32)
    || (int)StringCchCatW(v5, 80LL, (char *)&v32) < 0
    || StringCchCatExW(v5, v27, v28, &ppszDestEnd, v29, v30) < 0 )
  {
    return StringTableEntry;
  }
  return ppszDestEnd - v5;
}
