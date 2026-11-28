/*
 * XREFs of ?_WindowProvidedWorker@CAppViewManager@@AEAAJAEBU_GUID@@PEAUHWND__@@@Z @ 0x1802A3100
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C650 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIImmersiveApplicationInternal@@@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003D16C (--$As@UIImmersiveApplicationInternal@@@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N@Z @ 0x1802A15A4 (-_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N.c)
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z @ 0x1802A1864 (-_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppViewManager::_WindowProvidedWorker(CAppViewManager *this, const struct _GUID *a2, HWND a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  int GlomForWindow; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  struct IImmersiveApplicationInternal *v17[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v18; // [rsp+40h] [rbp-29h] BYREF
  __int128 v19; // [rsp+50h] [rbp-19h] BYREF
  __int64 v20; // [rsp+60h] [rbp-9h]
  __int128 v21; // [rsp+70h] [rbp+7h] BYREF
  CAppViewManager *v22[2]; // [rsp+80h] [rbp+17h] BYREF
  char v23; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  bool v25; // [rsp+D0h] [rbp+67h] BYREF
  int v26; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v20 = -2LL;
  *(_QWORD *)&v19 = this;
  *((_QWORD *)&v19 + 1) = a2;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v22, &v19);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v19, CApplicationManagerUtility::g_pIAMGlobals);
  v18 = (__int128)*a2;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 22) + 24LL))(
         *((_QWORD *)this + 22),
         &v18,
         &v26);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F2,
      (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_15:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v19);
    v14 = v23;
    goto LABEL_18;
  }
  if ( v26 )
  {
    *(_QWORD *)&v18 = 0LL;
    v21 = (__int128)*a2;
    v8 = *((_QWORD *)this + 22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v8 + 56LL))(v8, &v21, &v18);
    v17[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    GlomForWindow = CAppViewManager::_GetGlomForWindow(this, a3, v17, &v25);
    v7 = GlomForWindow;
    if ( GlomForWindow < 0 )
    {
      v10 = (unsigned int)GlomForWindow;
      v11 = 1021LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)v10);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_15;
    }
    if ( v25 )
    {
      v7 = -2147418113;
      v10 = 2147549183LL;
      v11 = 1026LL;
      goto LABEL_8;
    }
    v27 = 0LL;
    v12 = Microsoft::WRL::ComPtr<IImmersiveApplication>::As<IImmersiveApplicationInternal>(&v18, &v27);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 1030LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_14;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IImmersiveApplicationInternal *, __int64, _QWORD))(**((_QWORD **)this + 14) + 88LL))(
            *((_QWORD *)this + 14),
            a3,
            v17[0],
            v27,
            0LL);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 1031LL;
      goto LABEL_13;
    }
    v15 = *((_QWORD *)this + 22);
    v21 = (__int128)*a2;
    (*(void (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)v15 + 40LL))(v15, &v21, 2LL, 2LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 168LL))(*((_QWORD *)this + 14), v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v19);
  v14 = 0;
  v23 = 0;
  v7 = 0;
LABEL_18:
  if ( v14 )
  {
    v23 = 0;
    CAppViewManager::_ObliterateOperation(v22[0], (const struct _GUID *)v22[1]);
  }
  return v7;
}
