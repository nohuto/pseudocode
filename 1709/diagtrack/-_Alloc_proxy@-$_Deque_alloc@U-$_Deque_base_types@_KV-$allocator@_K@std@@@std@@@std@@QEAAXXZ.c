/*
 * XREFs of ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180022518
 * Callers:
 *     ??0?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180020D14 (--0-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??0_Iterator_base12@std@@QEAA@XZ @ 0x180005200 (--0_Iterator_base12@std@@QEAA@XZ.c)
 *     ??$construct@U_Container_proxy@std@@U12@@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAAXPEAU_Container_proxy@1@$$QEAU21@@Z @ 0x180020024 (--$construct@U_Container_proxy@std@@U12@@-$_Wrap_alloc@V-$allocator@U_Container_proxy@std@@@std@.c)
 *     ?allocate@?$_Wrap_alloc@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@_K@Z @ 0x180024AA0 (-allocate@-$_Wrap_alloc@V-$allocator@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_nul.c)
 */

__int64 __fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Alloc_proxy(__int64 *a1)
{
  std::_Iterator_base12 *v1; // rax
  __int64 result; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 *v4; // [rsp+28h] [rbp-A0h]
  __int64 *v5; // [rsp+30h] [rbp-98h]
  __int64 *v6; // [rsp+38h] [rbp-90h]
  __int64 *v7; // [rsp+40h] [rbp-88h]
  __int64 *v8; // [rsp+48h] [rbp-80h]
  __int64 v9; // [rsp+50h] [rbp-78h]
  __int64 *v10; // [rsp+58h] [rbp-70h]
  __int64 *v11; // [rsp+60h] [rbp-68h]
  __int64 *v12; // [rsp+68h] [rbp-60h]
  __int64 *v13; // [rsp+70h] [rbp-58h]
  __int64 *v14; // [rsp+78h] [rbp-50h]
  __int64 *v15; // [rsp+80h] [rbp-48h]
  __int64 *v16; // [rsp+88h] [rbp-40h]
  __int64 *v17; // [rsp+90h] [rbp-38h]
  __int64 *v18; // [rsp+98h] [rbp-30h]
  __int64 *v19; // [rsp+A0h] [rbp-28h]
  _BYTE v20[32]; // [rsp+A8h] [rbp-20h] BYREF

  v4 = a1;
  v5 = a1;
  v19 = a1;
  v9 = std::_Wrap_alloc<std::allocator<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::allocate(
         v3,
         1LL);
  v6 = a1;
  v7 = a1;
  v8 = a1;
  *a1 = v9;
  v10 = a1;
  v11 = a1;
  v12 = a1;
  v1 = std::_Iterator_base12::_Iterator_base12((std::_Iterator_base12 *)v20);
  std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::construct<std::_Container_proxy,std::_Container_proxy>(
    (__int64)v3,
    *v12,
    (__int64)v1);
  v13 = a1;
  v14 = a1;
  v18 = a1;
  v15 = a1;
  v16 = a1;
  v17 = a1;
  result = *a1;
  *(_QWORD *)*a1 = a1;
  return result;
}
