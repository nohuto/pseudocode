/*
 * XREFs of ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z @ 0x1800B4EA0
 * Callers:
 *     ?InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1801969E0 (-InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGE.c)
 * Callees:
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 *     ?_InitInnerFolder@CNetFolder@@AEAAJXZ @ 0x180196860 (-_InitInnerFolder@CNetFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CNetFolder::Initialize(
        CNetFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        LPCWSTR psz,
        LPCWSTR a6)
{
  HRESULT v9; // ebx

  *((_DWORD *)this + 30) = a4;
  if ( !(unsigned int)Pidl_Set((char *)this + 80, a2) )
    return (unsigned int)-2147024882;
  *((_DWORD *)this + 24) = a3 != 0LL;
  if ( !a3 )
    a3 = a2;
  if ( (unsigned int)Pidl_Set((char *)this + 88, a3) )
  {
    v9 = 0;
    CoTaskMemFree(*((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
    CoTaskMemFree(*((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
    if ( !psz || (v9 = SHStrDupW(psz, (LPWSTR *)this + 14), v9 >= 0) )
    {
      if ( a6 )
        v9 = SHStrDupW(a6, (LPWSTR *)this + 13);
      if ( v9 >= 0 )
        return (unsigned int)CNetFolder::_InitInnerFolder((CNetFolder *)((char *)this - 64));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
