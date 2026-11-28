/*
 * XREFs of ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x180372BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803720B0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IAutoplayHandler **a5)
{
  int v9; // edi
  struct IAutoplayHandlerList *v10; // rbx
  unsigned int v11; // esi
  struct IAutoplayHandler *v12; // rax
  struct IAutoplayHandlerList *v14; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-20h] BYREF

  lpString1 = a3;
  v9 = -2147020587;
  *a5 = 0LL;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v14 = 0LL;
    v17 = *a2;
    v9 = CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
           this,
           &v17,
           (const unsigned __int16 **)((unsigned __int64)&lpString1 & -(__int64)(a3 != 0LL)),
           a3 != 0LL,
           0LL,
           0,
           &v14);
    if ( v9 >= 0 )
    {
      v10 = v14;
      v11 = 0;
      v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _DWORD *))(*(_QWORD *)v14 + 24LL))(v14, v16);
      if ( v9 >= 0 )
      {
        do
        {
          if ( *a5 || (int)v11 >= v16[0] )
            break;
          *(_QWORD *)&v17.Data1 = 0LL;
          v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _GUID *))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 v11,
                 &v17);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH *))(**(_QWORD **)&v17.Data1 + 32LL))(
                   *(_QWORD *)&v17.Data1,
                   &lpString1);
            if ( v9 >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, a4, -1, 1) == 2 )
              {
                v12 = *(struct IAutoplayHandler **)&v17.Data1;
                *(_QWORD *)&v17.Data1 = 0LL;
                *a5 = v12;
              }
              CoTaskMemFree((LPVOID)lpString1);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
          ++v11;
        }
        while ( v9 >= 0 );
        if ( v9 >= 0 && !*a5 )
          v9 = -2147023728;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  }
  return (unsigned int)v9;
}
