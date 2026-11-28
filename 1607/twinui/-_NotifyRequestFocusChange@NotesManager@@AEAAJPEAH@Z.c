/*
 * XREFs of ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x18044B9E8
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x180444B50 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ResultFromException@V_lambda_3aba66377589111f7a8a9fe5748db750_@@@wil@@YAJ$$QEAV_lambda_3aba66377589111f7a8a9fe5748db750_@@@Z @ 0x18043EC14 (--$ResultFromException@V_lambda_3aba66377589111f7a8a9fe5748db750_@@@wil@@YAJ$$QEAV_lambda_3aba66.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18044EAB8 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_NotifyRequestFocusChange(NotesManager *this, int *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 i; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  int v9; // r14d
  _QWORD v11[2]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v11[0] = this;
  v11[1] = &v12;
  v3 = wil::ResultFromException<_lambda_3aba66377589111f7a8a9fe5748db750_>((__int64)v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = *((_QWORD *)&v12 + 1);
    for ( i = v12; i != v6; i += 16LL )
    {
      v15 = *(_QWORD *)(i + 8);
      v7 = v15;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 40LL))(v7, a2);
      v9 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF38,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v8);
      if ( !v9 && a2 )
      {
        if ( v7 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        break;
      }
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF30,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v12);
  return v4;
}
