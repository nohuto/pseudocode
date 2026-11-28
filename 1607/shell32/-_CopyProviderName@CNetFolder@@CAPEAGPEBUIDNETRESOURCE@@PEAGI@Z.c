/*
 * XREFs of ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184DB4
 * Callers:
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18016A564 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x18016AA8C (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x180127D9C (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall CNetFolder::_CopyProviderName(const struct IDNETRESOURCE *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rdi
  char *v4; // r14
  char v5; // r9
  char *v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  _BYTE *v9; // r8
  int v10; // ecx
  unsigned __int64 v11; // rax
  const unsigned __int16 *v12; // r11
  unsigned __int64 v13; // rdx
  signed __int64 v14; // r8
  char *v15; // rax
  DWORD v16; // ecx
  unsigned __int64 v18; // rdx
  signed __int64 v19; // r8
  const unsigned __int16 *v20; // rax
  __int64 v21; // r11
  const unsigned __int16 *v22; // r11
  __int64 v23; // r11
  __int64 v24; // rax
  __int64 v25; // rcx
  char *v26; // r9
  __int64 v27; // rcx
  char *v28; // rbx
  __int64 v29; // rax
  int v30; // ebx
  LPCWSTR *v31; // rsi
  DWORD v32; // ecx
  DWORD BufferSize[2]; // [rsp+20h] [rbp-10h] BYREF

  v2 = a2;
  *a2 = 0;
  if ( !a1 )
    return 0LL;
  v4 = (char *)a1 + 5;
  v5 = *((_BYTE *)a1 + 4) & 0x80;
  v6 = (char *)a1 + *(unsigned __int16 *)a1 - (unsigned __int64)(*((char *)a1 + 4) < 0 ? 2 : 0);
  if ( v6 <= (char *)a1 + 5 )
    return 0LL;
  v7 = v6 - v4;
  if ( a1 == (const struct IDNETRESOURCE *)-5LL || v7 > 0x7FFFFFFF )
  {
    v11 = *(_QWORD *)BufferSize;
  }
  else
  {
    v8 = v6 - v4;
    v9 = (char *)a1 + 5;
    v10 = 0;
    if ( v7 )
    {
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      if ( v8 )
      {
        v11 = v7 - v8;
        goto LABEL_10;
      }
    }
    v11 = 0LL;
  }
  v10 = -2147024809;
LABEL_10:
  if ( v10 < 0 )
    v11 = 0LL;
  *(_QWORD *)BufferSize = v11;
  if ( v10 < 0 )
    return 0LL;
  v12 = (const unsigned __int16 *)((char *)a1 + v11 + 6);
  if ( !v5 )
    goto LABEL_25;
  v13 = v6 - (char *)v12;
  if ( !v12 || v13 > 0x7FFFFFFF )
    goto LABEL_50;
  v14 = v6 - (char *)v12;
  v15 = &v4[v11 + 1];
  v10 = 0;
  if ( !v13 )
    goto LABEL_49;
  do
  {
    if ( !*v15 )
      break;
    ++v15;
    --v14;
  }
  while ( v14 );
  if ( !v14 )
  {
LABEL_49:
    v11 = 0LL;
LABEL_50:
    v10 = -2147024809;
    goto LABEL_21;
  }
  v11 = v13 - v14;
LABEL_21:
  if ( v10 < 0 )
    v11 = 0LL;
  *(_QWORD *)BufferSize = v11;
  if ( v10 < 0 )
    return 0LL;
  v12 = (const unsigned __int16 *)((char *)v12 + v11 + 1);
LABEL_25:
  if ( (*((_BYTE *)a1 + 4) & 0x40) == 0 )
    goto LABEL_26;
  v18 = v6 - (char *)v12;
  if ( !v12 || v18 > 0x7FFFFFFF )
    goto LABEL_45;
  v19 = v6 - (char *)v12;
  v20 = v12;
  v10 = 0;
  if ( !v18 )
    goto LABEL_44;
  do
  {
    if ( !*(_BYTE *)v20 )
      break;
    v20 = (const unsigned __int16 *)((char *)v20 + 1);
    --v19;
  }
  while ( v19 );
  if ( !v19 )
  {
LABEL_44:
    v11 = 0LL;
LABEL_45:
    v10 = -2147024809;
    goto LABEL_38;
  }
  v11 = v18 - v19;
LABEL_38:
  if ( v10 < 0 )
    v11 = 0LL;
  *(_QWORD *)BufferSize = v11;
  if ( v10 < 0 )
    return 0LL;
  v12 = (const unsigned __int16 *)((char *)v12 + v11 + 1);
LABEL_26:
  if ( (*((_BYTE *)a1 + 4) & 0x10) != 0 )
  {
    v10 = UnalignedStringCchLengthW(v12, (unsigned __int64)(v6 - (char *)v12) >> 1, (unsigned __int64 *)BufferSize);
    if ( v10 < 0 )
      goto LABEL_42;
    v22 = (const unsigned __int16 *)(v21 + 2LL * *(_QWORD *)BufferSize + 2);
    if ( *((char *)a1 + 4) < 0 )
    {
      v10 = UnalignedStringCchLengthW(v22, (unsigned __int64)(v6 - (char *)v22) >> 1, (unsigned __int64 *)BufferSize);
      if ( v10 < 0 )
        goto LABEL_42;
      v22 = (const unsigned __int16 *)(v23 + 2LL * *(_QWORD *)BufferSize + 2);
    }
    if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
      v10 = UnalignedStringCchLengthW(v22, (unsigned __int64)(v6 - (char *)v22) >> 1, (unsigned __int64 *)BufferSize);
  }
  if ( v10 < 0 || *((char *)a1 + 4) >= 0 )
  {
LABEL_42:
    if ( *v2 )
      return v2;
    return 0LL;
  }
  v16 = *(unsigned __int16 *)((char *)a1 + *(unsigned __int16 *)a1 - 2) << 16;
  BufferSize[0] = 260;
  if ( v16 - 1 > 0x14FFFF || WNetGetProviderNameW(v16, v2, BufferSize) )
  {
    v24 = -1LL;
    BufferSize[0] = 260;
    v25 = -1LL;
    do
      ++v25;
    while ( v4[v25] );
    v26 = (char *)a1 + v25 + 6;
    if ( (*((_BYTE *)a1 + 4) & 0x10) != 0 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( v26[v27] );
      v28 = &v26[v27 + 1];
      if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
      {
        do
          ++v24;
        while ( v28[v24] );
        v28 += v24 + 1;
      }
      v29 = ualstrlenW(v28);
      ualstrcpynW(v2, &v28[2 * v29 + 2]);
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a1 + v25 + 6, v2, 260);
    }
    v30 = 0;
    v31 = (LPCWSTR *)&off_1805B5300;
    while ( lstrcmpW(v2, *v31) )
    {
      ++v30;
      v31 += 2;
      if ( (unsigned __int64)v30 >= 2 )
        goto LABEL_42;
    }
    v32 = *((unsigned __int16 *)&off_1805B5300 + 8 * v30 + 4) << 16;
    if ( v32 - 1 <= 0x14FFFF )
    {
      *v2 = 0;
      WNetGetProviderNameW(v32, v2, BufferSize);
    }
    goto LABEL_42;
  }
  return v2;
}
