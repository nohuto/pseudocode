/*
 * XREFs of AssocCreateListForFile @ 0x1800E06B0
 * Callers:
 *     AssocCreateForFile @ 0x1800E08A0 (AssocCreateForFile.c)
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804351C0 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CFileAssocList@@UEAAKXZ @ 0x1800812B0 (-Release@CFileAssocList@@UEAAKXZ.c)
 *     ?QueryInterface@CFileAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081360 (-QueryInterface@CFileAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     AssocGetKindsForExtension @ 0x1800D9640 (AssocGetKindsForExtension.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall AssocCreateListForFile(LPCWSTR psz, int a2, __int64 a3, void **a4)
{
  char *v7; // rax
  CFileAssocList *v8; // rbx
  int KindsForExtension; // edi
  HRESULT (__fastcall *v10)(CFileAssocList *, IID *, void **); // rdi
  HRESULT Interface; // eax
  __int64 (__fastcall *v12)(CFileAssocList *); // rsi

  *a4 = 0LL;
  v7 = (char *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (CFileAssocList *)v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = 0LL;
    *((_DWORD *)v7 + 6) = 1;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    v7[64] = 0;
    *((_DWORD *)v7 + 17) = 0;
    *(_QWORD *)v7 = &CFileAssocList::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CFileAssocList::`vftable'{for `IAssociationList'};
    *((_QWORD *)v7 + 9) = &CFileAssocList::`vftable';
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
    *((_DWORD *)v7 + 24) = a2;
    *((_DWORD *)v7 + 25) = 0;
    v7[104] = 0;
    *(_QWORD *)(v7 + 108) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    KindsForExtension = SHStrDupW(psz, (LPWSTR *)v8 + 10);
    if ( KindsForExtension >= 0 && (*((_BYTE *)v8 + 96) & 0x10) == 0 )
      KindsForExtension = AssocGetKindsForExtension((__int64)psz, 1, (LPVOID *)v8 + 11);
    if ( KindsForExtension >= 0 )
    {
      v10 = **(HRESULT (__fastcall ***)(CFileAssocList *, IID *, void **))v8;
      if ( v10 == CFileAssocList::QueryInterface )
        Interface = CFileAssocList::QueryInterface(v8, &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4, a4);
      else
        Interface = v10(v8, &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4, a4);
      KindsForExtension = Interface;
    }
    v12 = *(__int64 (__fastcall **)(CFileAssocList *))(*(_QWORD *)v8 + 16LL);
    if ( v12 == CFileAssocList::Release )
      CFileAssocList::Release(v8);
    else
      v12(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)KindsForExtension;
}
