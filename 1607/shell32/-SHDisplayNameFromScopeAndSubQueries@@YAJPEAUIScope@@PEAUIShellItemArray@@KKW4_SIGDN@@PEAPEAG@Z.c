/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180284CA4
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802811F0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2A60 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x18025BDAC (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x18027E924 (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180285378 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x180288EBC (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x18028BAA4 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 */

__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        struct IScope *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4,
        enum _SIGDN a5,
        unsigned __int16 **a6)
{
  __int64 v8; // rcx
  int appended; // edi
  unsigned __int64 v10; // r12
  unsigned __int16 *v11; // r13
  unsigned int v12; // ebx
  struct IUnknown *v13; // rdx
  unsigned int v14; // ebx
  enum _SIGDN v15; // edx
  HDPA v16; // rbx
  int v17; // esi
  int v18; // r14d
  int v19; // eax
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v21; // rdx
  int v22; // eax
  HRESULT v23; // eax
  unsigned int v25; // [rsp+28h] [rbp-71h]
  HDPA hdpa; // [rsp+40h] [rbp-59h] BYREF
  int v27; // [rsp+48h] [rbp-51h]
  LPCWSTR psz; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int16 *v29; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-39h] BYREF
  LPWSTR *ppwsz; // [rsp+68h] [rbp-31h]
  struct _tagpropertykey v32; // [rsp+70h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-9h] BYREF
  struct IScopeItem *v34; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int16 *v35; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v36; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned int v37; // [rsp+ACh] [rbp+13h] BYREF

  hdpa = 0LL;
  ppwsz = a6;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, 5) )
  {
    v10 = 260LL;
    appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, &psz);
    if ( appended >= 0 )
    {
      v27 = 0;
      v11 = (unsigned __int16 *)psz;
      v29 = (unsigned __int16 *)psz;
      v30 = 260LL;
      if ( a2
        && (v12 = 0,
            appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                         a2,
                         &v37),
            v37) )
      {
        while ( appended >= 0 )
        {
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                       a2,
                       v12,
                       &v34);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, __int64, LPVOID *))(*(_QWORD *)v34 + 40LL))(
                         v34,
                         2147844096LL,
                         &pv);
            if ( appended >= 0 )
            {
              v36 = 4;
              if ( (int)SHMapUrlToZone((const unsigned __int16 *)pv, v13, 1u, &v36) >= 0 && !v36 )
              {
                CoTaskMemFree(pv);
                appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v34 + 40LL))(
                             v34,
                             0LL,
                             &pv);
              }
              if ( appended >= 0 )
              {
                appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                             &hdpa,
                             pv,
                             0LL);
                if ( appended < 0 )
                  CoTaskMemFree(pv);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v34 + 16LL))(v34);
          }
          if ( ++v12 >= v37 )
            goto LABEL_17;
        }
      }
      else
      {
LABEL_17:
        if ( appended >= 0 )
        {
          if ( a1 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScope *, _QWORD, GUID *, LPVOID *))(*(_QWORD *)a1 + 64LL))(
                         a1,
                         0LL,
                         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                         &pv);
            if ( appended >= 0 )
            {
              v14 = 0;
              for ( appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v37);
                    appended >= 0;
                    ++v14 )
              {
                if ( v14 >= v37 )
                  break;
                appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                             pv,
                             v14,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v34);
                if ( appended >= 0 )
                {
                  appended = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned int *))(*(_QWORD *)v34 + 32LL))(
                               v34,
                               &v36);
                  if ( appended >= 0 && v36 == 1 )
                  {
                    memset(&v32, 0, sizeof(v32));
                    appended = _GetScopeItemName(v34, v15, &v32, &v35);
                    if ( appended >= 0 )
                    {
                      appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(
                                   &hdpa,
                                   v35,
                                   0LL);
                      if ( appended < 0 )
                        CoTaskMemFree(v35);
                    }
                  }
                  (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v34 + 16LL))(v34);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v16 = hdpa;
      v17 = 0;
      v18 = v27;
      while ( 1 )
      {
        v19 = v16 ? *(_DWORD *)v16 : 0;
        if ( v17 >= v19 )
          break;
        Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v16, v17);
        v22 = _AppendNext(Ptr, v21, v11, v10, v18, v25, &v29, &v30);
        v11 = v29;
        v10 = v30;
        if ( v22 >= 0 )
          v18 = 1;
        appended = v22;
        ++v17;
      }
      if ( appended == -2147024774 )
        appended = 1;
      if ( appended >= 0 )
      {
        v23 = SHStrDupW(psz, ppwsz);
        if ( v23 < 0 )
          appended = v23;
      }
      LocalFree((HLOCAL)psz);
    }
    CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
      &hdpa,
      (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  }
  else
  {
    appended = -2147024882;
  }
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)appended;
}
