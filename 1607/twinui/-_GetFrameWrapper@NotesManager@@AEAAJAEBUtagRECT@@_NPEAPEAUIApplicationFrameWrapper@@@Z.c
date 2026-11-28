/*
 * XREFs of ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x180449768
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18044AAB0 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Interna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::DisallowPeek @ 0x18044162C (_anonymous_namespace_--DisallowPeek.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x180441680 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_GetFrameWrapper(
        NotesManager *this,
        const struct tagRECT *a2,
        char a3,
        struct IApplicationFrameWrapper **a4)
{
  __int64 v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  HMENU SystemMenu; // rax
  struct IApplicationFrameWrapper *v23; // rax
  HWND hWnd; // [rsp+20h] [rbp-20h] BYREF
  __int64 v26[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IApplicationFrameWrapper *v28; // [rsp+70h] [rbp+30h] BYREF
  __int64 v29; // [rsp+88h] [rbp+48h] BYREF

  v26[1] = -2LL;
  *a4 = 0LL;
  v28 = 0LL;
  v8 = *((_QWORD *)this + 58);
  if ( v8 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v12 = (*(__int64 (__fastcall **)(__int64, struct IApplicationFrameWrapper **))(*(_QWORD *)v8 + 24LL))(v8, &v28);
    v9 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 3043LL;
      goto LABEL_5;
    }
    v29 = 0LL;
    v13 = (__int64)v28;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v29);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBE6,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_32:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
      goto LABEL_33;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v29 + 72LL))(
            v29,
            *((_QWORD *)this + 50),
            1LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBE7,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
    v26[0] = 0LL;
    v16 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 144LL))(v16, v26);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26[0] + 88LL))(v26[0], 255LL, 0LL);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBEC,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v19);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v29 + 112LL))(v29, 7LL, 1LL);
      v9 = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, const struct tagRECT *))(*(_QWORD *)v28 + 64LL))(
                v28,
                a2);
        v9 = v17;
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)v28 + 40LL))(
                  v28,
                  1LL);
          v9 = v17;
          if ( v17 >= 0 )
          {
            hWnd = 0LL;
            v17 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v29 + 24LL))(v29, &hWnd);
            v9 = v17;
            if ( v17 >= 0 )
            {
              if ( a3 )
              {
                v20 = anonymous_namespace_::ExcludeFromLivePreview(hWnd);
                if ( v20 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xBF8,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v20);
                v21 = anonymous_namespace_::DisallowPeek(hWnd);
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0xBF9,
                    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    (const char *)(unsigned int)v21);
              }
              SystemMenu = GetSystemMenu(hWnd, 0);
              if ( EnableMenuItem(SystemMenu, 0xF060u, 1u) == -1 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xBFE,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  (const char *)0x8000FFFFLL);
              v23 = v28;
              v28 = 0LL;
              *a4 = v23;
              v9 = 0;
              goto LABEL_31;
            }
            v18 = 3059LL;
          }
          else
          {
            v18 = 3056LL;
          }
        }
        else
        {
          v18 = 3055LL;
        }
      }
      else
      {
        v18 = 3053LL;
      }
    }
    else
    {
      v18 = 3050LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    goto LABEL_32;
  }
  v9 = -2144927145;
  v10 = 2150040151LL;
  v11 = 3042LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v10);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return v9;
}
