/*
 * XREFs of ?_MoveToBand@NotesManager@@AEAAJW4ZBID@@@Z @ 0x18044B41C
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1800CF030 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D78 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@Z @ 0x18043ECA0 (--$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_MoveToBand(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // r14d
  int v12; // eax
  _QWORD v14[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v18; // [rsp+70h] [rbp+10h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v14[0] = a1;
  v14[1] = &v15;
  v2 = wil::ResultFromException<_lambda_c3e7a402f7b218c2c266bb64b4336a7a_>((__int64)v14);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 168);
    if ( v4 )
    {
      v5 = *(_QWORD *)(a1 + 456);
      if ( v5 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 32LL))(v5, v4, 0LL, 13LL);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x123A,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v6);
      }
    }
    v7 = *((_QWORD *)&v15 + 1);
    v8 = v15;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)&v15 + 1) - v15) >> 4) > 1 )
    {
      while ( v8 != v7 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v8 + 24LL) + 48LL))(
               *(_QWORD *)(*(_QWORD *)v8 + 24LL),
               13LL);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1241,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v9);
        v18 = 0LL;
        v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                (_QWORD *)(*(_QWORD *)v8 + 16LL),
                &v18);
        v11 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1244,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v10);
        if ( !v11 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 40LL))(v18, 13LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1247,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
        v8 += 16LL;
      }
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1235,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v15);
  return v3;
}
