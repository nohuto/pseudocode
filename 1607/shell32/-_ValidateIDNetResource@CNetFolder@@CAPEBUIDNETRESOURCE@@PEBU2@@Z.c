/*
 * XREFs of ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x18017EB30
 * Callers:
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016A77C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18017EAC4 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019F7C0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x180127D9C (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolder::_ValidateIDNetResource(const struct IDNETRESOURCE *a1)
{
  __int64 v1; // rbx
  char *v3; // r8
  char v4; // bp
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE *v8; // rax
  int v9; // r10d
  unsigned __int64 v10; // rdx
  const unsigned __int16 *v11; // r11
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rcx
  const unsigned __int16 *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  signed __int64 v17; // rcx
  const unsigned __int16 *v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v21; // r11
  const unsigned __int16 *v22; // r11
  __int64 v23; // r11
  unsigned __int64 v24; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (char *)a1 + 5;
    v4 = *((_BYTE *)a1 + 4);
    v5 = (char *)a1 + *(unsigned __int16 *)a1 - (unsigned __int64)(v4 < 0 ? 2 : 0);
    if ( v5 > (char *)a1 + 5 )
    {
      v6 = v5 - v3;
      if ( a1 == (const struct IDNETRESOURCE *)-5LL || v6 > 0x7FFFFFFF )
        goto LABEL_42;
      v7 = v5 - v3;
      v8 = v3;
      v9 = 0;
      if ( !v6 )
        goto LABEL_45;
      while ( *v8 )
      {
        ++v8;
        if ( !--v7 )
          goto LABEL_45;
      }
      if ( v7 )
      {
        v10 = v6 - v7;
        v24 = v10;
      }
      else
      {
LABEL_45:
        v9 = -2147024809;
        v24 = 0LL;
        v10 = 0LL;
      }
      if ( v9 < 0 )
      {
LABEL_42:
        v24 = 0LL;
        return (const struct IDNETRESOURCE *)v1;
      }
      v11 = (const unsigned __int16 *)&v3[v10 + 1];
      if ( v4 < 0 )
      {
        v12 = v5 - (char *)v11;
        if ( !v11 || v12 > 0x7FFFFFFF )
          goto LABEL_43;
        v13 = v5 - (char *)v11;
        v14 = v11;
        v9 = 0;
        if ( !v12 )
          goto LABEL_47;
        while ( *(_BYTE *)v14 )
        {
          v14 = (const unsigned __int16 *)((char *)v14 + 1);
          if ( !--v13 )
            goto LABEL_47;
        }
        if ( v13 )
        {
          v15 = v12 - v13;
          v24 = v15;
        }
        else
        {
LABEL_47:
          v9 = -2147024809;
          v24 = 0LL;
          v15 = 0LL;
        }
        if ( v9 < 0 )
        {
LABEL_43:
          v24 = 0LL;
          return (const struct IDNETRESOURCE *)v1;
        }
        v11 = (const unsigned __int16 *)((char *)v11 + v15 + 1);
      }
      if ( (v4 & 0x40) != 0 )
      {
        v16 = v5 - (char *)v11;
        if ( !v11 || v16 > 0x7FFFFFFF )
          goto LABEL_44;
        v17 = v5 - (char *)v11;
        v18 = v11;
        v9 = 0;
        if ( !v16 )
          goto LABEL_50;
        while ( *(_BYTE *)v18 )
        {
          v18 = (const unsigned __int16 *)((char *)v18 + 1);
          if ( !--v17 )
            goto LABEL_50;
        }
        if ( v17 )
        {
          v19 = v16 - v17;
          v24 = v19;
        }
        else
        {
LABEL_50:
          v9 = -2147024809;
          v24 = 0LL;
          v19 = 0LL;
        }
        if ( v9 < 0 )
        {
LABEL_44:
          v24 = 0LL;
          return (const struct IDNETRESOURCE *)v1;
        }
        v11 = (const unsigned __int16 *)((char *)v11 + v19 + 1);
      }
      if ( (v4 & 0x10) != 0 )
      {
        v9 = UnalignedStringCchLengthW(v11, (unsigned __int64)(v5 - (char *)v11) >> 1, &v24);
        if ( v9 < 0 )
          return (const struct IDNETRESOURCE *)v1;
        v22 = (const unsigned __int16 *)(v21 + 2 * v24 + 2);
        if ( *((char *)a1 + 4) < 0 )
        {
          v9 = UnalignedStringCchLengthW(v22, (unsigned __int64)(v5 - (char *)v22) >> 1, &v24);
          if ( v9 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v22 = (const unsigned __int16 *)(v23 + 2 * v24 + 2);
        }
        if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
          v9 = UnalignedStringCchLengthW(v22, (unsigned __int64)(v5 - (char *)v22) >> 1, &v24);
      }
      if ( v9 >= 0 )
        return a1;
    }
  }
  return (const struct IDNETRESOURCE *)v1;
}
