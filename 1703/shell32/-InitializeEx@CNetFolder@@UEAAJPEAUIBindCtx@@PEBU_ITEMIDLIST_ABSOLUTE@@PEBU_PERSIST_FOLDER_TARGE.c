/*
 * XREFs of ?InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1801969E0
 * Callers:
 *     ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180107B50 (-Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z @ 0x1800B4EA0 (-Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CNetFolder::InitializeEx(
        CNetFolder *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  const struct _ITEMIDLIST_ABSOLUTE *pidlTargetFolder; // rbx
  WCHAR *szNetworkProvider; // rsi
  bool v9; // zf
  const WCHAR *psz; // rax
  const WCHAR *v11; // rcx
  int v12; // ebp
  LPWSTR ppwsz; // [rsp+30h] [rbp-38h] BYREF

  pidlTargetFolder = 0LL;
  if ( !a4 || (szNetworkProvider = a4->szNetworkProvider, !a4->szNetworkProvider[0]) )
    szNetworkProvider = 0LL;
  v9 = *((_DWORD *)this + 32) == 2;
  psz = 0LL;
  ppwsz = 0LL;
  if ( v9 )
  {
    v11 = (const WCHAR *)*((_QWORD *)this + 15);
    if ( v11 )
    {
      v12 = SHStrDupW(v11, &ppwsz);
      if ( v12 < 0 )
        goto LABEL_11;
      psz = ppwsz;
    }
  }
  if ( a4 )
    pidlTargetFolder = (const struct _ITEMIDLIST_ABSOLUTE *)a4->pidlTargetFolder;
  v12 = CNetFolder::Initialize(
          (CNetFolder *)((char *)this + 8),
          a3,
          pidlTargetFolder,
          *((_DWORD *)this + 32),
          psz,
          szNetworkProvider);
LABEL_11:
  CoTaskMemFree(ppwsz);
  return (unsigned int)v12;
}
