/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1803052B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180144EC0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180301130 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803033E0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180304EC0 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     sub_180305F24 @ 0x180305F24 (sub_180305F24.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803066F4 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x180308334 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler *a3)
{
  int v3; // esi
  int i; // ebx
  __int64 v7; // rdx
  int v8; // eax
  HDPA v9; // rdi
  int v10; // r12d
  int v11; // eax
  CAutoplayDeviceHandler *v12; // rax
  CAutoplayDeviceHandler *v13; // r14
  char *Ptr; // rax
  unsigned int v15; // r15d
  int v16; // edi
  HDPA hdpa; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  struct IAutoplayHandlerList *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+58h] [rbp-18h] BYREF
  struct _FILETIME v24; // [rsp+60h] [rbp-10h] BYREF

  v3 = 0;
  LODWORD(v21) = 0;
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
      v8 = sub_180305F24(a2, v7, &hdpa);
      v9 = hdpa;
      v10 = 0;
      for ( i = v8; i >= 0; ++v10 )
      {
        if ( v3 )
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
              v24.dwLowDateTime = 0;
              v24.dwHighDateTime = 0;
              i = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v13, 1, &v24, &ppv);
              if ( i >= 0 )
              {
                v15 = 0;
                i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v23);
                if ( i >= 0 )
                {
                  v16 = v21;
                  do
                  {
                    if ( (int)v15 >= v23 )
                      break;
                    v21 = 0LL;
                    i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v15,
                          &v21);
                    if ( i >= 0 )
                    {
                      i = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v21 + 32LL))(v21, &lpString1);
                      if ( i >= 0 )
                      {
                        if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                        {
                          i = _SetDefaultHandler(1LL, *((_QWORD *)v13 + 2), lpString2, 0LL);
                          if ( i >= 0 )
                            v16 = 1;
                        }
                        CoTaskMemFree((LPVOID)lpString1);
                      }
                    }
                    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
                    ++v15;
                  }
                  while ( i >= 0 );
                  LODWORD(v21) = v16;
                  v9 = hdpa;
                }
                v3 = v21;
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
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
      if ( v9 && !IsProcessShutdownInProgress() )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
      if ( i >= 0 && a3 && !v3 )
        return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)i;
}
