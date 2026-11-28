/*
 * XREFs of ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180340DF0
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001A478 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     PathGetPathDisplayName @ 0x180236400 (PathGetPathDisplayName.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803422BC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803428F4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180343148 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18034320C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180343BF0 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetDisplayNameOf(
        CNetFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  signed int v5; // ebx
  const WCHAR *v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // r8d
  const struct IDNETRESOURCE *v9; // r9
  int PathForItem; // eax
  char *FileNameW; // rax
  LPCWSTR psz; // [rsp+20h] [rbp-E0h] BYREF
  LPWSTR NameBuffer; // [rsp+28h] [rbp-D8h] BYREF
  enum _NETSETUP_JOIN_STATUS BufferType[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF

  if ( a2 && *(_WORD *)a2 || *((_DWORD *)this + 34) )
  {
    v9 = CNetFolder::_IsValidID(a2);
    v5 = v9 == 0LL ? 0x80070057 : 0;
    if ( v9 )
    {
      if ( (v8 & 0x8000) != 0 )
      {
        if ( (v8 & 1) != 0 || (v8 & 0x4000) != 0 && (*((_BYTE *)v9 + 2) & 0xF) == 7 )
        {
          CNetFolder::_CopyResName(v9, pszPath, v8);
          FileNameW = (char *)PathFindFileNameW(pszPath);
          PathForItem = StringCchCopyW((char *)v16, 260LL, FileNameW);
        }
        else
        {
          PathForItem = CNetFolder::_GetPathForItem((CNetFolder *)(v7 - 48), v9, v16, (unsigned int)v9);
        }
      }
      else if ( (v8 & 1) != 0 || *((char *)v9 + 2) >= 0 )
      {
        PathForItem = CNetFolder::_GetDisplayName((CNetFolder *)(v7 - 48), v9, v16, (unsigned int)v9);
      }
      else
      {
        CNetFolder::_GetPathForShare((CNetFolder *)(v7 - 48), v9, pszPath, (unsigned int)v9);
        PathForItem = PathGetPathDisplayName((__int64)pszPath, (char *)v16, 0x104u);
      }
      v5 = PathForItem;
      if ( PathForItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v16, &a4->pOleStr);
      }
    }
  }
  else
  {
    v5 = 1;
    if ( !NetGetJoinInformation(0LL, &NameBuffer, BufferType) )
    {
      if ( (unsigned int)(BufferType[0] - 2) <= 1 )
      {
        v5 = SHFormatResMessageArgAlloc((__int64)g_hinst, 30994LL, (__int64)&psz, NameBuffer);
        if ( v5 >= 0 )
        {
          v6 = psz;
          a4->uType = 0;
          v5 = SHStrDupW(v6, &a4->pOleStr);
          LocalFree((HLOCAL)psz);
        }
      }
      NetApiBufferFree(NameBuffer);
    }
  }
  return (unsigned int)v5;
}
