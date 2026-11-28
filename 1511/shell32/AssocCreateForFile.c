/*
 * XREFs of AssocCreateForFile @ 0x1800E08A0
 * Callers:
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E1AF0 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18045F8E4 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180460F00 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x18007E420 (-SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AssocCreateListForFile @ 0x1800E06B0 (AssocCreateListForFile.c)
 *     CQueryAssociations_CreateInstance @ 0x1800E07F0 (CQueryAssociations_CreateInstance.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocCreateForFile(LPCWSTR psz, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // r8
  int ListForFile; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(CAssocArray *, struct IAssociationList *); // rdi
  int v13; // eax
  CAssocArray *v15; // [rsp+20h] [rbp-20h] BYREF
  struct IAssociationList *v16; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
  ListForFile = AssocCreateListForFile(psz, a2, v8, (void **)&v16);
  if ( ListForFile >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    ListForFile = CQueryAssociations_CreateInstance(v11, v10, (void **)&v15);
    if ( ListForFile >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(CAssocArray *, struct IAssociationList *))(*(_QWORD *)v15 + 24LL);
      if ( v12 == CAssocArray::SetList )
        v13 = CAssocArray::SetList(v15, v16);
      else
        v13 = v12(v15, v16);
      ListForFile = v13;
      if ( v13 >= 0 )
        ListForFile = (**(__int64 (__fastcall ***)(CAssocArray *, __int64, _QWORD *))v15)(v15, a3, a4);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
  return (unsigned int)ListForFile;
}
