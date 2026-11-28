/*
 * XREFs of ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z @ 0x1800C6D90
 * Callers:
 *     ?InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18021C540 (-InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGE.c)
 * Callees:
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?_InitInnerFolder@CNetFolder@@AEAAJXZ @ 0x18021C3C0 (-_InitInnerFolder@CNetFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CNetFolder::Initialize(
        CNetFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        LPCWSTR psz,
        LPCWSTR a6)
{
  HRESULT v8; // ebx

  *((_DWORD *)this + 30) = a4;
  if ( (unsigned int)Pidl_Set((char *)this + 80)
    && (*((_DWORD *)this + 24) = a3 != 0LL, (unsigned int)Pidl_Set((char *)this + 88)) )
  {
    v8 = 0;
    CoTaskMemFree(*((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
    CoTaskMemFree(*((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
    if ( !psz || (v8 = SHStrDupW(psz, (LPWSTR *)this + 14), v8 >= 0) )
    {
      if ( a6 )
        v8 = SHStrDupW(a6, (LPWSTR *)this + 13);
      if ( v8 >= 0 )
        return (unsigned int)CNetFolder::_InitInnerFolder((CNetFolder *)((char *)this - 64));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
