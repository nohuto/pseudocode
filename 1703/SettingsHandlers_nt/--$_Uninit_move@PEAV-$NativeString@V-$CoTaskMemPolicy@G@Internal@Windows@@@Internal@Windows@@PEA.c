/*
 * XREFs of ??$_Uninit_move@PEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAV123@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@V123@@std@@YAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801AFF54
 * Callers:
 *     ?_Reallocate@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801B163C (-_Reallocate@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  __int64 i; // rbx
  _QWORD *v6; // [rsp+50h] [rbp+18h]
  _QWORD *v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        a3[1] = a1[1];
        a3[2] = a1[2];
        v3 = *a1;
        *a1 = 0LL;
        a1[2] = 0LL;
        a1[1] = 0LL;
        *a3 = v3;
      }
      a3 += 3;
      v6 = a3;
      a1 += 3;
    }
  }
  catch ( ... )
  {
    for ( i = (__int64)v7; (_QWORD *)i != v6; i += 24LL )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(i);
    throw;
  }
  return a3;
}
