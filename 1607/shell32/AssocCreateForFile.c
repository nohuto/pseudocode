/*
 * XREFs of AssocCreateForFile @ 0x180095984
 * Callers:
 *     ?_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180104050 (-_EnsureAssocArray@CFileExtension@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180175A70 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailCutoffFromType@@YAIPEBG@Z @ 0x18046D214 (-GetThumbnailCutoffFromType@@YAIPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CQueryAssociations_CreateInstance @ 0x180095A70 (CQueryAssociations_CreateInstance.c)
 *     AssocCreateListForFile @ 0x180095B44 (AssocCreateListForFile.c)
 *     ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x1800D28C0 (-SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateForFile(LPCWSTR psz, __int64 a2, __int64 a3, _QWORD *a4)
{
  int ListForFile; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(CAssocArray *__hidden, struct IAssociationList *); // rax
  int v11; // eax
  CAssocArray *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IAssociationList *ppv; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  ListForFile = AssocCreateListForFile(psz, (void **)&ppv);
  if ( ListForFile >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    ListForFile = CQueryAssociations_CreateInstance(v9, v8, &v13);
    if ( ListForFile >= 0 )
    {
      v10 = *(__int64 (__fastcall **)(CAssocArray *__hidden, struct IAssociationList *))(*(_QWORD *)v13 + 24LL);
      if ( v10 == CAssocArray::SetList )
        v11 = CAssocArray::SetList(v13, ppv);
      else
        v11 = v10(v13, ppv);
      ListForFile = v11;
      if ( v11 >= 0 )
        ListForFile = (**(__int64 (__fastcall ***)(CAssocArray *, __int64, _QWORD *))v13)(v13, a3, a4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ListForFile;
}
