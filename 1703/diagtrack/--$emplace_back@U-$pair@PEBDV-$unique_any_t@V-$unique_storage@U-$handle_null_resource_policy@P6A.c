/*
 * XREFs of ??$emplace_back@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x18000DBC4
 * Callers:
 *     ?AddPermanentThread@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z @ 0x18000D680 (-AddPermanentThread@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z.c)
 *     ?StartConsumerThreads@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x180029868 (-StartConsumerThreads@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@PEBDV-$uni.c)
 * Callees:
 *     ?_Change_array@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXQEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@_K1@Z @ 0x18000DB28 (-_Change_array@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_po.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@PEAU12@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@YAPEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18000DCE4 (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::emplace_back<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        _QWORD *a1,
        _QWORD *a2,
        bool a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rbx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rax
  __int64 v13; // r15
  char *v14; // rdx
  char *v15; // rcx
  _QWORD *v16; // [rsp+88h] [rbp+20h]

  v5 = (_QWORD *)a1[2];
  v6 = (_QWORD *)a1[1];
  if ( v5 == v6 )
  {
    v7 = ((__int64)v6 - *a1) >> 4;
    if ( v7 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + 1;
    v9 = ((__int64)v5 - *a1) >> 4;
    v10 = v9 >> 1;
    if ( v9 > 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = v7 + 1;
    }
    else
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 )
        v11 = v7 + 1;
    }
    v12 = (char *)std::_Allocate(v11, 0x10uLL, a3);
    v13 = (__int64)v12;
    v16 = v12;
    try
    {
      v14 = &v12[16 * v7];
      if ( v14 )
      {
        *(_QWORD *)v14 = *a2;
        *((_QWORD *)v14 + 1) = a2[1];
        a2[1] = 0LL;
      }
      std::_Uninitialized_move_al_unchecked1<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>> *,std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>> *,std::allocator<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      v15 = (char *)v16[2 * v7 + 1];
      if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v15);
      std::_Deallocate(v16, v11, 0x10uLL);
      throw;
    }
    std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Change_array(
      (__int64)a1,
      v13,
      v8,
      v11);
  }
  else
  {
    if ( v6 )
    {
      *v6 = *a2;
      v6[1] = a2[1];
      a2[1] = 0LL;
    }
    a1[1] += 16LL;
  }
}
