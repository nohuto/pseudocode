/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x180375330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18012C7C0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180255E2C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180371460 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803735D0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180374F50 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x180375F98 (_DevicePathsFromContainerIDEx.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x180377684 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler *a3)
{
  int v5; // r13d
  int i; // edi
  __int64 v7; // rdx
  int v8; // eax
  HDPA v9; // rbx
  int v10; // r15d
  int v11; // eax
  CAutoplayDeviceHandler *v12; // rax
  CAutoplayDeviceHandler *v13; // rsi
  char *Ptr; // rax
  unsigned int v15; // r14d
  HDPA hdpa; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  struct IAutoplayHandlerList *ppv; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  struct _FILETIME v23; // [rsp+60h] [rbp-10h] BYREF

  v5 = 0;
  i = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    if ( a3 )
    {
      i = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPCWCH *))(*(_QWORD *)a3 + 32LL))(a3, &lpString2);
    }
    else
    {
      lpString2 = 0LL;
      i = 0;
    }
    if ( i >= 0 )
    {
      hdpa = 0LL;
      v8 = DevicePathsFromContainerIDEx(a2, v7, &hdpa);
      v9 = hdpa;
      v10 = 0;
      for ( i = v8; i >= 0; ++v10 )
      {
        if ( v5 )
          break;
        v11 = v9 ? *(_DWORD *)v9 : 0;
        if ( v10 >= v11 )
          break;
        v12 = (CAutoplayDeviceHandler *)DirectUI::HAllocAndZero((DirectUI *)0x260);
        v13 = v12 ? CAutoplayDeviceHandler::CAutoplayDeviceHandler(v12) : 0LL;
        if ( v13 )
        {
          i = 0;
          Ptr = (char *)g_pfn_DPA_GetPtr(v9, v10);
          if ( (int)CAutoplayDeviceHandler::Initialize(v13, Ptr) >= 0 )
          {
            if ( lpString2 )
            {
              ppv = 0LL;
              v23.dwLowDateTime = 0;
              v23.dwHighDateTime = 0;
              i = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v13, 1, &v23, &ppv);
              if ( i >= 0 )
              {
                v15 = 0;
                for ( i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)ppv + 24LL))(
                            ppv,
                            &v21); i >= 0; ++v15 )
                {
                  if ( (int)v15 >= v21 )
                    break;
                  v22 = 0LL;
                  i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
                        ppv,
                        v15,
                        &v22);
                  if ( i >= 0 )
                  {
                    i = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v22 + 32LL))(v22, &lpString1);
                    if ( i >= 0 )
                    {
                      if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      {
                        i = _SetDefaultHandler(1LL, *((_QWORD *)v13 + 2), lpString2, 0LL);
                        if ( i >= 0 )
                          v5 = 1;
                      }
                      CoTaskMemFree((LPVOID)lpString1);
                    }
                  }
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
                }
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
            }
            else
            {
              i = _SetDefaultHandler(1LL, *((_QWORD *)v13 + 2), 0LL, 0LL);
            }
          }
          CAutoplayDeviceHandler::Release(v13);
        }
        else
        {
          i = -2147024882;
        }
      }
      CoTaskMemFree((LPVOID)lpString2);
      if ( v9 )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
      if ( i >= 0 && a3 && !v5 )
        return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)i;
}
