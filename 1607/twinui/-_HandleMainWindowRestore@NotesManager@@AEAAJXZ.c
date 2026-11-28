/*
 * XREFs of ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x18044A948
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x18044A87C (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@Z @ 0x18043ECA0 (--$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleMainWindowRestore(NotesManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 i; // rbx
  __int64 v5; // rdi
  int v6; // eax
  _QWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  v10 = 0LL;
  v8[0] = this;
  v8[1] = &v9;
  v2 = wil::ResultFromException<_lambda_c3e7a402f7b218c2c266bb64b4336a7a_>((__int64)v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)this + 52, 1);
    v5 = *((_QWORD *)&v9 + 1);
    for ( i = v9; i != v5; i += 16LL )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)i + 24LL) + 120LL))(
             *(_QWORD *)(*(_QWORD *)i + 24LL),
             0LL);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1343,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v6);
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)&v9);
  return v3;
}
