/*
 * XREFs of ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18020A5B8
 * Callers:
 *     ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180206AE0 (-CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180032E30 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCategoryProvider::_CreateInstance(
        CCategoryProvider *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  int Instance; // ebx
  __int64 v9; // [rsp+40h] [rbp-48h] BYREF
  CSparseCallback *v10; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  Instance = _SHCoCreateInstance(a2, 0LL, 0x401u, 1, 0, a3, (LPVOID *)&v10);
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
        Instance = (**(__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v9)(v9, a3, a4);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v10);
  return (unsigned int)Instance;
}
