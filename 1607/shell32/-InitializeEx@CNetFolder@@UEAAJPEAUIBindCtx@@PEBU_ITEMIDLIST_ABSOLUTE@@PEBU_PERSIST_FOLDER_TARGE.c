/*
 * XREFs of ?InitializeEx@CNetFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1802588D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z @ 0x18016C880 (-Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
  const unsigned __int16 *v10; // rax
  const WCHAR *v11; // rcx
  HRESULT v12; // ebp
  LPWSTR ppwsz; // [rsp+30h] [rbp-38h] BYREF

  pidlTargetFolder = 0LL;
  if ( !a4 || (szNetworkProvider = a4->szNetworkProvider, !a4->szNetworkProvider[0]) )
    szNetworkProvider = 0LL;
  v9 = *((_DWORD *)this + 32) == 2;
  v10 = 0LL;
  ppwsz = 0LL;
  if ( v9 )
  {
    v11 = (const WCHAR *)*((_QWORD *)this + 15);
    if ( v11 )
    {
      v12 = SHStrDupW(v11, &ppwsz);
      if ( v12 < 0 )
        goto LABEL_11;
      v10 = ppwsz;
    }
  }
  if ( a4 )
    pidlTargetFolder = (const struct _ITEMIDLIST_ABSOLUTE *)a4->pidlTargetFolder;
  v12 = CNetFolder::Initialize(
          (CNetFolder *)((char *)this + 8),
          a3,
          pidlTargetFolder,
          *((_DWORD *)this + 32),
          v10,
          szNetworkProvider);
LABEL_11:
  CoTaskMemFree(ppwsz);
  return (unsigned int)v12;
}
