/*
 * XREFs of ??$_Uninit_def_fill_n@PEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_KV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@V123@@std@@YAXPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_KAEAU?$_Wrap_alloc@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180186158
 * Callers:
 *     ?resize@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX_K@Z @ 0x180187B40 (-resize@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$al.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_def_fill_n<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,unsigned __int64,std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 i; // rbx
  _QWORD *v4; // [rsp+40h] [rbp+8h]
  _QWORD *v5; // [rsp+58h] [rbp+20h]

  v4 = a1;
  v5 = a1;
  try
  {
    result = 0LL;
    while ( a2 )
    {
      if ( a1 )
      {
        *a1 = 0LL;
        a1[1] = 0LL;
        a1[2] = 0LL;
      }
      --a2;
      a1 += 3;
      v4 = a1;
    }
  }
  catch ( ... )
  {
    for ( i = (__int64)v5; (_QWORD *)i != v4; i += 24LL )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(i);
    throw;
  }
  return result;
}
