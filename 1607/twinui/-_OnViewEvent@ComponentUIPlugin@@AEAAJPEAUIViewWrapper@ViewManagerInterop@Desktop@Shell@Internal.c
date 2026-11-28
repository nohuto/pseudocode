/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180305BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA1A8 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180114464 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IApplicationViewCollection@@$BGA@AA @ 0x1801E17A0 (--_9IApplicationViewCollection@@$BGA@AA.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VComponentUIPlugin@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVComponentUIPlugin@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18030413C (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18030413C.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180305824 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  int PropVal; // ebx
  __int64 v8; // rdx
  int v9; // eax
  struct Windows::Foundation::IPropertyValue *v10; // rcx
  int v11; // eax
  struct Windows::Foundation::IPropertyValue *v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  DWORD v16; // esi
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  DWORD v24; // [rsp+38h] [rbp-D0h] BYREF
  struct Windows::Foundation::IPropertyValue *v25[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  DWORD v28; // [rsp+70h] [rbp-98h]
  __int64 v29; // [rsp+78h] [rbp-90h]
  CTaskWindow *v30; // [rsp+80h] [rbp-88h] BYREF
  struct IPropertyStore *v31; // [rsp+88h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-78h] BYREF
  _RTL_CRITICAL_SECTION *v33; // [rsp+98h] [rbp-70h] BYREF
  CTaskWindow *v34; // [rsp+A0h] [rbp-68h] BYREF
  int v35; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-58h]
  __int128 v37; // [rsp+B8h] [rbp-50h]
  HSTRING_HEADER v38; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING v39; // [rsp+E0h] [rbp-28h]
  HSTRING_HEADER v40; // [rsp+E8h] [rbp-20h] BYREF
  HSTRING v41; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v36 = -2LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v6 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
         a2,
         &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
         &v32);
  PropVal = v6;
  if ( v6 < 0 )
  {
    v8 = 290LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_58;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v35);
  PropVal = v6;
  if ( v6 < 0 )
  {
    v8 = 293LL;
    goto LABEL_56;
  }
  if ( v35 )
  {
    if ( v35 != 4 )
      goto LABEL_57;
    v24 = 0;
    v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, DWORD *))(*(_QWORD *)a2 + 48LL))(
           a2,
           &v24);
    PropVal = v6;
    if ( v6 < 0 )
    {
      v8 = 347LL;
      goto LABEL_56;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 120, (__int64)&v33);
    v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 23) + 96LL))(
            *((_QWORD *)this + 23),
            v24,
            &v27);
    PropVal = v21;
    if ( v21 >= 0 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 23) + 104LL))(
              *((_QWORD *)this + 23),
              v24,
              0LL);
      PropVal = v21;
      if ( v21 >= 0 )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v33);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 72LL))(v32, v27);
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 56LL))(*((_QWORD *)this + 23), v24);
        PropVal = v6;
        if ( v6 < 0 )
        {
          v8 = 359LL;
          goto LABEL_56;
        }
        goto LABEL_57;
      }
      v22 = 355LL;
    }
    else
    {
      v22 = 352LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v33);
    goto LABEL_58;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 120LL))(
         a2,
         4LL);
  PropVal = v6;
  if ( v6 < 0 )
  {
    v8 = 297LL;
    goto LABEL_56;
  }
  LODWORD(v29) = 0;
  v26 = 0;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
  (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *, struct IPropertyStore **))(*(_QWORD *)a3 + 56LL))(
    a3,
    &v31);
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v34, v31);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (const WCHAR **)off_1806282B8);
  v25[0] = 0LL;
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
              v41,
              v25);
  if ( PropVal < 0 )
    goto LABEL_9;
  v9 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v25[0]);
  PropVal = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v25);
    goto LABEL_15;
  }
  v10 = v25[0];
  if ( v25[0] )
  {
    v25[0] = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  PropVal = 0;
LABEL_15:
  if ( PropVal >= 0 )
  {
    v24 = 0;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)&off_1806282C0);
    v25[0] = 0LL;
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                v39,
                v25);
    if ( PropVal >= 0 )
    {
      v11 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v25[0]);
      PropVal = v11;
      if ( v11 >= 0 )
      {
        v12 = v25[0];
        if ( v25[0] )
        {
          v25[0] = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        PropVal = 0;
        goto LABEL_24;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v25);
LABEL_24:
    if ( PropVal < 0 )
    {
      v13 = (unsigned int)PropVal;
      v14 = 313LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)v13);
LABEL_43:
      v39 = 0LL;
      goto LABEL_44;
    }
    v15 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v26);
    PropVal = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 316LL;
      goto LABEL_28;
    }
    if ( (_DWORD)v29 )
    {
      LODWORD(v27) = 0;
      HIDWORD(v27) = v29;
      v16 = v28;
    }
    else
    {
      LODWORD(v27) = 1;
      v16 = v24;
      ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, v24);
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
    v17 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, CTaskWindow **))a2)(
            a2,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v30);
    PropVal = v17;
    if ( v17 < 0 )
    {
      v18 = 331LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v17);
LABEL_42:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
      goto LABEL_43;
    }
    v28 = v16;
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, CTaskWindow *))(**((_QWORD **)this + 23) + 48LL))(
            *((_QWORD *)this + 23),
            &v27,
            v24,
            v26,
            v30);
    PropVal = v17;
    if ( v17 < 0 )
    {
      v18 = 332LL;
      goto LABEL_36;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 120, (__int64)&v33);
    v25[0] = (struct Windows::Foundation::IPropertyValue *)ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged;
    LODWORD(v25[1]) = 0;
    v37 = *(_OWORD *)v25;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,ComponentUIPlugin,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      (volatile int **)v25,
      (__int64)this);
    v19 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IPropertyValue *, __int64 *))(*(_QWORD *)v32 + 64LL))(
            v32,
            v25[0],
            &v27);
    PropVal = v19;
    if ( v19 < 0 )
    {
      v20 = 339LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)v25);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v33);
      goto LABEL_42;
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 23) + 104LL))(
            *((_QWORD *)this + 23),
            v26,
            v27);
    PropVal = v19;
    if ( v19 < 0 )
    {
      v20 = 340LL;
      goto LABEL_41;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((__int64 *)v25);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v33);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
    v39 = 0LL;
    v41 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
LABEL_57:
    PropVal = 0;
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x134,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)PropVal);
LABEL_44:
  v41 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v31);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  return (unsigned int)PropVal;
}
