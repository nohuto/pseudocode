/*
 * XREFs of ?_Reallocate@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801B163C
 * Callers:
 *     ?_Reserve@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801B1750 (-_Reserve@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_Uninit_move@PEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAV123@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@V123@@std@@YAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801AFF54 (--$_Uninit_move@PEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA.c)
 */

__int64 __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // r12
  __int64 *v6; // r14
  __int64 v7; // r15
  __int64 result; // rax
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = operator new(24 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
      *(__int64 **)a1,
      *(__int64 **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = *(__int64 **)(a1 + 8);
  v6 = *(__int64 **)a1;
  v7 = ((__int64)v5 - *(_QWORD *)a1) / 24;
  if ( *(_QWORD *)a1 )
  {
    while ( v6 != v5 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
      v6 += 3;
    }
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v4[3 * a2];
  result = 3 * v7;
  *(_QWORD *)(a1 + 8) = &v4[3 * v7];
  *(_QWORD *)a1 = v4;
  return result;
}
