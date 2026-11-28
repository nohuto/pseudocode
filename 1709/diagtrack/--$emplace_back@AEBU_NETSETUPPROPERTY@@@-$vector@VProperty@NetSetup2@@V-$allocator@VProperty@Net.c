/*
 * XREFs of ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAXAEBU_NETSETUPPROPERTY@@@Z @ 0x180179A78
 * Callers:
 *     ??$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z @ 0x180111310 (--$SetPropertyToValue@$0BB@_N@ActiveObject@NetSetup2@@IEAAXAEBU_NETSETUPPROPKEY@@AEB_N@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V?$allocator@VProperty@NetSetup2@@@std@@@std@@YAPEAVProperty@NetSetup2@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VProperty@NetSetup2@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801799C4 (--$_Uninitialized_copy_al_unchecked@PEAVProperty@NetSetup2@@PEAV12@V-$allocator@VProperty@NetSet.c)
 *     ??0Property@NetSetup2@@QEAA@AEBU_NETSETUPPROPERTY@@@Z @ 0x180179D34 (--0Property@NetSetup2@@QEAA@AEBU_NETSETUPPROPERTY@@@Z.c)
 *     ?_Change_array@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAXQEAVProperty@NetSetup2@@_K1@Z @ 0x180179F6C (-_Change_array@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAX.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<NetSetup2::Property>::emplace_back<_NETSETUPPROPERTY const &>(
        __int64 *a1,
        const struct _NETSETUPPROPERTY *a2)
{
  _UNKNOWN **result; // rax
  NetSetup2::Property *v5; // r8
  NetSetup2::Property *v6; // rcx
  __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  char *v11; // rax
  __int64 v12; // r14
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v14; // [rsp+90h] [rbp+18h]

  result = &retaddr;
  v5 = (NetSetup2::Property *)a1[2];
  v6 = (NetSetup2::Property *)a1[1];
  if ( v5 == v6 )
  {
    v7 = ((__int64)v6 - *a1) / 48;
    if ( v7 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v8 = ((__int64)v5 - *a1) / 48;
    v9 = v8 >> 1;
    if ( v8 <= 0x555555555555555LL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x30uLL, 1);
    v12 = (__int64)v11;
    v14 = v11;
    try
    {
      if ( &v11[48 * v7] )
        NetSetup2::Property::Property((NetSetup2::Property *)&v11[48 * v7], a2);
      std::_Uninitialized_copy_al_unchecked<NetSetup2::Property *,NetSetup2::Property *,std::allocator<NetSetup2::Property>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      std::vector<enum StorageBufferType>::_Tidy((__int64)&v14[48 * v7 + 24]);
      std::_Deallocate(v14, v10, 0x30uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<NetSetup2::Property>::_Change_array(a1, v12, v7 + 1, v10);
  }
  else
  {
    if ( v6 )
      result = (_UNKNOWN **)NetSetup2::Property::Property(v6, a2);
    a1[1] += 48LL;
  }
  return result;
}
