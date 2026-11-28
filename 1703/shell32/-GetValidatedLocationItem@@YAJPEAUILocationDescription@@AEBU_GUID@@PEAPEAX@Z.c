/*
 * XREFs of ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C4880
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C414C (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetValidatedLocationItem(struct ILocationDescription *a1, const struct _GUID *a2, void **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  v5 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 112LL))(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v9 + 48LL))(v9, 0x1000000LL, v10) < 0
      || (v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v9)(
                 v9,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3),
          v6 = v5,
          v5 >= 0) )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v7 = 693LL;
  }
  else
  {
    v7 = 688LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"internal\\shell\\private\\inc\\libraryutil.h",
    (const char *)(unsigned int)v5);
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return v6;
}
