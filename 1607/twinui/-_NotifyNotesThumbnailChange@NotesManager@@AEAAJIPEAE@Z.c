/*
 * XREFs of ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x18044B8C8
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x180444D90 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ResultFromException@V_lambda_3aba66377589111f7a8a9fe5748db750_@@@wil@@YAJ$$QEAV_lambda_3aba66377589111f7a8a9fe5748db750_@@@Z @ 0x18043EC14 (--$ResultFromException@V_lambda_3aba66377589111f7a8a9fe5748db750_@@@wil@@YAJ$$QEAV_lambda_3aba66.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18044EAB8 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_NotifyNotesThumbnailChange(NotesManager *this, unsigned int a2, unsigned __int8 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 i; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  int v10; // eax
  _QWORD v12[2]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v12[0] = this;
  v12[1] = &v13;
  v5 = wil::ResultFromException<_lambda_3aba66377589111f7a8a9fe5748db750_>((__int64)v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *((_QWORD *)&v13 + 1);
    for ( i = v13; i != v8; i += 16LL )
    {
      v16 = *(_QWORD *)(i + 8);
      v9 = v16;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 *))(*(_QWORD *)v9 + 32LL))(v9, a2, a3);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF23,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v10);
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF1D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v5);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v13);
  return v6;
}
