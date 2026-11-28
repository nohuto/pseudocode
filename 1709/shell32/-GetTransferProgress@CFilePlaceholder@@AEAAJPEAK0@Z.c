/*
 * XREFs of ?GetTransferProgress@CFilePlaceholder@@AEAAJPEAK0@Z @ 0x18037D880
 * Callers:
 *     ?ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18037E17C (-ReportHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 * Callees:
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800319B0 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800319B0.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholder::GetTransferProgress(CFilePlaceholder *this, unsigned int *a2, unsigned int *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdx
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  ULONG pcElem; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  ULONG prgn[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a2 = 0;
  *a3 = 0;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 101);
  v11 = 0LL;
  v6 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v11, v5, 0);
  v7 = v6;
  if ( v6 >= 0 )
  {
    propvar.vt = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
           v11,
           &PKEY_StorageProviderTransferProgress,
           &propvar);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 869LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)(unsigned int)v8);
LABEL_11:
      PropVariantClear(&propvar);
      goto LABEL_12;
    }
    if ( propvar.vt )
    {
      v8 = PropVariantToUInt32Vector(&propvar, prgn, 2u, &pcElem);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = 875LL;
        goto LABEL_8;
      }
      *a2 = prgn[0];
      *a3 = prgn[1];
    }
    v7 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x362,
    (__int64)"shell\\shell32\\fileplaceholder.cpp",
    (const char *)(unsigned int)v6);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return v7;
}
