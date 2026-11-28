/*
 * XREFs of ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x1800BFDFC
 * Callers:
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344430 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344510 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344688 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 * Callees:
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x1800FE074 (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x1800FE0EC (-StringCchLengthA@@YAJPEBD_KPEA_K@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolder::_ValidateIDNetResource(const struct IDNETRESOURCE *a1)
{
  __int64 v1; // r11
  __int64 v3; // rax
  char *v4; // rsi
  char *v5; // rdi
  int v6; // r8d
  const char *v7; // rsi
  const unsigned __int16 *v8; // rsi
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v3 = 2LL;
    v4 = (char *)a1 + 5;
    if ( *((char *)a1 + 4) >= 0 )
      v3 = 0LL;
    v5 = (char *)a1 + *(unsigned __int16 *)a1 - v3;
    if ( v5 > v4 )
    {
      v6 = StringCchLengthA((const char *)a1 + 5, v5 - v4, &v10);
      if ( v6 >= 0 )
      {
        v7 = &v4[v10 + 1];
        if ( *((char *)a1 + 4) < (char)v1 )
        {
          v6 = StringCchLengthA(v7, v5 - v7, &v10);
          if ( v6 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v7 += v10 + 1;
        }
        if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
        {
          v6 = StringCchLengthA(v7, v5 - v7, &v10);
          if ( v6 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v7 += v10 + 1;
        }
        if ( (*((_BYTE *)a1 + 4) & 0x10) != 0 )
        {
          v6 = UnalignedStringCchLengthW((const unsigned __int16 *)v7, (unsigned __int64)(v5 - v7) >> 1, &v10);
          if ( v6 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v8 = (const unsigned __int16 *)&v7[2 * v10 + 2];
          if ( *((char *)a1 + 4) < (char)v1 )
          {
            v6 = UnalignedStringCchLengthW(v8, (unsigned __int64)(v5 - (char *)v8) >> 1, &v10);
            if ( v6 < 0 )
              return (const struct IDNETRESOURCE *)v1;
            v8 += v10 + 1;
          }
          if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
            v6 = UnalignedStringCchLengthW(v8, (unsigned __int64)(v5 - (char *)v8) >> 1, &v10);
        }
        if ( v6 >= 0 )
          return a1;
      }
    }
  }
  return (const struct IDNETRESOURCE *)v1;
}
