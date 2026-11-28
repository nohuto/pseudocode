/*
 * XREFs of ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803720B0
 * Callers:
 *     ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x180372BD0 (-GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z.c)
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
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x180375718 (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x180375F98 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x180377548 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 **a3,
        unsigned int a4,
        const unsigned __int16 **a5,
        unsigned int a6,
        struct IAutoplayHandlerList **a7)
{
  struct IAutoplayHandlerList **v7; // r12
  int i; // r14d
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  struct _DPA *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  struct _DPA *v18; // rsi
  int v19; // eax
  HDPA v20; // rdi
  int v21; // r13d
  int v22; // eax
  CAutoplayDeviceHandler *v23; // rax
  CAutoplayDeviceHandler *v24; // r15
  unsigned int v25; // eax
  unsigned int v26; // r8d
  const unsigned __int16 *Ptr; // rax
  struct IAutoplayHandlerList *v28; // rax
  unsigned int v29; // r12d
  struct IAutoplayHandlerList **v30; // rbx
  struct _DPA *v32; // [rsp+30h] [rbp-50h] BYREF
  struct IAutoplayHandlerList **v33; // [rsp+38h] [rbp-48h]
  HDPA hdpa; // [rsp+40h] [rbp-40h] BYREF
  struct _DPA *v35; // [rsp+48h] [rbp-38h] BYREF
  struct IAutoplayHandlerList *ppv; // [rsp+50h] [rbp-30h] BYREF
  int v37; // [rsp+58h] [rbp-28h] BYREF
  __int64 v38; // [rsp+60h] [rbp-20h] BYREF
  struct _FILETIME v39; // [rsp+68h] [rbp-18h] BYREF

  v7 = a7;
  v33 = a7;
  i = -2147020587;
  *a7 = 0LL;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v32 = 0LL;
    v13 = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(v12, &v32, a5, a6, 1);
    v15 = v32;
    i = v13;
    if ( v13 >= 0 )
    {
      v35 = 0LL;
      v16 = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(v14, &v35, a3, a4, 0);
      v18 = v35;
      i = v16;
      if ( v16 >= 0 )
      {
        hdpa = 0LL;
        v19 = DevicePathsFromContainerIDEx(a2, v17, &hdpa);
        v20 = hdpa;
        v21 = 0;
        for ( i = v19; i >= 0; ++v21 )
        {
          if ( v20 )
            v22 = *(_DWORD *)v20;
          else
            v22 = 0;
          if ( v21 >= v22 )
            break;
          v23 = (CAutoplayDeviceHandler *)DirectUI::HAllocAndZero((DirectUI *)0x260);
          v24 = v23 ? CAutoplayDeviceHandler::CAutoplayDeviceHandler(v23) : 0LL;
          if ( v24 )
          {
            if ( v15 )
              v25 = *(_DWORD *)v15;
            else
              v25 = 0;
            if ( v18 )
              v26 = *(_DWORD *)v18;
            else
              v26 = 0;
            i = CAutoplayDeviceHandler::SetInclusionExclusionLists(
                  v24,
                  *((const unsigned __int16 *const **)v18 + 1),
                  v26,
                  *((const unsigned __int16 *const **)v15 + 1),
                  v25);
            if ( i >= 0 )
            {
              Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v20, v21);
              if ( (int)CAutoplayDeviceHandler::Initialize(v24, Ptr) >= 0 )
              {
                ppv = 0LL;
                v39.dwLowDateTime = 0;
                v39.dwHighDateTime = 0;
                i = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v24, 0, &v39, &ppv);
                if ( i >= 0 )
                {
                  if ( *v7 )
                  {
                    v29 = 0;
                    i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          &v37);
                    if ( i >= 0 )
                    {
                      v30 = v33;
                      do
                      {
                        if ( (int)v29 >= v37 )
                          break;
                        v38 = 0LL;
                        i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
                              ppv,
                              v29,
                              &v38);
                        if ( i >= 0 )
                          i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, __int64))(*(_QWORD *)*v30 + 48LL))(
                                *v30,
                                v38);
                        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v38);
                        ++v29;
                      }
                      while ( i >= 0 );
                      v15 = v32;
                    }
                    v7 = v33;
                  }
                  else
                  {
                    v28 = ppv;
                    ppv = 0LL;
                    *v7 = v28;
                  }
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
              }
            }
            CAutoplayDeviceHandler::Release(v24);
          }
          else
          {
            i = -2147024882;
          }
        }
        if ( v20 )
          CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
      }
      if ( v18 )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v35);
      if ( i >= 0 && !*v7 )
        i = -2147023728;
    }
    if ( v15 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v32);
  }
  return (unsigned int)i;
}
