/*
 * XREFs of ?CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18049BB48
 * Callers:
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18049C3E0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CSecurityOwnerPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@@Z @ 0x18049C80C (-Initialize@CSecurityOwnerPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4.c)
 */

__int64 __fastcall CSecurityOwnerPropertyStore_CreateInstance(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a6 = 0LL;
  v8 = operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[4] = 1;
    *(_QWORD *)v8 = &CSecurityOwnerPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)v8 + 1) = &CSecurityOwnerPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v8[6] = 0;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_WORD *)v8 + 24) = 0;
    *((_BYTE *)v8 + 72) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    v10 = -2147024882;
    v11 = 1621LL;
    v12 = 2147942414LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\filefolderprop.cpp",
      (const char *)v12);
    goto LABEL_13;
  }
  v13 = CSecurityOwnerPropertyStore::Initialize(v9, a1, a2);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = 1622LL;
LABEL_10:
    v12 = (unsigned int)v13;
    goto LABEL_11;
  }
  v13 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v9)(v9, a5, a6);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = 1623LL;
    goto LABEL_10;
  }
  v10 = 0;
LABEL_13:
  if ( v9 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}
