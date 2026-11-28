/*
 * XREFs of AssocCreateForDirectory @ 0x1801765EC
 * Callers:
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180175A70 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CQueryAssociations_CreateInstance @ 0x180095A70 (CQueryAssociations_CreateInstance.c)
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x1800D28C0 (-SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z.c)
 *     ?Release@CDirectoryAssocList@@UEAAKXZ @ 0x180176850 (-Release@CDirectoryAssocList@@UEAAKXZ.c)
 *     ??0CDirectoryAssocList@@QEAA@PEBG_N@Z @ 0x1801768A0 (--0CDirectoryAssocList@@QEAA@PEBG_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateForDirectory(unsigned __int16 *a1, bool a2, __int64 a3, _QWORD *a4)
{
  CDirectoryAssocList *v8; // rax
  CDirectoryAssocList *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int Instance; // ebx
  struct IAssociationList *v13; // rdx
  __int64 (__fastcall *v14)(CAssocArray *, struct IAssociationList *); // rax
  int v15; // eax
  unsigned int (__fastcall *v16)(CDirectoryAssocList *__hidden); // rax
  CAssocArray *v18; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = (CDirectoryAssocList *)operator new(0x268uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
    v9 = CDirectoryAssocList::CDirectoryAssocList(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    Instance = CQueryAssociations_CreateInstance(v11, v10, (void **)&v18);
    if ( Instance >= 0 )
    {
      v13 = (CDirectoryAssocList *)((char *)v9 + 16);
      v14 = *(__int64 (__fastcall **)(CAssocArray *, struct IAssociationList *))(*(_QWORD *)v18 + 24LL);
      v15 = v14 == CAssocArray::SetList ? CAssocArray::SetList(v18, v13) : v14(v18, v13);
      Instance = v15;
      if ( v15 >= 0 )
        Instance = (**(__int64 (__fastcall ***)(CAssocArray *, __int64, _QWORD *))v18)(v18, a3, a4);
    }
    v16 = *(unsigned int (__fastcall **)(CDirectoryAssocList *__hidden))(*(_QWORD *)v9 + 16LL);
    if ( v16 == CDirectoryAssocList::Release )
      CDirectoryAssocList::Release(v9);
    else
      v16(v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
