/*
 * XREFs of ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x18044B75C
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180447C64 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ResultFromException@V_lambda_3aba66377589111f7a8a9fe5748db750_@@@wil@@YAJ$$QEAV_lambda_3aba66377589111f7a8a9fe5748db750_@@@Z @ 0x18043EC14 (--$ResultFromException@V_lambda_3aba66377589111f7a8a9fe5748db750_@@@wil@@YAJ$$QEAV_lambda_3aba66.c)
 *     ??$WrapWithTask@V_lambda_42b28fe9b057613670a72740bcbbd136_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_42b28fe9b057613670a72740bcbbd136_@@@Z @ 0x18043F150 (--$WrapWithTask@V_lambda_42b28fe9b057613670a72740bcbbd136_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18044EAB8 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_NotifyNotesAppClosing(NotesManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 i; // rbx
  __int64 v5; // rdi
  __int64 v6; // r14
  unsigned int v7; // esi
  __int64 *v8; // rax
  __int64 v9; // rcx
  _QWORD v11[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF
  char *v17; // [rsp+A0h] [rbp+40h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v11[0] = this;
  v11[1] = &v12;
  v2 = wil::ResultFromException<_lambda_3aba66377589111f7a8a9fe5748db750_>((__int64)v11);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = *((_QWORD *)&v12 + 1);
    for ( i = v12; i != v5; i += 16LL )
    {
      v16 = *(_QWORD *)(i + 8);
      v6 = v16;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
      v15 = v6;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
      v7 = *((_DWORD *)this + 65);
      v8 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_42b28fe9b057613670a72740bcbbd136_>(&v17, &v15);
      Windows::Internal::ComTaskPool::RunTask(0, 2u, v7, 0, *v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v17);
      v9 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( v6 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF05,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v12);
  return v3;
}
