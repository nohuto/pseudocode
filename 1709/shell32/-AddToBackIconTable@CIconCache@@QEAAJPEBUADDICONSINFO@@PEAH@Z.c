/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180098F70
 * Callers:
 *     AddToBackIconTable @ 0x1800962E4 (AddToBackIconTable.c)
 * Callees:
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x18001A008 (-IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002EB28 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180098B18 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180098EA4 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18009BE54 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  CIconCache *v4; // r14
  unsigned int v6; // ebp
  __int16 v7; // ax
  int v8; // esi
  __int16 v9; // bx
  int v10; // eax
  __int16 v11; // bx
  const unsigned __int16 *v12; // r9
  int v13; // eax
  unsigned int v14; // eax
  int OriginalIconInfo; // eax
  int v17; // eax
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v19[520]; // [rsp+40h] [rbp-248h] BYREF
  int v20; // [rsp+248h] [rbp-40h]
  int v21; // [rsp+24Ch] [rbp-3Ch]

  v4 = g_pIconCache;
  v6 = -2147467259;
  v7 = CRecoveryTable::ConvertGILtoRE(*((_DWORD *)a2 + 8));
  v8 = *a3;
  v9 = v7;
  if ( *a3 < 0 )
  {
    if ( (*((_BYTE *)a2 + 32) & 8) == 0 || (*((_BYTE *)a2 + 32) & 0x20) != 0 )
    {
      v10 = *((_DWORD *)a2 + 6);
      v11 = v9 | 1;
      v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
    }
    else
    {
      OriginalIconInfo = IconCache_GetOriginalIconInfo(*(HICON *)a2, (struct ORIGINALICONINFO *)v19);
      if ( OriginalIconInfo != 1 )
      {
        if ( OriginalIconInfo == 2 )
        {
          v8 = v20;
        }
        else
        {
          v17 = SHFullIDListFromFolderAndRelativeItem(
                  *((IUnknown **)a2 + 5),
                  *((const struct _ITEMIDLIST_RELATIVE **)a2 + 6),
                  (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          v6 = v17;
          if ( v17 < 0 )
          {
            if ( v17 != -2147024882 )
            {
              v13 = CIconCache::AddSparseIcon(v4, a2, 1, 0LL, 0, v9 | 3u);
              goto LABEL_5;
            }
          }
          else
          {
            v8 = CIconCache::AddSparseIcon(v4, a2, 1, (const unsigned __int16 *)pv, *((_DWORD *)a2 + 7), v9 | 2u);
            CoTaskMemFree(pv);
          }
        }
LABEL_6:
        if ( v8 < 0 )
          return v6;
        goto LABEL_7;
      }
      v11 = v9 | 1;
      if ( v21 )
        v11 |= 0x10u;
      v10 = v20;
      v12 = (const unsigned __int16 *)v19;
    }
    v13 = CIconCache::AddSparseIcon(v4, a2, 1, v12, v10, v11);
LABEL_5:
    v8 = v13;
    goto LABEL_6;
  }
LABEL_7:
  *a3 = v8;
  v14 = *((_DWORD *)a2 + 8);
  if ( (v14 & 0x10) != 0 )
    return 0;
  else
    return (unsigned int)CIconCache::AddToIconTable(
                           (struct _HashTable ***)v4,
                           (CIconCache *)((char *)v4 + 24),
                           *((const unsigned __int16 **)a2 + 2),
                           *((_DWORD *)a2 + 6),
                           v14,
                           v8);
}
