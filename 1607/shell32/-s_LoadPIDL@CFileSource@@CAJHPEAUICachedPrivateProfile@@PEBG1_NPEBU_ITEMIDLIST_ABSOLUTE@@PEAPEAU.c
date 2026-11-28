/*
 * XREFs of ?s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x18055A634
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x18055A41C (-s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 * Callees:
 *     ILFree @ 0x18005C1C0 (ILFree.c)
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ILLoadFromStreamEx @ 0x1802DFD50 (ILLoadFromStreamEx.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x18055A738 (-s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CFileSource::s_LoadPIDL(
        __int64 a1,
        struct ICachedPrivateProfile *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        const ITEMIDLIST *pidl1,
        const ITEMIDLIST *pidl,
        bool *a8)
{
  LPITEMIDLIST *ppidl; // rdi
  bool *v10; // rbx
  int v13; // ecx
  HRESULT v14; // ebx
  LPITEMIDLIST v15; // rax
  struct _ITEMIDLIST_ABSOLUTE **v16; // rcx
  __int16 v18; // [rsp+20h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  ppidl = (LPITEMIDLIST *)pidl;
  v10 = a8;
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  if ( v10 )
    *v10 = 1;
  v18 = 66;
  if ( (*(int (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, const unsigned __int16 *, __int64, __int16, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
         a2,
         a3,
         a4,
         1LL,
         v18,
         &pvar) < 0 )
  {
    return (unsigned int)CFileSource::s_LoadPIDLFromPath(v13, a2, a3, a4, a5, ppidl, v10);
  }
  else
  {
    v14 = ILLoadFromStreamEx(pvar.pStream, (LPITEMIDLIST *)&pidl);
    if ( v14 >= 0 )
    {
      v15 = ILCombine(pidl1, pidl);
      v16 = (struct _ITEMIDLIST_ABSOLUTE **)pidl;
      *ppidl = v15;
      ILFree(v16);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v14;
}
