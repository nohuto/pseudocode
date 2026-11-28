/*
 * XREFs of ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x180428E10
 * Callers:
 *     ?GetOverlayIconIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x180420DE0 (-GetOverlayIconIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x180420E00 (-GetOverlayIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x18007058C (_GetIconOverlayManagerImpl.c)
 *     IconOverlayManagerInit @ 0x180070624 (IconOverlayManagerInit.c)
 *     IsSelf @ 0x18009319C (IsSelf.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x180423D5C (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     ?_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z @ 0x18042B33C (-_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z.c)
 */

__int64 __fastcall CFSFolder::_GetOverlayInfo(
        struct IShellFolder *this,
        const struct _ITEMID_CHILD *a2,
        int *a3,
        int a4)
{
  int IconOverlayManagerImpl; // esi
  struct IUnknown *v8; // rcx
  const ITEMIDLIST *v9; // r15
  unsigned int cb; // r15d
  struct IBindCtx *v11; // r8
  BOOL v12; // eax
  int v13; // r14d
  __int64 *v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  BOOL v19[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v20[528]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0;
  *(_QWORD *)v19 = a2;
  IconOverlayManagerImpl = 1;
  v9 = CFSFolder::_IsValidID((CFSFolder *)this, a2);
  if ( v9 || !a2 )
  {
    if ( (unsigned int)IconOverlayManagerInit(v8) )
    {
      IconOverlayManagerImpl = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMID_CHILD *, _BYTE *, __int64))this[39].lpVtbl->GetAttributesOf)(
                                 &this[39],
                                 a2,
                                 v20,
                                 260LL);
      if ( IconOverlayManagerImpl >= 0 )
      {
        if ( (unsigned int)IsSelf(1, v19) )
          cb = CFSFolder::_Attributes((CFSFolder *)this);
        else
          cb = v9[4].mkid.cb;
        if ( (unsigned int)IsSelf(1, v19) )
        {
          v12 = 0;
        }
        else
        {
          v19[0] = 0;
          _GetAttributesFromFolderAndIDList(this + 6, (const ITEMIDLIST *)a2, v11, 0x10000, (unsigned int *)v19);
          v12 = v19[0];
        }
        if ( (v12 & 0x10000) != 0 )
        {
          v13 = 1;
        }
        else
        {
          v13 = -1;
          if ( CFSFolder::_IsOfflineAndRemote((CFSFolder *)this, cb) )
            v13 = 2;
        }
        IconOverlayManagerImpl = GetIconOverlayManagerImpl(1, v19);
        if ( IconOverlayManagerImpl >= 0 )
        {
          v14 = *(__int64 **)v19;
          v15 = **(_QWORD **)v19;
          if ( v13 == -1 )
            v16 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, int *, int))(v15 + 24))(
                    *(_QWORD *)v19,
                    v20,
                    cb,
                    a3,
                    a4);
          else
            v16 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD, int *, int, int))(v15 + 32))(
                    *(_QWORD *)v19,
                    v20,
                    cb,
                    a3,
                    a4,
                    v13);
          IconOverlayManagerImpl = v16;
          (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
        }
      }
    }
  }
  return (unsigned int)IconOverlayManagerImpl;
}
