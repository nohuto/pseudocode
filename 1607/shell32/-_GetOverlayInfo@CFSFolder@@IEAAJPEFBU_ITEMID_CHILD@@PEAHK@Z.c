/*
 * XREFs of ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1801735C0
 * Callers:
 *     ?GetOverlayIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1801717A0 (-GetOverlayIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIconIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043BBD0 (-GetOverlayIconIndex@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x180029A8C (_GetIconOverlayManagerImpl.c)
 *     IconOverlayManagerInit @ 0x180029B14 (IconOverlayManagerInit.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x1800FDC50 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x1800FDF30 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z @ 0x1801734E4 (-_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1801742B4 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetOverlayInfo(
        IShellFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _HIDDENITEMID *a3,
        unsigned int a4)
{
  int IconOverlayManagerImpl; // edi
  struct IUnknown *v9; // rcx
  const struct IDFOLDER *v10; // rbp
  CFSFolder *v11; // rcx
  __int64 (__fastcall *GetAttributesOf)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int); // rax
  int v13; // eax
  struct IBindCtx *v14; // r8
  unsigned int v15; // ebp
  __int64 v16; // rax
  bool IsOfflineAndRemote; // al
  int v18; // esi
  CFSIconOverlayManager *v19; // rbx
  __int64 v20; // rax
  int (__fastcall *v21)(CFSIconOverlayManager *, const unsigned __int16 *, unsigned int, int *, unsigned int); // rax
  int FileOverlayInfo; // eax
  __int64 (__fastcall *v23)(CFSIconOverlayManager *); // rax
  CFSIconOverlayManager *v25; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int16 v26[264]; // [rsp+50h] [rbp-258h] BYREF

  *(_DWORD *)a3 = 0;
  IconOverlayManagerImpl = 1;
  v10 = CFSFolder::_IsValidID((CFSFolder *)this, a2, a3);
  if ( v10 || !a2 )
  {
    if ( (unsigned int)IconOverlayManagerInit(v9) )
    {
      v11 = (CFSFolder *)&this[39];
      GetAttributesOf = (__int64 (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int))this[39].lpVtbl->GetAttributesOf;
      v13 = GetAttributesOf == CFSFolder::GetPathForItem
          ? CFSFolder::GetPathForItem(v11, a2, v26, 0x104u)
          : GetAttributesOf(v11, a2, v26, 260u);
      IconOverlayManagerImpl = v13;
      if ( v13 >= 0 )
      {
        if ( a2 && *(_WORD *)a2 )
          v15 = *((unsigned __int16 *)v10 + 6);
        else
          v15 = CFSFolder::_Attributes((CFSFolder *)this);
        if ( a2 && *(_WORD *)a2 )
          v16 = SHGetAttributesWithBindCtx(this + 6, a2, v14, 0x10000);
        else
          LODWORD(v16) = 0;
        if ( (v16 & 0x10000) != 0 )
        {
          v18 = 1;
        }
        else
        {
          IsOfflineAndRemote = CFSFolder::_IsOfflineAndRemote((CFSFolder *)this, v15);
          v18 = -1;
          if ( IsOfflineAndRemote )
            v18 = 2;
        }
        IconOverlayManagerImpl = GetIconOverlayManagerImpl(1, &v25);
        if ( IconOverlayManagerImpl >= 0 )
        {
          v19 = v25;
          v20 = *(_QWORD *)v25;
          if ( v18 == -1 )
          {
            v21 = *(int (__fastcall **)(CFSIconOverlayManager *, const unsigned __int16 *, unsigned int, int *, unsigned int))(v20 + 24);
            if ( v21 == CFSIconOverlayManager::GetFileOverlayInfo )
              FileOverlayInfo = CFSIconOverlayManager::GetFileOverlayInfo(v25, v26, v15, (int *)a3, a4);
            else
              FileOverlayInfo = v21(v25, v26, v15, (int *)a3, a4);
          }
          else
          {
            FileOverlayInfo = (*(__int64 (__fastcall **)(CFSIconOverlayManager *, unsigned __int16 *, _QWORD, const struct _HIDDENITEMID *, unsigned int, int))(v20 + 32))(
                                v25,
                                v26,
                                v15,
                                a3,
                                a4,
                                v18);
          }
          IconOverlayManagerImpl = FileOverlayInfo;
          v23 = *(__int64 (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)v19 + 16LL);
          if ( v23 == CFSIconOverlayManager::Release )
            CFSIconOverlayManager::Release(v19);
          else
            v23(v19);
        }
      }
    }
  }
  return (unsigned int)IconOverlayManagerImpl;
}
