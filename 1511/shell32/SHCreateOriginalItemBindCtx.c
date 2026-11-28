/*
 * XREFs of SHCreateOriginalItemBindCtx @ 0x1800B8784
 * Callers:
 *     GetUnaliasedItem @ 0x1801058E0 (GetUnaliasedItem.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803BC030 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1804F1444 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     MarkItemAsSimple @ 0x1800B8B80 (MarkItemAsSimple.c)
 *     GetFileAttributesFromSFGAOFlags @ 0x1800B90A4 (GetFileAttributesFromSFGAOFlags.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall SHCreateOriginalItemBindCtx(
        __int64 a1,
        IShellFolder *a2,
        const ITEMIDLIST *a3,
        __int64 a4,
        int a5,
        struct IBindCtx **a6)
{
  HRESULT v6; // esi
  struct IBindCtx *v7; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  struct _WIN32_FIND_DATAW v13; // [rsp+50h] [rbp-B0h] BYREF

  *a6 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)SecuritySet);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)SecuritySet + 48LL))(
           *(_QWORD *)SecuritySet,
           1614807040LL,
           &v10);
    if ( v6 >= 0 )
    {
      memset_0(&v13, 0, sizeof(v13));
      v13.dwFileAttributes = GetFileAttributesFromSFGAOFlags(v10);
      v6 = _CreateFileSysBindCtx(0LL, &v13, a6);
      if ( v6 >= 0 )
      {
        v7 = *a6;
        v11[1] = 0;
        v11[0] = 16;
        v12 = 4096LL;
        v6 = ((__int64 (__fastcall *)(struct IBindCtx *, _DWORD *))v7->lpVtbl->SetBindOptions)(v7, v11);
        if ( v6 < 0 )
          goto LABEL_11;
        if ( !a5 )
          v6 = MarkItemAsSimple(*(_QWORD *)SecuritySet);
        if ( v6 < 0
          || (v6 = ((__int64 (__fastcall *)(_QWORD, const unsigned __int16 *, _QWORD))(*a6)->lpVtbl->RegisterObjectParam)(
                     *a6,
                     L"ParseOriginalItem",
                     *(_QWORD *)SecuritySet),
              v6 < 0) )
        {
LABEL_11:
          ((void (__fastcall *)(_QWORD))(*a6)->lpVtbl->Release)(*a6);
          *a6 = 0LL;
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)v6;
}
