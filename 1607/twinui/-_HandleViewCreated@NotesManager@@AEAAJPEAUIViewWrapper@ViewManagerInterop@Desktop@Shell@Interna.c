/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044AAB0
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044BEB8 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1800448F8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ResultFromException@V_lambda_46dfb1e3570c74ea1f7023e4a0902675_@@@wil@@YAJ$$QEAV_lambda_46dfb1e3570c74ea1f7023e4a0902675_@@@Z @ 0x18043ED2C (--$ResultFromException@V_lambda_46dfb1e3570c74ea1f7023e4a0902675_@@@wil@@YAJ$$QEAV_lambda_46dfb1.c)
 *     ??$Start@$$V@ViewCreatedActivity@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043F048 (--$Start@$$V@ViewCreatedActivity@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180440930 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x180444F0C (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x180446008 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x180449768 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044E3DC (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Wi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleViewCreated(
        NotesManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v5; // rdi
  bool v6; // bl
  char v7; // di
  int FrameWrapper; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int ViewCount; // eax
  __int64 v13; // [rsp+28h] [rbp-E0h] BYREF
  struct IApplicationFrameWrapper *v14; // [rsp+30h] [rbp-D8h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h]
  struct tagRECT si128; // [rsp+48h] [rbp-C0h] BYREF
  struct IApplicationFrameWrapper **v18; // [rsp+58h] [rbp-B0h]
  char v19; // [rsp+60h] [rbp-A8h]
  _BYTE v20[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v16 = -2LL;
  v15 = a2;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v14, (RTL_SRWLOCK *)this + 38);
  v3 = *((_QWORD *)this + 41);
  v4 = *((_QWORD *)this + 40);
  v5 = v15;
  while ( v4 != v3
       && ((*(int (__fastcall **)(_QWORD, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64 *))(**(_QWORD **)(*(_QWORD *)v4 + 16LL) + 72LL))(
             *(_QWORD *)(*(_QWORD *)v4 + 16LL),
             v5,
             &v13) < 0
        || !(_BYTE)v13) )
    v4 += 16LL;
  v6 = v4 != *((_QWORD *)this + 41);
  v7 = *((_QWORD *)this + 40) == *((_QWORD *)this + 41);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v14);
  if ( !v6 )
  {
    NotesManagerTelemetry::ViewCreatedActivity::Start<>((NotesManagerTelemetry::ViewCreatedActivity *)v20);
    v14 = 0LL;
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    FrameWrapper = NotesManager::_GetFrameWrapper(this, &si128, v7, &v14);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 2738LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)FrameWrapper);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v20);
      return v9;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v14 + 104LL))(
                     v14,
                     v15);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 2740LL;
      goto LABEL_17;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v14 + 96LL))(v14);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 2741LL;
      goto LABEL_17;
    }
    *(_QWORD *)&si128.left = this;
    *(_QWORD *)&si128.right = &v15;
    v18 = &v14;
    v19 = v7;
    FrameWrapper = wil::ResultFromException<_lambda_46dfb1e3570c74ea1f7023e4a0902675_>((__int64)&si128);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 2755LL;
      goto LABEL_17;
    }
    ViewCount = NotesManager::_GetViewCount(this);
    NotesManagerTelemetry::ViewCreatedActivity::Stop(
      (NotesManagerTelemetry::ViewCreatedActivity *)v20,
      ViewCount - 1,
      *((_BYTE *)this + 224));
    FrameWrapper = anonymous_namespace_::SetOwnerForFrameWrapper(&v14, *((HWND *)this + 22));
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 2759LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v20);
  }
  return NotesManager::_ShowViewAsync(this, v15);
}
