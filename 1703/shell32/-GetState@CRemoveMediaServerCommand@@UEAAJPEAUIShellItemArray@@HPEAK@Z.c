/*
 * XREFs of ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180220190
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1801122AE (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801C3794 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CRemoveMediaServerCommand::GetState(
        CRemoveMediaServerCommand *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int Instance; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF
  void *v11; // [rsp+48h] [rbp-40h] BYREF

  Instance = 0;
  *a4 = 1;
  if ( a2 )
  {
    if ( !*((_BYTE *)this + 80) )
    {
      Instance = CoCreateInstance(
                   (const IID *const)((char *)this + 84),
                   0LL,
                   1u,
                   &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                   (LPVOID *)this + 9);
      if ( Instance >= 0 )
        *((_BYTE *)this + 80) = 1;
    }
    if ( Instance >= 0 )
    {
      v11 = 0LL;
      Instance = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v11);
      if ( Instance >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        Instance = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v11 + 104LL))(
                     v11,
                     &PKEY_DeviceDisplay_Category,
                     &pvar);
        if ( Instance >= 0 && pvar.vt == 8 && !wcscmp_0(pvar.bstrVal, L"Multimedia.DMS") )
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItemArray *, _QWORD, unsigned int *))(**((_QWORD **)this + 9) + 56LL))(
                       *((_QWORD *)this + 9),
                       a2,
                       a3,
                       a4);
        PropVariantClear(&pvar);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
    }
  }
  return (unsigned int)Instance;
}
