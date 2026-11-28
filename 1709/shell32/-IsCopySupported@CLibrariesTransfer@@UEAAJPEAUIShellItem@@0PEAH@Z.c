/*
 * XREFs of ?IsCopySupported@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1803F7D90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18001ACCC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrariesTransfer::IsCopySupported(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int *a4)
{
  int Related; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0;
  v11 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v11);
  if ( Related >= 0 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
    v10 = 0LL;
    Related = (**v8)(v8, &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5, &v10);
    if ( Related >= 0 )
      Related = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem *, int *))(*(_QWORD *)v10 + 128LL))(
                  v10,
                  v11,
                  a3,
                  a4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
  return (unsigned int)Related;
}
