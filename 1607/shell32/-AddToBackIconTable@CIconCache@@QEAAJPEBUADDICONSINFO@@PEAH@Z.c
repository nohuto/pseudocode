/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800C12F0
 * Callers:
 *     AddToBackIconTable @ 0x1800C42F8 (AddToBackIconTable.c)
 * Callees:
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x1800113D0 (-IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002B8A4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800C0E58 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800C121C (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800C2154 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  CIconCache *v3; // r14
  unsigned int v6; // ebp
  __int16 v7; // ax
  char v8; // cl
  int v9; // esi
  __int16 v10; // bx
  int v11; // eax
  __int16 v12; // bx
  const unsigned __int16 *v13; // r9
  int v14; // eax
  unsigned int v15; // eax
  int OriginalIconInfo; // eax
  int v18; // eax
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v20[520]; // [rsp+40h] [rbp-248h] BYREF
  int v21; // [rsp+248h] [rbp-40h]
  int v22; // [rsp+24Ch] [rbp-3Ch]

  v3 = g_pIconCache;
  v6 = -2147467259;
  v7 = CRecoveryTable::ConvertGILtoRE(*((_DWORD *)a2 + 8));
  v9 = *a3;
  v10 = v7;
  if ( *a3 < 0 )
  {
    if ( (v8 & 8) == 0 || (v8 & 0x20) != 0 )
    {
      v11 = *((_DWORD *)a2 + 6);
      v12 = v10 | 1;
      v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
    }
    else
    {
      OriginalIconInfo = IconCache_GetOriginalIconInfo(*(HICON *)a2, (struct ORIGINALICONINFO *)v20);
      if ( OriginalIconInfo != 1 )
      {
        if ( OriginalIconInfo == 2 )
        {
          v9 = v21;
        }
        else
        {
          v18 = SHFullIDListFromFolderAndRelativeItem(
                  *((IUnknown **)a2 + 5),
                  *((const struct _ITEMIDLIST_RELATIVE **)a2 + 6),
                  (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          v6 = v18;
          if ( v18 < 0 )
          {
            if ( v18 != -2147024882 )
            {
              v14 = CIconCache::AddSparseIcon(v3, a2, 1, 0LL, 0, v10 | 3u);
              goto LABEL_5;
            }
          }
          else
          {
            v9 = CIconCache::AddSparseIcon(v3, a2, 1, (const unsigned __int16 *)pv, *((_DWORD *)a2 + 7), v10 | 2u);
            CoTaskMemFree(pv);
          }
        }
LABEL_6:
        if ( v9 < 0 )
          return v6;
        goto LABEL_7;
      }
      v12 = v10 | 1;
      if ( v22 )
        v12 |= 0x10u;
      v11 = v21;
      v13 = (const unsigned __int16 *)v20;
    }
    v14 = CIconCache::AddSparseIcon(v3, a2, 1, v13, v11, v12);
LABEL_5:
    v9 = v14;
    goto LABEL_6;
  }
LABEL_7:
  *a3 = v9;
  v15 = *((_DWORD *)a2 + 8);
  if ( (v15 & 0x10) != 0 )
    return 0;
  else
    return (unsigned int)CIconCache::AddToIconTable(
                           (struct _HashTable ***)v3,
                           (CIconCache *)((char *)v3 + 24),
                           *((const unsigned __int16 **)a2 + 2),
                           *((_DWORD *)a2 + 6),
                           v15,
                           v9);
}
