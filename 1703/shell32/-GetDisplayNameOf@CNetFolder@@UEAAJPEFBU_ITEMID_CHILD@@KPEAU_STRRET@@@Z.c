/*
 * XREFs of ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180107960
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180010498 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1800B4924 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B504C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18019660C (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180196738 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     PathGetPathDisplayName @ 0x180234A00 (PathGetPathDisplayName.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344688 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::GetDisplayNameOf(
        CNetFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  __int64 v5; // rdx
  unsigned int v6; // r8d
  const struct IDNETRESOURCE *v7; // r9
  signed int v8; // ebx
  int PathForItem; // eax
  const WCHAR *v11; // rcx
  char *FileNameW; // rax
  LPCWSTR psz; // [rsp+20h] [rbp-E0h] BYREF
  LPWSTR NameBuffer; // [rsp+28h] [rbp-D8h] BYREF
  enum _NETSETUP_JOIN_STATUS BufferType[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF

  if ( a2 && *(_WORD *)a2 || *((_DWORD *)this + 34) )
  {
    v7 = CNetFolder::_IsValidID(a2);
    v8 = v7 == 0LL ? 0x80070057 : 0;
    if ( v7 )
    {
      if ( (v6 & 0x8000) != 0 )
      {
        if ( (v6 & 1) != 0 || (v6 & 0x4000) != 0 && (*((_BYTE *)v7 + 2) & 0xF) == 7 )
        {
          CNetFolder::_CopyResName(v7, pszPath, v6);
          FileNameW = (char *)PathFindFileNameW(pszPath);
          PathForItem = StringCchCopyW((char *)v16, 260LL, FileNameW);
        }
        else
        {
          PathForItem = CNetFolder::_GetPathForItem((CNetFolder *)(v5 - 48), v7, v16, (unsigned int)v7);
        }
      }
      else if ( (v6 & 1) != 0 || *((char *)v7 + 2) >= 0 )
      {
        PathForItem = CNetFolder::_GetDisplayName((CNetFolder *)(v5 - 48), v7, v16, (unsigned int)v7);
      }
      else
      {
        CNetFolder::_GetPathForShare((const WCHAR **)(v5 - 48), v7, (char *)pszPath);
        PathForItem = PathGetPathDisplayName(pszPath, v16, 260LL);
      }
      v8 = PathForItem;
      if ( PathForItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v16, &a4->pOleStr);
      }
    }
  }
  else
  {
    v8 = 1;
    if ( !NetGetJoinInformation(0LL, &NameBuffer, BufferType) )
    {
      if ( (unsigned int)(BufferType[0] - 2) <= 1 )
      {
        v8 = SHFormatResMessageArgAlloc((__int64)g_hinst, 30994LL, (__int64)&psz, NameBuffer);
        if ( v8 >= 0 )
        {
          v11 = psz;
          a4->uType = 0;
          v8 = SHStrDupW(v11, &a4->pOleStr);
          LocalFree((HLOCAL)psz);
        }
      }
      NetApiBufferFree(NameBuffer);
    }
  }
  return (unsigned int)v8;
}
