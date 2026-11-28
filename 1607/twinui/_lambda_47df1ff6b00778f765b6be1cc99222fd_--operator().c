/*
 * XREFs of _lambda_47df1ff6b00778f765b6be1cc99222fd_::operator() @ 0x180159C90
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_47df1ff6b00778f765b6be1cc99222fd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180159C80 (-Run@-$CTaskWrapper@V_lambda_47df1ff6b00778f765b6be1cc99222fd_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x1801589A0 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x18015A4C0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180275FDC (--1-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VTileDataLayerProvider@OneCoreDataHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x180277B64 (--1-$ComPtr@VTileDataLayerProvider@OneCoreDataHelpers@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall lambda_47df1ff6b00778f765b6be1cc99222fd_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *Local; // rcx
  __int64 v4; // rcx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  OneCoreDataHelpers::TileDataLayerProvider *v7; // rdi
  __int64 (__fastcall ***v8)(); // rax
  __int64 (__fastcall ***v9)(); // rbx
  int v10; // r14d
  struct Microsoft::WRL::Details::ModuleBase *v11; // rcx
  __int64 (__fastcall *v12)(); // rax
  volatile int *v13; // rdx
  __int64 (__fastcall **v14)(); // rax
  __int64 (__fastcall *v15)(); // rax
  void *(__fastcall *v16)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, unsigned int); // rax
  __int64 (__fastcall **v17)(); // rcx
  __int64 (__fastcall **v18)(); // rcx
  __int64 (__fastcall **v19)(); // rcx
  __int64 (__fastcall *v20)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, struct IVisualElementEnumerator **); // rax
  int VisualElementEnumerator; // eax
  int v22; // ebx
  int v23; // eax
  struct IPropertyStore *v24; // r9
  int v25; // ebx
  int v26; // eax
  int v27; // ebx
  void *v28; // rcx
  _QWORD *v29; // rax
  OneCoreAppsFolder *v30; // rcx
  struct IVisualElementEnumerator *v31; // rcx
  void *v32; // rcx
  __int64 v33; // rcx
  OneCoreAppsFolder *v34; // [rsp+38h] [rbp-69h] BYREF
  __int64 v35; // [rsp+40h] [rbp-61h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-59h] BYREF
  __int64 v37; // [rsp+50h] [rbp-51h] BYREF
  int v38; // [rsp+58h] [rbp-49h] BYREF
  const char *v39; // [rsp+60h] [rbp-41h]
  __int64 v40; // [rsp+68h] [rbp-39h]
  char v41; // [rsp+70h] [rbp-31h]
  _QWORD v42[2]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v43; // [rsp+88h] [rbp-19h]
  DWORD CurrentThreadId; // [rsp+90h] [rbp-11h]
  int *v45; // [rsp+98h] [rbp-9h]
  _RTL_RUN_ONCE *v46; // [rsp+A8h] [rbp+7h] BYREF
  int v47; // [rsp+B0h] [rbp+Fh]
  __int64 v48; // [rsp+B8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  BOOL fPending; // [rsp+108h] [rbp+67h] BYREF
  void *ppv; // [rsp+110h] [rbp+6Fh] BYREF
  OneCoreDataHelpers::TileDataLayerProvider *v52; // [rsp+118h] [rbp+77h] BYREF
  struct IVisualElementEnumerator *v53; // [rsp+120h] [rbp+7Fh] BYREF

  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v46 = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1807872F8;
    v47 = 0;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v46);
  }
  v39 = "OneCoreAppsFolder_GetTDLPropertyStore";
  v42[1] = Context;
  v45 = &v38;
  v41 = 0;
  v38 = 0;
  v40 = 0LL;
  v42[0] = 0LL;
  v43 = 0LL;
  CurrentThreadId = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v2, 1);
  else
    Local = 0LL;
  v42[0] = Local;
  if ( Local )
  {
    v43 = *(_QWORD *)Local;
    *(_QWORD *)Local = v42;
    CurrentThreadId = GetCurrentThreadId();
  }
  **(_QWORD **)(a1 + 16) = 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  v35 = 0LL;
  **(_DWORD **)a1 = VE_CreateApplicationInformation(v4, &v35);
  if ( **(_DWORD **)a1 == -2147024809 )
    **(_DWORD **)a1 = -2147023728;
  if ( **(int **)a1 >= 0 )
  {
    ppv = 0LL;
    v5 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F8,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v5);
    **(_DWORD **)a1 = v6;
    if ( **(int **)a1 < 0 )
      goto LABEL_60;
    v7 = 0LL;
    v48 = 0LL;
    v52 = 0LL;
    v37 = 0LL;
    v8 = (__int64 (__fastcall ***)())operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( !v8 )
    {
      Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider>::~ComPtr<OneCoreDataHelpers::TileDataLayerProvider>(&v37);
      v10 = -2147024882;
      goto LABEL_38;
    }
    v11 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v8 + 3) = 1;
    *v8 = (__int64 (__fastcall **)())&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileDataLayerProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v11 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v11 + 8LL))(v11);
    *v9 = (__int64 (__fastcall **)())&OneCoreDataHelpers::TileDataLayerProvider::`vftable';
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[5] = 0LL;
    *((_DWORD *)v9 + 12) = 0;
    v12 = **v9;
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v52 = (OneCoreDataHelpers::TileDataLayerProvider *)v9;
      ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v9)[1])(v9);
      v10 = 0;
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), GUID *, OneCoreDataHelpers::TileDataLayerProvider **))v12)(
              v9,
              &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb,
              &v52);
    }
    v14 = *v9;
    v37 = 0LL;
    v15 = v14[2];
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v9 + 12), v13) )
        goto LABEL_37;
      v16 = (void *(__fastcall *)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, unsigned int))(*v9)[6];
      if ( v16 == OneCoreDataHelpers::TileDataLayerProvider::`vector deleting destructor' )
      {
        v17 = v9[5];
        if ( v17 )
        {
          v9[5] = 0LL;
          (*((void (__fastcall **)(__int64 (__fastcall **)()))*v17 + 2))(v17);
        }
        v18 = v9[4];
        if ( v18 )
        {
          v9[4] = 0LL;
          (*((void (__fastcall **)(__int64 (__fastcall **)()))*v18 + 2))(v18);
        }
        v19 = v9[3];
        if ( v19 )
        {
          v9[3] = 0LL;
          (*((void (__fastcall **)(__int64 (__fastcall **)()))*v19 + 2))(v19);
        }
        *((_DWORD *)v9 + 3) = -1073741823;
        operator delete(v9);
      }
      else
      {
        v16((OneCoreDataHelpers::TileDataLayerProvider *)v9, 1u);
      }
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      {
LABEL_37:
        if ( v10 >= 0 )
        {
          v7 = v52;
          v10 = 0;
          v52 = 0LL;
          goto LABEL_40;
        }
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x141,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<ITileDataLayerProvider>::~ComPtr<ITileDataLayerProvider>(&v52);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1FC,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)(unsigned int)v10);
LABEL_40:
        **(_DWORD **)a1 = v10;
        if ( **(int **)a1 >= 0 )
        {
          v53 = 0LL;
          v20 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *__hidden, struct IVisualElementEnumerator **))(*(_QWORD *)v7 + 24LL);
          if ( v20 == OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
            VisualElementEnumerator = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(v7, &v53);
          else
            VisualElementEnumerator = v20(v7, &v53);
          v22 = VisualElementEnumerator;
          if ( VisualElementEnumerator < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x200,
              (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
              (const char *)(unsigned int)VisualElementEnumerator);
          **(_DWORD **)a1 = v22;
          if ( **(int **)a1 >= 0 )
          {
            v34 = 0LL;
            v23 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, __int64, const WCHAR *, OneCoreAppsFolder **))(*(_QWORD *)v53 + 56LL))(
                    v53,
                    v35,
                    &pszDefault,
                    &v34);
            v25 = v23;
            if ( v23 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x205,
                (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                (const char *)(unsigned int)v23);
            **(_DWORD **)a1 = v25;
            if ( **(int **)a1 >= 0 )
            {
              v26 = OneCoreAppsFolder::PopulateModernProperties(
                      v34,
                      (struct IPropertyStore *)v7,
                      (struct ITileDataLayerProvider *)ppv,
                      v24);
              v27 = v26;
              if ( v26 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x208,
                  (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                  (const char *)(unsigned int)v26);
              **(_DWORD **)a1 = v27;
              if ( **(int **)a1 >= 0 )
              {
                v28 = ppv;
                v29 = *(_QWORD **)(a1 + 16);
                ppv = 0LL;
                *v29 = v28;
              }
            }
            v30 = v34;
            if ( v34 )
            {
              v34 = 0LL;
              (*(void (__fastcall **)(OneCoreAppsFolder *))(*(_QWORD *)v30 + 16LL))(v30);
            }
          }
          v31 = v53;
          if ( v53 )
          {
            v53 = 0LL;
            (*(void (__fastcall **)(struct IVisualElementEnumerator *))(*(_QWORD *)v31 + 16LL))(v31);
          }
        }
        if ( v7 )
          (*(void (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_60:
        v32 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        goto LABEL_62;
      }
      v15 = *(__int64 (__fastcall **)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    }
    v15();
    goto LABEL_37;
  }
LABEL_62:
  v33 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v38);
}
