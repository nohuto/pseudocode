/*
 * XREFs of ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1802DC7C0
 * Callers:
 *     ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x1802DD3B0 (-GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800F75BC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1801910B8 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1802DBB28 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1802DDDE0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1802DF830 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x1802DFFC4 (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x1802E0810 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1802E1D48 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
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
  signed int i; // r14d
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  struct _DPA *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  struct _DPA *v18; // rsi
  signed int v19; // eax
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
  struct _DPA *v32; // [rsp+30h] [rbp-40h] BYREF
  struct IAutoplayHandlerList **v33; // [rsp+38h] [rbp-38h]
  HDPA hdpa; // [rsp+40h] [rbp-30h] BYREF
  struct _DPA *v35; // [rsp+48h] [rbp-28h] BYREF
  struct IAutoplayHandlerList *ppv; // [rsp+50h] [rbp-20h] BYREF
  struct _FILETIME v37; // [rsp+58h] [rbp-18h] BYREF
  int v38; // [rsp+60h] [rbp-10h] BYREF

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
          if ( v23 )
            v24 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v23);
          else
            v24 = 0LL;
          i = v24 == 0LL ? 0x8007000E : 0;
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
                v37 = 0LL;
                i = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v24, 0, &v37, &ppv);
                if ( i >= 0 )
                {
                  if ( *v7 )
                  {
                    v29 = 0;
                    i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          &v38);
                    if ( i >= 0 )
                    {
                      v30 = v33;
                      do
                      {
                        if ( (int)v29 >= v38 )
                          break;
                        v37 = 0LL;
                        i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _FILETIME *))(*(_QWORD *)ppv + 32LL))(
                              ppv,
                              v29,
                              &v37);
                        if ( i >= 0 )
                          i = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, struct _FILETIME))(*(_QWORD *)*v30 + 48LL))(
                                *v30,
                                v37);
                        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v37);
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
