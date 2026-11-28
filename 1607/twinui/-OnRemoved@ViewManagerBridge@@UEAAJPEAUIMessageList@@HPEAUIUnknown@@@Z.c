/*
 * XREFs of ?OnRemoved@ViewManagerBridge@@UEAAJPEAUIMessageList@@HPEAUIUnknown@@@Z @ 0x1801245E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ViewDestroyed@ViewEventDispatcher@@QEAAXI@Z @ 0x180121330 (-ViewDestroyed@ViewEventDispatcher@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180123244 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801232AC (--1-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??$Start@PEAUIShellView@Server@Navigation@@@OnRemoved@ViewManagerInteropTraceLogging@@SA?AV01@$$QEAPEAUIShellView@Server@Navigation@@@Z @ 0x180183104 (--$Start@PEAUIShellView@Server@Navigation@@@OnRemoved@ViewManagerInteropTraceLogging@@SA-AV01@$$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewManagerBridge::OnRemoved(
        RTL_SRWLOCK **this,
        struct IMessageList *a2,
        __int64 a3,
        struct IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rbx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  char *v12; // rdx
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-188h] BYREF
  __int64 v16; // [rsp+28h] [rbp-180h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-178h] BYREF
  __int64 v18; // [rsp+38h] [rbp-170h]
  __int64 v19; // [rsp+40h] [rbp-168h]
  _QWORD v20[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->QueryInterface)(
           a4,
           &GUID_884eb994_3fdf_40ff_8800_aa1176f0f45e,
           &v15);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x311,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v18 = v15;
      ViewManagerInteropTraceLogging::OnRemoved::Start<Navigation::Server::IShellView *>((ViewManagerInteropTraceLogging::OnRemoved *)v20);
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 152LL))(v15, &v17);
      v8 = retaddr;
      if ( v7 >= 0 )
      {
        ViewEventDispatcher::ViewDestroyed(this[7], v17);
        v16 = 0LL;
        v9 = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 104LL))(v9, &v16);
        v11 = retaddr;
        if ( v10 >= 0 )
        {
          if ( this != (RTL_SRWLOCK **)16 )
          {
            v12 = (char *)(this + 1);
LABEL_7:
            v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 64LL))(v16, v12);
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x31C,
                (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
                (const char *)(unsigned int)v13);
              JUMPOUT(0x1802496F7LL);
            }
            wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            v20[0] = &ViewManagerInteropTraceLogging::OnRemoved::`vftable';
            wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v20);
            wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            return 0LL;
          }
LABEL_13:
          v12 = 0LL;
          goto LABEL_7;
        }
LABEL_12:
        wil::details::in1diag3::Throw_Hr(
          v11,
          (void *)0x31B,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_13;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x316,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_12;
  }
  catch ( wil::ResultException )
  {
  }
  return 0LL;
}
