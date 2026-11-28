/*
 * XREFs of ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z @ 0x18054DC70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2,
        struct IObjectArray **a3,
        struct IObjectArray **a4)
{
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  char v21; // r15
  char v22; // si
  int v23; // eax
  __int64 v24; // rdx
  void *v26; // [rsp+38h] [rbp-69h] BYREF
  void *v27; // [rsp+40h] [rbp-61h] BYREF
  CEnumerableObjectCollection *v28; // [rsp+48h] [rbp-59h] BYREF
  __int64 v29; // [rsp+50h] [rbp-51h] BYREF
  __int64 v30; // [rsp+58h] [rbp-49h] BYREF
  ULONGLONG TickCount64; // [rsp+60h] [rbp-41h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-39h] BYREF
  __int64 v33[2]; // [rsp+70h] [rbp-31h] BYREF
  CEnumerableObjectCollection *v34[2]; // [rsp+80h] [rbp-21h] BYREF
  ULONGLONG v35; // [rsp+90h] [rbp-11h] BYREF
  RTL_SRWLOCK *v36; // [rsp+98h] [rbp-9h] BYREF
  int v37; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v38[10]; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  char v40; // [rsp+108h] [rbp+67h] BYREF
  struct IObjectArray **v41; // [rsp+118h] [rbp+77h]

  v41 = a3;
  v38[2] = -2LL;
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12), &v36);
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  v9 = CEnumerableObjectCollection::CreateInstance(v8, v7, &v27);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v26);
    v13 = CEnumerableObjectCollection::CreateInstance(v12, v11, &v26);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x127,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_39:
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v26);
      goto LABEL_40;
    }
    v29 = 0LL;
    v14 = *((_QWORD *)this + 10);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v29);
    v15 = (*(__int64 (__fastcall **)(__int64, struct IVirtualDesktop *, __int64 *, char *))(*(_QWORD *)v14 + 40LL))(
            v14,
            a2,
            &v29,
            &v40);
    v10 = v15;
    if ( v15 >= 0 )
    {
      TickCount64 = GetTickCount64();
      if ( !v40
        || !v29
        || (v15 = (*(__int64 (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v29 + 160LL))(v29, &TickCount64),
            v10 = v15,
            v15 >= 0) )
      {
        v28 = 0LL;
        v17 = *((_QWORD *)this + 7);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
        v18 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v17 + 24LL))(v17, &v28);
        v10 = v18;
        if ( v18 >= 0 )
        {
          ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v34, (__int64)v28);
          ObjectArrayAdapter<IApplicationView>::begin((__int64)v34, (__int64)&v32);
          ObjectArrayAdapter<IApplicationView>::end((__int64)v34, (__int64)&v37);
          while ( v32 != v37 || v33[1] != v38[1] )
          {
            ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v32, &v30);
            v20 = v30;
            v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 24LL))(
                    *((_QWORD *)this + 8),
                    v30,
                    *((_QWORD *)this + 13));
            v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 8) + 24LL))(
                    *((_QWORD *)this + 8),
                    v20,
                    a2);
            if ( v40 )
            {
              v23 = (*(__int64 (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v20 + 160LL))(v20, &v35);
              v10 = v23;
              if ( v23 < 0 )
              {
                v24 = 318LL;
LABEL_36:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v24,
                  (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                  (const char *)(unsigned int)v23);
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v38);
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v33);
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v34);
                goto LABEL_37;
              }
              if ( v35 > TickCount64 )
                v22 = 0;
            }
            if ( v21 != v22 )
            {
              if ( v22 )
              {
                v23 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v27 + 40LL))(v27, v20);
                v10 = v23;
                if ( v23 < 0 )
                {
                  v24 = 338LL;
                  goto LABEL_36;
                }
              }
              else
              {
                v23 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v26 + 40LL))(v26, v20);
                v10 = v23;
                if ( v23 < 0 )
                {
                  v24 = 342LL;
                  goto LABEL_36;
                }
              }
            }
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v30);
            ++v32;
            ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v32);
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v38);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v33);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v34);
          v18 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v27)(
                  v27,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  v41);
          v10 = v18;
          if ( v18 < 0 )
          {
            v19 = 347LL;
            goto LABEL_14;
          }
          v18 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v26)(
                  v26,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  a4);
          v10 = v18;
          if ( v18 < 0 )
          {
            v19 = 348LL;
            goto LABEL_14;
          }
          v10 = 0;
        }
        else
        {
          v19 = 308LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
            (const char *)(unsigned int)v18);
        }
LABEL_37:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
        goto LABEL_38;
      }
      v16 = 304LL;
    }
    else
    {
      v16 = 299LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_38:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v29);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x124,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_40:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v36);
  return v10;
}
