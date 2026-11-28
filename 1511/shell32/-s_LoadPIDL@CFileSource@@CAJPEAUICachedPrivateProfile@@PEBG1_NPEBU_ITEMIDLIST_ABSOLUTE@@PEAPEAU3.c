/*
 * XREFs of ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x180582520
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x18058230C (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 * Callees:
 *     ILLoadFromStreamEx @ 0x18000B5F0 (ILLoadFromStreamEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x18058262C (-s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUT.c)
 */

__int64 __fastcall CFileSource::s_LoadPIDL(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        LPCITEMIDLIST pidl1,
        const ITEMIDLIST *pidl,
        bool *a7)
{
  LPITEMIDLIST *v7; // rsi
  bool *v9; // rdi
  HRESULT v13; // ebx
  LPITEMIDLIST v14; // rax
  LPITEMIDLIST v15; // rcx
  __int16 ppidl; // [rsp+20h] [rbp-58h]
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF

  v7 = (LPITEMIDLIST *)pidl;
  v9 = a7;
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  if ( v9 )
    *v9 = 1;
  ppidl = 66;
  if ( (*(int (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, const unsigned __int16 *, __int64, __int16, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         a3,
         1LL,
         ppidl,
         &pvar) < 0 )
  {
    return (unsigned int)CFileSource::s_LoadPIDLFromPath(a1, a2, a3, a4, v7, v9);
  }
  else
  {
    v13 = ILLoadFromStreamEx(pvar.pStream, (LPITEMIDLIST *)&pidl);
    if ( v13 >= 0 )
    {
      v14 = ILCombine(pidl1, pidl);
      v15 = (LPITEMIDLIST)pidl;
      *v7 = v14;
      CoTaskMemFree(v15);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v13;
}
