/*
 * XREFs of ?erase@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18044F5E4
 * Callers:
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x180447450 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Destroy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@2@0@Z @ 0x180448808 (-_Destroy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 */

_QWORD *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // r15
  _DWORD *v4; // rbx
  _QWORD *v6; // rbp
  _QWORD **v7; // rsi
  char *v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // rax
  char v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h]

  v13 = a3;
  v3 = (_DWORD *)a1[1];
  v4 = (_DWORD *)(a3 + 16);
  v6 = a1;
  if ( (_DWORD *)(a3 + 16) != v3 )
  {
    v7 = (_QWORD **)(a3 + 8);
    v8 = (char *)(a3 + 24);
    do
    {
      *((_DWORD *)v7 - 2) = *v4;
      v9 = 0LL;
      if ( &v12 != v8 )
      {
        v9 = *(_QWORD **)v8;
        *(_QWORD *)v8 = 0LL;
      }
      a1 = *v7;
      *v7 = v9;
      if ( a1 )
        (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
      v7 += 2;
      v4 += 4;
      v8 += 16;
    }
    while ( v4 != v3 );
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Destroy(
    (__int64)a1,
    v6[1] - 16LL,
    v6[1]);
  v10 = v13;
  v6[1] -= 16LL;
  *a2 = v10;
  return a2;
}
