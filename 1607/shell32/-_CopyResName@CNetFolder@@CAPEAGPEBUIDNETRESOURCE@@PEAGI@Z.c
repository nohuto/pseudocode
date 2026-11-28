/*
 * XREFs of ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184BE0
 * Callers:
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016AA1C (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x18016AA8C (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019F7C0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180258708 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803D4800 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D5700 (-_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D63B0 (-_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x180127D9C (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 */

unsigned __int16 *__fastcall CNetFolder::_CopyResName(const struct IDNETRESOURCE *a1, unsigned __int16 *a2)
{
  char v4; // r10
  __int64 v5; // rax
  const CHAR *v6; // rsi
  char *v7; // rbx
  unsigned __int64 v8; // rdx
  signed __int64 v9; // rcx
  const CHAR *v10; // rax
  int v11; // r9d
  unsigned __int64 v12; // rdx
  const unsigned __int16 *v13; // r11
  unsigned __int64 v14; // rdx
  signed __int64 v15; // rcx
  const unsigned __int16 *v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  signed __int64 v19; // rcx
  const unsigned __int16 *v20; // rdx
  unsigned __int64 v21; // rax
  char v22; // al
  __int64 v24; // r11
  const unsigned __int16 *v25; // r11
  __int64 v26; // r11
  __int64 v27; // rcx
  __int64 v28; // rdx
  const CHAR *v29; // rdx
  __int64 v30; // r8
  unsigned __int64 v31; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0;
  if ( a1 )
  {
    v4 = *((_BYTE *)a1 + 4);
    v5 = v4 < 0 ? 2LL : 0LL;
    v6 = (char *)a1 + 5;
    v7 = (char *)a1 + *(unsigned __int16 *)a1 - v5;
    if ( v7 > (char *)a1 + 5 )
    {
      v8 = v7 - v6;
      if ( a1 == (const struct IDNETRESOURCE *)-5LL || v8 > 0x7FFFFFFF )
        goto LABEL_42;
      v9 = v7 - v6;
      v10 = v6;
      v11 = 0;
      if ( !v8 )
        goto LABEL_41;
      while ( *v10 )
      {
        ++v10;
        if ( !--v9 )
          goto LABEL_41;
      }
      if ( v9 )
      {
        v12 = v8 - v9;
      }
      else
      {
LABEL_41:
        v11 = -2147024809;
        v12 = 0LL;
      }
      v31 = v12;
      if ( v11 < 0 )
      {
LABEL_42:
        v31 = 0LL;
      }
      else
      {
        v13 = (const unsigned __int16 *)&v6[v12 + 1];
        if ( v4 < 0 )
        {
          v14 = v7 - (char *)v13;
          if ( !v13 || v14 > 0x7FFFFFFF )
            goto LABEL_44;
          v15 = v7 - (char *)v13;
          v16 = v13;
          v11 = 0;
          if ( !v14 )
            goto LABEL_43;
          while ( *(_BYTE *)v16 )
          {
            v16 = (const unsigned __int16 *)((char *)v16 + 1);
            if ( !--v15 )
              goto LABEL_43;
          }
          if ( v15 )
          {
            v17 = v14 - v15;
          }
          else
          {
LABEL_43:
            v11 = -2147024809;
            v17 = 0LL;
          }
          v31 = v17;
          if ( v11 < 0 )
          {
LABEL_44:
            v31 = 0LL;
            return a2;
          }
          v13 = (const unsigned __int16 *)((char *)v13 + v17 + 1);
        }
        if ( (v4 & 0x40) != 0 )
        {
          v18 = v7 - (char *)v13;
          if ( !v13 || v18 > 0x7FFFFFFF )
            goto LABEL_47;
          v19 = v7 - (char *)v13;
          v20 = v13;
          v11 = 0;
          if ( !v18 )
            goto LABEL_40;
          while ( *(_BYTE *)v20 )
          {
            v20 = (const unsigned __int16 *)((char *)v20 + 1);
            if ( !--v19 )
              goto LABEL_40;
          }
          if ( v19 )
          {
            v21 = v18 - v19;
          }
          else
          {
LABEL_40:
            v11 = -2147024809;
            v21 = 0LL;
          }
          v31 = v21;
          if ( v11 < 0 )
          {
LABEL_47:
            v31 = 0LL;
            return a2;
          }
          v13 = (const unsigned __int16 *)((char *)v13 + v21 + 1);
        }
        if ( (v4 & 0x10) != 0 )
        {
          v11 = UnalignedStringCchLengthW(v13, (unsigned __int64)(v7 - (char *)v13) >> 1, &v31);
          if ( v11 < 0 )
            return a2;
          v25 = (const unsigned __int16 *)(v24 + 2 * v31 + 2);
          if ( *((char *)a1 + 4) < 0 )
          {
            v11 = UnalignedStringCchLengthW(v25, (unsigned __int64)(v7 - (char *)v25) >> 1, &v31);
            if ( v11 < 0 )
              return a2;
            v25 = (const unsigned __int16 *)(v26 + 2 * v31 + 2);
          }
          if ( (*((_BYTE *)a1 + 4) & 0x40) != 0 )
            v11 = UnalignedStringCchLengthW(v25, (unsigned __int64)(v7 - (char *)v25) >> 1, &v31);
        }
        if ( v11 >= 0 )
        {
          v22 = *((_BYTE *)a1 + 4);
          if ( (v22 & 0x10) != 0 )
          {
            v27 = -1LL;
            v28 = -1LL;
            do
              ++v28;
            while ( v6[v28] );
            v29 = &v6[v28 + 1];
            if ( v22 < 0 )
            {
              v30 = -1LL;
              do
                ++v30;
              while ( v29[v30] );
              v29 += v30 + 1;
            }
            if ( (v22 & 0x40) != 0 )
            {
              do
                ++v27;
              while ( v29[v27] );
              v29 += v27 + 1;
            }
            ualstrcpynW(a2, v29);
          }
          else
          {
            SHAnsiToUnicode(v6, a2, 260);
          }
        }
      }
    }
  }
  return a2;
}
