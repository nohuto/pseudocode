/*
 * XREFs of AssocCreateListForFile @ 0x18024C558
 * Callers:
 *     AssocCreateForFile @ 0x18024C47C (AssocCreateForFile.c)
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1803C0F40 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     AssocGetKindsForExtension @ 0x1801F975C (AssocGetKindsForExtension.c)
 */

__int64 __fastcall AssocCreateListForFile(LPCWSTR psz, int a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  signed int KindsForExtension; // edi
  __int64 v11; // rdx

  *a5 = 0LL;
  v8 = operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    *((_DWORD *)v8 + 6) = 1;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v8[7] = 0LL;
    *((_BYTE *)v8 + 64) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *v8 = &CFileAssocList::`vftable'{for `CObjectWithSite'};
    v8[2] = &CFileAssocList::`vftable'{for `IAssociationList'};
    v8[9] = &CFileAssocList::`vftable';
    v8[10] = 0LL;
    v8[11] = 0LL;
    *((_DWORD *)v8 + 24) = a2;
    *((_DWORD *)v8 + 25) = 0;
    *((_BYTE *)v8 + 104) = 0;
    *((_DWORD *)v8 + 27) = a3;
    v8[14] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  KindsForExtension = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    KindsForExtension = SHStrDupW(psz, (LPWSTR *)v9 + 10);
    if ( KindsForExtension >= 0 && (v9[12] & 0x10) == 0 )
      KindsForExtension = AssocGetKindsForExtension((__int64)psz, v11, (char **)v9 + 11);
    if ( KindsForExtension >= 0 )
      KindsForExtension = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v9)(
                            v9,
                            &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4,
                            a5);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  return (unsigned int)KindsForExtension;
}
