/*
 * XREFs of ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x1800B4B6C
 * Callers:
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4D00 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18019660C (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1801966D0 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x18034249C (BindCtx_RegisterObjectParam_6.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344688 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z @ 0x180347384 (-s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z.c)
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
  unsigned int v18; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v19; // rax
  unsigned int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // r8
  struct _GUID *v23; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[260]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v26[260]; // [rsp+260h] [rbp+160h] BYREF
  int v27; // [rsp+468h] [rbp+368h]
  int v28; // [rsp+46Ch] [rbp+36Ch]
  unsigned __int16 v29[264]; // [rsp+470h] [rbp+370h] BYREF
  unsigned __int16 v30[264]; // [rsp+680h] [rbp+580h] BYREF

  v7 = *((_BYTE *)a3 + 2);
  v23 = a6;
  if ( v7 < 0 )
  {
    memset_0(v25, 0, 0x418uLL);
    v27 = 16;
    v19 = a4;
    if ( a5 )
      v19 = a5;
    v28 = -1;
    v24 = v19;
    CNetFolder::_GetPathForItem(this, a3, v25, v18);
    CNetFolder::_GetProvider(this, a3, v26, v20);
    v23 = 0LL;
    if ( (*((_BYTE *)a3 + 4) & 0x20) != 0 && (int)BindCtx_RegisterObjectParam_6(a2, v21, v22, &v23) >= 0 )
      a2 = v23;
    v16 = CFSFolder_CreateFolder(0LL, a2, a4, &v24, a6, a7);
    SafeRelease<IBindCtx>((CThreadBindCtx **)&v23);
  }
  else
  {
    v12 = *((_BYTE *)a3 + 4) & 0x20;
    Provider = CNetFolder::_GetProvider(this, a3, v29, (unsigned int)a4);
    v15 = CNetFolder::_CopyResName(a3, v30, v14);
    return (unsigned int)CNetFolder::s_CreateAndInit(a4, a5, v12, v7 & 0xF, v15, Provider, v23, a7);
  }
  return v16;
}
