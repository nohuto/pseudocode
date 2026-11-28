/*
 * XREFs of ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180023340
 * Callers:
 *     ??1?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180021098 (--1-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?address@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEBAPEAU_Container_proxy@2@AEAU32@@Z @ 0x18006B1C0 (-address@-$_Wrap_alloc@V-$allocator@U_Container_proxy@std@@@std@@@std@@QEBAPEAU_Container_proxy@.c)
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@QEAAXPEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@_K@Z @ 0x18006B210 (-deallocate@-$_Wrap_alloc@V-$allocator@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_n.c)
 */

Microsoft::Diagnostics::AppIdMetadata *__fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Free_proxy(
        Microsoft::Diagnostics::AppIdMetadata *a1,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v2; // rax
  Microsoft::Diagnostics::AppIdMetadata *result; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-88h] BYREF
  Microsoft::Diagnostics::AppIdMetadata *v5; // [rsp+28h] [rbp-80h]
  Microsoft::Diagnostics::AppIdMetadata *v6; // [rsp+30h] [rbp-78h]
  Microsoft::Diagnostics::AppIdMetadata *v7; // [rsp+38h] [rbp-70h]
  Microsoft::Diagnostics::AppIdMetadata *v8; // [rsp+40h] [rbp-68h]
  Microsoft::Diagnostics::AppIdMetadata *v9; // [rsp+48h] [rbp-60h]
  Microsoft::Diagnostics::AppIdMetadata *v10; // [rsp+50h] [rbp-58h]
  Microsoft::Diagnostics::AppIdMetadata *v11; // [rsp+58h] [rbp-50h]
  Microsoft::Diagnostics::AppIdMetadata *v12; // [rsp+60h] [rbp-48h]
  Microsoft::Diagnostics::AppIdMetadata *v13; // [rsp+68h] [rbp-40h]
  Microsoft::Diagnostics::AppIdMetadata *v14; // [rsp+70h] [rbp-38h]
  Microsoft::Diagnostics::AppIdMetadata *v15; // [rsp+90h] [rbp-18h]

  v5 = a1;
  v6 = a1;
  v15 = a1;
  v7 = a1;
  v8 = a1;
  Microsoft::Diagnostics::AppIdMetadata::Update(a1, a2);
  v9 = a1;
  v10 = a1;
  v11 = a1;
  Microsoft::Diagnostics::AppIdMetadata::Update(
    (Microsoft::Diagnostics::AppIdMetadata *)v4,
    *(const struct Microsoft::Diagnostics::ITriggerInst **)a1);
  v12 = a1;
  v13 = a1;
  v14 = a1;
  v2 = std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::address(v4, *(_QWORD *)a1);
  std::_Wrap_alloc<std::allocator<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::deallocate(
    v4,
    v2,
    1LL);
  result = a1;
  *(_QWORD *)a1 = 0LL;
  return result;
}
