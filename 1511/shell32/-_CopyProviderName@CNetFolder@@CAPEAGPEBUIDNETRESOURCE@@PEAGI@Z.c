/*
 * XREFs of ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803308A4
 * Callers:
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18021C188 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 * Callees:
 *     ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x1800D89DC (-_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall CNetFolder::_CopyProviderName(const struct IDNETRESOURCE *a1, unsigned __int16 *a2)
{
  DWORD v4; // ecx
  __int64 v6; // rax
  __int64 v7; // rcx
  char v8; // dl
  char *v9; // r9
  __int64 v10; // rcx
  char *v11; // rdi
  __int64 v12; // rax
  int v13; // edi
  LPCWSTR *i; // rsi
  DWORD v15; // ecx
  DWORD BufferSize; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  if ( CNetFolder::_ValidateIDNetResource(a1) && *((char *)a1 + 4) < 0 )
  {
    v4 = *(unsigned __int16 *)((char *)a1 + *(unsigned __int16 *)a1 - 2) << 16;
    BufferSize = 260;
    if ( v4 - 1 <= 0x14FFFF && !WNetGetProviderNameW(v4, a2, &BufferSize) )
      return a2;
    v6 = -1LL;
    BufferSize = 260;
    v7 = -1LL;
    do
      ++v7;
    while ( *((_BYTE *)a1 + v7 + 5) );
    v8 = *((_BYTE *)a1 + 4);
    v9 = (char *)a1 + v7 + 6;
    if ( (v8 & 0x10) != 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      v11 = &v9[v10 + 1];
      if ( (v8 & 0x40) != 0 )
      {
        do
          ++v6;
        while ( v11[v6] );
        v11 += v6 + 1;
      }
      v12 = ualstrlenW(v11);
      ualstrcpynW(a2, &v11[2 * v12 + 2], BufferSize);
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a1 + v7 + 6, a2, 260);
    }
    v13 = 0;
    for ( i = (LPCWSTR *)&off_180688808; lstrcmpW(a2, *i); i += 2 )
    {
      if ( (unsigned __int64)++v13 >= 2 )
        return (unsigned __int16 *)((unsigned __int64)a2 & -(__int64)(*a2 != 0));
    }
    v15 = *((unsigned __int16 *)&off_180688808 + 8 * v13 + 4) << 16;
    if ( v15 - 1 <= 0x14FFFF )
    {
      *a2 = 0;
      WNetGetProviderNameW(v15, a2, &BufferSize);
    }
  }
  return (unsigned __int16 *)((unsigned __int64)a2 & -(__int64)(*a2 != 0));
}
