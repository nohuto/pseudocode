/*
 * XREFs of ?clear@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180187A5C
 * Callers:
 *     ?erase@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x180187AA0 (-erase@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$all.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18018D830 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::clear(
        __int64 *a1)
{
  __int64 v1; // rsi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 24LL )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(i);
  result = *a1;
  a1[1] = *a1;
  return result;
}
