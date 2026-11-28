/*
 * XREFs of ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x1803029C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180301E50 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IAutoplayHandler **a5)
{
  int v9; // ebx
  struct IAutoplayHandlerList *v10; // rdi
  unsigned int v11; // r14d
  struct IAutoplayHandler *v12; // rax
  struct IAutoplayHandlerList *v14; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+60h] [rbp-10h] BYREF

  lpString1 = a3;
  v9 = -2147020587;
  *a5 = 0LL;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v14 = 0LL;
    v16 = *a2;
    v9 = CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
           this,
           &v16,
           (const unsigned __int16 **)((unsigned __int64)&lpString1 & -(__int64)(a3 != 0LL)),
           a3 != 0LL,
           0LL,
           0,
           &v14);
    if ( v9 >= 0 )
    {
      v10 = v14;
      v11 = 0;
      v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v14 + 24LL))(v14, &v17);
      if ( v9 >= 0 )
      {
        do
        {
          if ( *a5 || (int)v11 >= v17 )
            break;
          *(_QWORD *)&v16.Data1 = 0LL;
          v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _GUID *))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 v11,
                 &v16);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH *))(**(_QWORD **)&v16.Data1 + 32LL))(
                   *(_QWORD *)&v16.Data1,
                   &lpString1);
            if ( v9 >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, a4, -1, 1) == 2 )
              {
                v12 = *(struct IAutoplayHandler **)&v16.Data1;
                *(_QWORD *)&v16.Data1 = 0LL;
                *a5 = v12;
              }
              CoTaskMemFree((LPVOID)lpString1);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
          ++v11;
        }
        while ( v9 >= 0 );
        if ( v9 >= 0 && !*a5 )
          v9 = -2147023728;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  }
  return (unsigned int)v9;
}
