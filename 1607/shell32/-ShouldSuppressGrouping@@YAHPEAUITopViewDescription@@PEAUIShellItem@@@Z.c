/*
 * XREFs of ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x180297B30
 * Callers:
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x180297D2C (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$GetBoolean@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBGPEA_N@Z @ 0x180295F78 (--$GetBoolean@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall ShouldSuppressGrouping(struct ITopViewDescription *a1, struct IShellItem *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  bool v8; // [rsp+30h] [rbp-29h] BYREF
  PCWSTR pszFirst; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+40h] [rbp-19h] BYREF
  void *v11; // [rsp+48h] [rbp-11h] BYREF
  __int64 v12; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[8]; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v14[2]; // [rsp+60h] [rbp+7h] BYREF
  struct _GUID v15; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v16[24]; // [rsp+80h] [rbp+27h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct ITopViewDescription *, _QWORD *))(*(_QWORD *)a1 + 88LL))(a1, v14) >= 0 )
  {
    v5 = v14[0] - TOPVIEWID_ByFolder;
    if ( v14[0] == (_QWORD)TOPVIEWID_ByFolder )
      v5 = v14[1] - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
    if ( !v5
      && (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, _BYTE *))(*(_QWORD *)a1 + 32LL))(a1, v16, v13) >= 0
      && (unsigned int)operator==((__int64)v16, (__int64)&PKEY_ItemSearchLocation)
      && (*(int (__fastcall **)(struct ITopViewDescription *, struct _GUID *))(*(_QWORD *)a1 + 96LL))(a1, &v15) >= 0
      && (int)SHGetFolderTypeDescription(&v15, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v11) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v11 + 48LL))(v11, &pszFirst) >= 0 )
      {
        if ( StrStrW(pszFirst, L"LibraryFolder") )
        {
          v4 = 1;
        }
        else if ( StrStrW(pszFirst, L"Library")
               && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
                    a2,
                    0LL,
                    &BHID_SFObject,
                    &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                    &v10) >= 0 )
        {
          v12 = 0LL;
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 96LL))(
                 v10,
                 0LL,
                 &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                 &v12) >= 0 )
          {
            v8 = 0;
            wil::PropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(&v12, v6, &v8);
            LOBYTE(v4) = !v8;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
        }
        CoTaskMemFree((LPVOID)pszFirst);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v4;
}
