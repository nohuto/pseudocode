/*
 * XREFs of ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x1800C6A28
 * Callers:
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6BD0 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x1800B6948 (BindCtx_RegisterObjectParam.c)
 *     CFSFolder_CreateFolder @ 0x1800C6EA0 (CFSFolder_CreateFolder.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18021C188 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18021C324 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180330A28 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z @ 0x180333724 (-s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CNetFolder::_CreateFolderForItem(
        CNetFolder *this,
        struct _GUID *a2,
        const struct IDNETRESOURCE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        struct _GUID *a6,
        void **a7)
{
  char v7; // r15
  int v12; // edi
  const unsigned __int16 *Provider; // rbx
  unsigned int v14; // r8d
  const unsigned __int16 *v15; // rax
  unsigned int v16; // ebx
  unsigned int v17; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v18; // rax
  unsigned int v19; // r9d
  struct _GUID *v21; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v22; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v23[260]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v24[260]; // [rsp+260h] [rbp+160h] BYREF
  int v25; // [rsp+468h] [rbp+368h]
  int v26; // [rsp+46Ch] [rbp+36Ch]
  unsigned __int16 v27[264]; // [rsp+470h] [rbp+370h] BYREF
  unsigned __int16 v28[264]; // [rsp+680h] [rbp+580h] BYREF

  v7 = *((_BYTE *)a3 + 2);
  v21 = a6;
  if ( v7 < 0 )
  {
    memset_0(v23, 0, 0x418uLL);
    v25 = 16;
    v18 = a4;
    if ( a5 )
      v18 = a5;
    v26 = -1;
    v22 = v18;
    CNetFolder::_GetPathForItem(this, a3, v23, v17);
    CNetFolder::_GetProvider(this, a3, v24, v19);
    v21 = 0LL;
    if ( (*((_BYTE *)a3 + 4) & 0x20) != 0
      && (int)BindCtx_RegisterObjectParam((IBindCtx *)a2, L"Enable Extended DAV Features", 0LL, (LPBC *)&v21) >= 0 )
    {
      a2 = v21;
    }
    v16 = CFSFolder_CreateFolder(a7, a2, a4, &v22, a6, a7);
    SafeRelease<IBindCtx>((CThreadBindCtx **)&v21);
  }
  else
  {
    v12 = *((_BYTE *)a3 + 4) & 0x20;
    Provider = CNetFolder::_GetProvider(this, a3, v27, (unsigned int)a4);
    v15 = CNetFolder::_CopyResName(a3, v28, v14);
    return (unsigned int)CNetFolder::s_CreateAndInit(a4, a5, v12, v7 & 0xF, v15, Provider, v21, a7);
  }
  return v16;
}
