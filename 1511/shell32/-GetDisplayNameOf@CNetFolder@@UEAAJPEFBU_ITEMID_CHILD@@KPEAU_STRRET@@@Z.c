/*
 * XREFs of ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801646F0
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18003D6D4 (SHFormatResMessageArgAlloc.c)
 *     IsSelf @ 0x18009319C (IsSelf.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1800C67D8 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6F7C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18021C1F8 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18021C324 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     PathGetPathDisplayName @ 0x1802831D0 (PathGetPathDisplayName.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180330A28 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::GetDisplayNameOf(CNetFolder *this, WCHAR *a2, __int64 a3, struct _STRRET *a4)
{
  int v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *v6; // r9
  __int64 v7; // r10
  const struct IDNETRESOURCE *v8; // rax
  unsigned int v9; // r8d
  __int64 v10; // r10
  int PathForItem; // eax
  const WCHAR *v13; // rcx
  char *FileNameW; // rax
  LPWSTR NameBuffer; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-D8h] BYREF
  enum _NETSETUP_JOIN_STATUS BufferType[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v18[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF

  NameBuffer = a2;
  v5 = 1;
  if ( (unsigned int)IsSelf(1, &NameBuffer) && !*(_DWORD *)(v7 + 136) )
  {
    if ( !NetGetJoinInformation(0LL, &NameBuffer, BufferType) )
    {
      if ( (unsigned int)(BufferType[0] - 2) <= 1 )
      {
        v5 = SHFormatResMessageArgAlloc((__int64)g_hinst, 30994LL, (__int64)&psz, NameBuffer);
        if ( v5 >= 0 )
        {
          v13 = psz;
          a4->uType = 0;
          v5 = SHStrDupW(v13, &a4->pOleStr);
          LocalFree((HLOCAL)psz);
        }
      }
      NetApiBufferFree(NameBuffer);
    }
  }
  else
  {
    v8 = CNetFolder::_IsValidID(v6);
    if ( v8 )
    {
      if ( (v9 & 0x8000) != 0 )
      {
        if ( (v9 & 1) != 0 || (v9 & 0x4000) != 0 && (*((_BYTE *)v8 + 2) & 0xF) == 7 )
        {
          CNetFolder::_CopyResName(v8, pszPath, v9);
          FileNameW = (char *)PathFindFileNameW(pszPath);
          PathForItem = StringCchCopyW((char *)v18, 260LL, FileNameW);
        }
        else
        {
          PathForItem = CNetFolder::_GetPathForItem((CNetFolder *)(v10 - 48), v8, v18, (unsigned int)v8);
        }
      }
      else if ( (v9 & 1) != 0 || *((char *)v8 + 2) >= 0 )
      {
        PathForItem = CNetFolder::_GetDisplayName((CNetFolder *)(v10 - 48), v8, v18, (unsigned int)v8);
      }
      else
      {
        CNetFolder::_GetPathForShare((const WCHAR **)(v10 - 48), v8, (char *)pszPath);
        PathForItem = PathGetPathDisplayName(pszPath, v18, 260LL);
      }
      v5 = PathForItem;
      if ( PathForItem >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v18, &a4->pOleStr);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v5;
}
