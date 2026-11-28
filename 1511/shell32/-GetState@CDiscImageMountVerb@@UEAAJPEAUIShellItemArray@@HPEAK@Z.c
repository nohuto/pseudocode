/*
 * XREFs of ?GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802FDD80
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180014A64 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FDEFC (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::GetState(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0;
  v7 = 0LL;
  *a4 = !a2
     || (int)IShellItemArray_GetItemAt(a2, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v7) < 0
     || GetTypeFromItem(v7, (enum DISC_IMAGE_TYPE_FLAGS *)&v6) < 0
     || (v6 & 7) == 0;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return 0LL;
}
