/*
 * XREFs of ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802DD450
 * Callers:
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802DC1D0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     DPA_Create @ 0x1801A4680 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1801A4EF0 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1802DABFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x1802DB784 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1802DD9E4 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1802DDF70 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1802DE084 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     DPA_Destroy @ 0x180580B50 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180580BB0 (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHDisplayNameFromScopeAndSubQueries(
        struct IScope *a1,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int a4,
        enum _SIGDN a5,
        LPWSTR *ppwsz)
{
  void *v8; // rcx
  struct _DPA *v9; // rbx
  int appended; // edi
  unsigned __int64 v11; // r13
  WCHAR *v12; // r12
  unsigned int v13; // esi
  struct IUnknown *v14; // rdx
  unsigned int v15; // r8d
  unsigned int i; // esi
  enum _SIGDN v17; // edx
  int v18; // esi
  enum _SIGDN v19; // r14d
  const WCHAR *Ptr; // rax
  const unsigned __int16 *v21; // rdx
  HRESULT v22; // eax
  unsigned int v24; // [rsp+30h] [rbp-61h]
  LPVOID pv; // [rsp+48h] [rbp-49h] BYREF
  struct IScopeItem *v26; // [rsp+50h] [rbp-41h] BYREF
  LPCWSTR psz; // [rsp+58h] [rbp-39h] BYREF
  HDPA v28; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int16 *v29; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v30; // [rsp+70h] [rbp-21h] BYREF
  struct _tagpropertykey v31; // [rsp+78h] [rbp-19h] BYREF
  __int64 v32; // [rsp+98h] [rbp+7h]
  unsigned int v33; // [rsp+F8h] [rbp+67h] BYREF
  unsigned int v34; // [rsp+100h] [rbp+6Fh] BYREF

  v34 = a4;
  v33 = a3;
  v32 = -2LL;
  v9 = g_pfn_DPA_Create(5);
  v28 = v9;
  if ( v9 )
  {
    v11 = 260LL;
    appended = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, 0x104uLL, (void **)&psz);
    if ( appended >= 0 )
    {
      a5 = SIGDN_NORMALDISPLAY;
      v12 = (WCHAR *)psz;
      v30 = (unsigned __int16 *)psz;
      psz = (LPCWSTR)260;
      if ( a2
        && (appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                         a2,
                         &v33),
            v13 = 0,
            v33) )
      {
        while ( appended >= 0 )
        {
          appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IScopeItem **))a2->lpVtbl->GetItemAt)(
                       a2,
                       v13,
                       &v26);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(struct IScopeItem *, __int64, LPVOID *))(*(_QWORD *)v26 + 40LL))(
                         v26,
                         2147844096LL,
                         &pv);
            if ( appended >= 0 )
            {
              v34 = 4;
              if ( (int)SHMapUrlToZone((const unsigned __int16 *)pv, v14, v15, &v34) >= 0 && !v34 )
              {
                CoTaskMemFree(pv);
                appended = (*(__int64 (__fastcall **)(struct IScopeItem *, _QWORD, LPVOID *))(*(_QWORD *)v26 + 40LL))(
                             v26,
                             0LL,
                             &pv);
              }
              if ( appended >= 0 )
              {
                appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(&v28, pv);
                if ( appended < 0 )
                  CoTaskMemFree(pv);
              }
            }
            (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v26 + 16LL))(v26);
          }
          if ( ++v13 >= v33 )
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
              appended = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)pv + 24LL))(pv, &v34);
              for ( i = 0; appended >= 0; ++i )
              {
                if ( i >= v34 )
                  break;
                appended = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IScopeItem **))(*(_QWORD *)pv + 32LL))(
                             pv,
                             i,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v26);
                if ( appended >= 0 )
                {
                  appended = (*(__int64 (__fastcall **)(struct IScopeItem *, unsigned int *))(*(_QWORD *)v26 + 32LL))(
                               v26,
                               &v33);
                  if ( appended >= 0 && v33 == 1 )
                  {
                    memset(&v31, 0, sizeof(v31));
                    appended = _GetScopeItemName(v26, v17, &v31, &v29);
                    if ( appended >= 0 )
                    {
                      appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(&v28, v29);
                      if ( appended < 0 )
                        CoTaskMemFree(v29);
                    }
                  }
                  (*(void (__fastcall **)(struct IScopeItem *))(*(_QWORD *)v26 + 16LL))(v26);
                }
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
        }
      }
      v18 = 0;
      v19 = a5;
      while ( v18 < *(_DWORD *)v9 )
      {
        Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v9, v18);
        appended = _AppendNext(Ptr, v21, v30, v11, v19, v24, &v30, (unsigned __int64 *)&psz);
        if ( appended >= 0 )
          v19 = 1;
        ++v18;
        v11 = (unsigned __int64)psz;
      }
      if ( appended == -2147024774 )
        appended = 1;
      if ( appended >= 0 )
      {
        v22 = SHStrDupW(v12, ppwsz);
        if ( v22 < 0 )
          appended = v22;
      }
      LocalFree(v12);
    }
    g_pfn_DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_CoTaskMemFreeCB<unsigned short>, 0LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
