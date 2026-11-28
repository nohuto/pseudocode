/*
 * XREFs of AssocCreateListForFile @ 0x180095B44
 * Callers:
 *     AssocCreateForFile @ 0x180095984 (AssocCreateForFile.c)
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x180453360 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     AssocGetKindsForExtension @ 0x180080AF0 (AssocGetKindsForExtension.c)
 *     ?Release@CFileAssocList@@UEAAKXZ @ 0x1800D5CD0 (-Release@CFileAssocList@@UEAAKXZ.c)
 *     ?QueryInterface@CFileAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5D20 (-QueryInterface@CFileAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateListForFile(LPCWSTR psz, int a2, int a3, __int64 a4, void **ppv)
{
  CFileAssocList *v8; // rax
  CFileAssocList *v9; // rbx
  int KindsForExtension; // edi
  __int64 (__fastcall *v11)(CFileAssocList *__hidden, IID *, void **); // rax
  int Interface; // eax
  unsigned int (__fastcall *v13)(CFileAssocList *__hidden); // rax

  *ppv = 0LL;
  v8 = (CFileAssocList *)operator new(0x78uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *((_DWORD *)v8 + 6) = 1;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_BYTE *)v8 + 64) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *(_QWORD *)v8 = &CFileAssocList::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CFileAssocList::`vftable'{for `IAssociationList'};
    *((_QWORD *)v8 + 9) = &CFileAssocList::`vftable';
    *((_QWORD *)v8 + 10) = 0LL;
    *((_QWORD *)v8 + 11) = 0LL;
    *((_DWORD *)v8 + 24) = a2;
    *((_DWORD *)v8 + 25) = 0;
    *((_BYTE *)v8 + 104) = 0;
    *((_DWORD *)v8 + 27) = a3;
    *((_QWORD *)v8 + 14) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    KindsForExtension = SHStrDupW(psz, (LPWSTR *)v9 + 10);
    if ( KindsForExtension >= 0 && (*((_BYTE *)v9 + 96) & 0x10) == 0 )
      KindsForExtension = AssocGetKindsForExtension((__int64)psz, 1, (LPVOID *)v9 + 11);
    if ( KindsForExtension >= 0 )
    {
      v11 = **(__int64 (__fastcall ***)(CFileAssocList *__hidden, IID *, void **))v9;
      if ( v11 == CFileAssocList::QueryInterface )
        Interface = CFileAssocList::QueryInterface(v9, &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4, ppv);
      else
        Interface = v11(v9, &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4, ppv);
      KindsForExtension = Interface;
    }
    v13 = *(unsigned int (__fastcall **)(CFileAssocList *__hidden))(*(_QWORD *)v9 + 16LL);
    if ( v13 == CFileAssocList::Release )
      CFileAssocList::Release(v9);
    else
      v13(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)KindsForExtension;
}
