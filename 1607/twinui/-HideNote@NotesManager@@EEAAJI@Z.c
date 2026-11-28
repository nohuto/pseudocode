/*
 * XREFs of ?HideNote@NotesManager@@EEAAJI@Z @ 0x180442800
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x18044464C (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1804475E4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1804490F4 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180449F54 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x18044D02C (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::HideNote(NotesManager *this, __int64 a2)
{
  unsigned int v2; // r15d
  NotesManager *v3; // rbp
  int ViewInfo; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rsi
  signed __int32 *v8; // roff
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // rsi
  HWND v14; // rbx
  __int64 v15; // r9
  int View; // eax
  bool v17; // r9
  _OWORD v19[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = a2;
  v19[0] = 0LL;
  v3 = (NotesManager *)((char *)this - 112);
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 112, a2, v19);
  v5 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v6 = 2247LL;
LABEL_20:
    v15 = (unsigned int)ViewInfo;
    goto LABEL_21;
  }
  v7 = *(_QWORD *)&v19[0];
  v8 = (signed __int32 *)(*(_QWORD *)&v19[0] + 8LL);
  _m_prefetchw((const void *)(*(_QWORD *)&v19[0] + 8LL));
  v9 = *v8;
  do
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 8), v9, v9);
  }
  while ( v10 != v9 );
  if ( !v9 )
  {
    v11 = *(_QWORD *)&v19[0];
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)&v19[0] + 24LL) + 40LL))(
                 *(_QWORD *)(*(_QWORD *)&v19[0] + 24LL),
                 1LL);
    v5 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v6 = 2253LL;
      goto LABEL_20;
    }
    v12 = anonymous_namespace_::RemoveOwnerForFrameWrapper(v11 + 24);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8CF,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
    _InterlockedExchange((volatile __int32 *)(v7 + 8), 1);
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)&v19[0] + 4LL), 0);
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v11 + 24) + 88LL))(*(_QWORD *)(v11 + 24));
    v5 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v6 = 2261LL;
      goto LABEL_20;
    }
    v13 = *(_QWORD *)&v19[0];
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)&v19[0] + 16LL) + 120LL))(
                 *(_QWORD *)(*(_QWORD *)&v19[0] + 16LL),
                 1LL);
    v5 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v6 = 2262LL;
      goto LABEL_20;
    }
    v14 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(v13 + 16));
    if ( !v14 )
    {
      v5 = -2147023728;
      v15 = 2147943568LL;
      v6 = 2266LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)v15);
      goto LABEL_23;
    }
    View = NotesManager::_FocusOnNextView(v3, v19);
    if ( View < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8DC,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)View);
    ViewInfo = NotesManager::_SendVisibilityChanged(v3, v14, v2, v17);
    v5 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v6 = 2270LL;
      goto LABEL_20;
    }
  }
  v5 = 0;
LABEL_23:
  if ( *((_QWORD *)&v19[0] + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19[0] + 1));
  return v5;
}
