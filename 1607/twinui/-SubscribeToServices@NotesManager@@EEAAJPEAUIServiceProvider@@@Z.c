/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800CF1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ?RegisterForFrameEvents@FrameFactory@@UEAAJPEAUIApplicationFrameEventHandler@@PEAK@Z @ 0x1800D1E10 (-RegisterForFrameEvents@FrameFactory@@UEAAJPEAUIApplicationFrameEventHandler@@PEAK@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ @ 0x1800D706C (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_StickyNotes@@@wil@@SA_NXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z @ 0x180121050 (-RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewM.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SubscribeToServices(NotesManager *this, struct IServiceProvider *a2)
{
  _WORD *v4; // rax
  int v5; // eax
  unsigned int v6; // edi
  char *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 (__fastcall *v10)(__int64, char *, __int64, _QWORD); // rax
  int v11; // eax
  char *v12; // rdi
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebp
  struct IApplicationFrameEventHandler *v16; // rdx
  FrameFactory *v17; // rcx
  unsigned int *v18; // r8
  __int64 (__fastcall *v19)(FrameFactory *__hidden, struct IApplicationFrameEventHandler *, unsigned int *); // rax
  int v20; // eax
  char *v21; // r14
  struct IImmersiveSessionIdleNotification *v22; // rdx
  CImmersiveSessionIdleDetector *v23; // rcx
  unsigned int *v24; // r8
  __int64 (__fastcall *v25)(CImmersiveSessionIdleDetector *__hidden, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v29; // rdx
  unsigned __int64 v30; // r9
  char *v31; // [rsp+20h] [rbp-78h]
  _QWORD v32[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v33[24]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v34; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v32[1] = -2LL;
  wil::Feature<__WilFeatureTraits_Feature_StickyNotes>::__private_IsEnabledPreCheck();
  v4 = (_WORD *)*((_QWORD *)this + 43);
  if ( !v4 || !*v4 )
    return 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 26);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_ViewEventDispatcher,
         &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
         (char *)this + 208);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 2440LL;
LABEL_27:
    v30 = (unsigned int)v5;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v30,
      (int)v31);
    return v6;
  }
  v32[0] = *((_QWORD *)this + 43);
  v7 = (char *)this + 48;
  if ( this == (NotesManager *)56 )
    v7 = 0LL;
  v8 = *((_QWORD *)this + 26);
  v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v33, v32) + 24);
  v10 = *(__int64 (__fastcall **)(__int64, char *, __int64, _QWORD))(*(_QWORD *)v8 + 48LL);
  v31 = (char *)this + 216;
  if ( (char *)v10 == (char *)ViewEventDispatcher::RegisterForViewEvents )
    v11 = ViewEventDispatcher::RegisterForViewEvents(v8, (_DWORD)v7, v9, 0, (__int64)v31);
  else
    v11 = v10(v8, v7, v9, 0LL);
  v6 = v11;
  v34 = 0LL;
  if ( v11 < 0 )
  {
    v30 = (unsigned int)v11;
    v29 = 2445LL;
    goto LABEL_29;
  }
  v12 = (char *)this + 408;
  v13 = *((_QWORD *)this + 51);
  if ( v13 )
  {
    *(_QWORD *)v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          (char *)this + 408);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98F,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v14,
      (int)v31);
    return v15;
  }
  v16 = (NotesManager *)((char *)this + 64);
  if ( this == (NotesManager *)56 )
    v16 = 0LL;
  v17 = *(FrameFactory **)v12;
  v18 = (unsigned int *)((char *)this + 196);
  v19 = *(__int64 (__fastcall **)(FrameFactory *__hidden, struct IApplicationFrameEventHandler *, unsigned int *))(**(_QWORD **)v12 + 40LL);
  if ( v19 == FrameFactory::RegisterForFrameEvents )
    v20 = FrameFactory::RegisterForFrameEvents(v17, v16, v18);
  else
    v20 = v19(v17, v16, v18);
  v6 = v20;
  if ( v20 < 0 )
  {
    v30 = (unsigned int)v20;
    v29 = 2448LL;
    goto LABEL_29;
  }
  v21 = (char *)this + 416;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 52);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 416);
  v6 = v5;
  if ( v5 < 0 )
  {
    v29 = 2452LL;
    goto LABEL_27;
  }
  v22 = (NotesManager *)((char *)this + 80);
  if ( this == (NotesManager *)56 )
    v22 = 0LL;
  v23 = *(CImmersiveSessionIdleDetector **)v21;
  v24 = (unsigned int *)((char *)this + 192);
  v25 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *__hidden, struct IImmersiveSessionIdleNotification *, unsigned int *))(**(_QWORD **)v21 + 32LL);
  if ( v25 == CImmersiveSessionIdleDetector::Register )
    v26 = CImmersiveSessionIdleDetector::Register(v23, v22, v24);
  else
    v26 = v25(v23, v22, v24);
  v27 = v26;
  if ( v26 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x996,
    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v26,
    (int)v31);
  return v27;
}
