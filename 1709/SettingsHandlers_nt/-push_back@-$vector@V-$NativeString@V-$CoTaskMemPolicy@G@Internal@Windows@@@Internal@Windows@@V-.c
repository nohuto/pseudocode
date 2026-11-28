/*
 * XREFs of ?push_back@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18018DCA0
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18018D830 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180187944 (-_Reserve@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$.c)
 */

unsigned __int64 __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::push_back(
        __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  unsigned __int64 *v7; // r9
  __int64 v8; // r8
  unsigned __int64 *v9; // rdx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reserve(
                 a1,
                 1uLL);
    v9 = (unsigned __int64 *)a1[1];
    if ( v9 )
    {
      v9[1] = a2[1];
      v9[2] = a2[2];
      result = *a2;
      *a2 = 0LL;
      a2[2] = 0LL;
      a2[1] = 0LL;
      *v9 = result;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = ((__int64)a2 - *a1) / 24;
    if ( v4 == a1[2] )
      result = std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reserve(
                 a1,
                 1uLL);
    v7 = (unsigned __int64 *)a1[1];
    v8 = *a1;
    if ( v7 )
    {
      v7[1] = *(_QWORD *)(v8 + 24 * v6 + 8);
      v7[2] = *(_QWORD *)(v8 + 24 * v6 + 16);
      result = *(_QWORD *)(v8 + 24 * v6);
      *(_QWORD *)(v8 + 24 * v6) = 0LL;
      *(_QWORD *)(v8 + 24 * v6 + 16) = 0LL;
      *(_QWORD *)(v8 + 24 * v6 + 8) = 0LL;
      *v7 = result;
    }
  }
  a1[1] += 24LL;
  return result;
}
