/*
 * XREFs of ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18025BCB8
 * Callers:
 *     ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180258EA0 (-CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCategoryProvider::_CreateInstance(
        CCategoryProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Instance; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  CSparseCallback *v10; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  Instance = SHExtCoCreateInstance((__int64)a2, 0LL, 1025LL, 0, (__int64)a3, (__int64)&v10);
  if ( Instance >= 0 )
  {
    v9 = 0LL;
    Instance = (**(__int64 (__fastcall ***)(CSparseCallback *, GUID *, __int64 *))v10)(
                 v10,
                 &GUID_000214e8_0000_0000_c000_000000000046,
                 &v9);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   *((_QWORD *)this + 3),
                   0LL,
                   0LL);
      if ( Instance >= 0 )
        Instance = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v9)(v9, a3, a4);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v10);
  return (unsigned int)Instance;
}
