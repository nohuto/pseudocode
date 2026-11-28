/*
 * XREFs of ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEBAAEB_KXZ @ 0x180024B64
 * Callers:
 *     ?top@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x1800278C8 (-top@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x1800213D4 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ??G?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800216B4 (--G-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBA-AV01@_J.c)
 *     ?end@?$deque@_KV?$allocator@_K@std@@@std@@QEBA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@2@XZ @ 0x18002530C (-end@-$deque@_KV-$allocator@_K@std@@@std@@QEBA-AV-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::deque<unsigned __int64>::back(__int64 a1)
{
  const struct Microsoft::Diagnostics::ITriggerInst *v1; // rdx
  const struct Microsoft::Diagnostics::ITriggerInst *v2; // rdx
  const struct std::_Iterator_base12 *v4; // [rsp+28h] [rbp-60h]
  std::_Iterator_base12 *v5; // [rsp+38h] [rbp-50h]
  unsigned __int64 v6; // [rsp+40h] [rbp-48h]
  _BYTE v7[24]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v8[32]; // [rsp+68h] [rbp-20h] BYREF

  v4 = (const struct std::_Iterator_base12 *)std::deque<unsigned __int64>::end(a1, v8);
  v5 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator-(
         v4,
         (std::_Iterator_base12 *)v7,
         1LL);
  v6 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*(v5);
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)v7, v1);
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)v8, v2);
  return v6;
}
