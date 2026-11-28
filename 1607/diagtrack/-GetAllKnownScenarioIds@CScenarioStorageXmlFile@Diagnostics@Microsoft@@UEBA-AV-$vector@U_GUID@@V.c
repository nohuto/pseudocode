/*
 * XREFs of ?GetAllKnownScenarioIds@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800CDA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Reserve@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z @ 0x1800C9C54 (-_Reserve@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::GetAllKnownScenarioIds(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // eax
  __int64 *v5; // r14
  __int64 *v6; // rbx
  __int64 *v7; // rsi
  __int64 *v8; // rdi
  _OWORD *v9; // rax
  __int64 *v10; // rax
  __int64 *i; // rax
  __int64 *v12; // rax
  __int64 *j; // rax
  __int64 v15; // [rsp+30h] [rbp-28h] BYREF
  char v16; // [rsp+38h] [rbp-20h]

  v15 = a1 + 8;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 8));
  std::_Check_C_return(v4);
  v16 = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v5 = *(__int64 **)(a1 + 88);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    v7 = (__int64 *)v6[8];
    v8 = (__int64 *)*v7;
    while ( v8 != v7 )
    {
      if ( a2[1] == a2[2] )
        std::vector<_GUID>::_Reserve(a2);
      v9 = (_OWORD *)a2[1];
      if ( v9 )
        *v9 = *(_OWORD *)((char *)v8 + 28);
      a2[1] += 16LL;
      if ( !*((_BYTE *)v8 + 25) )
      {
        v10 = (__int64 *)v8[2];
        if ( *((_BYTE *)v10 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v8 = i;
          v8 = i;
        }
        else
        {
          do
          {
            v8 = v10;
            v10 = (__int64 *)*v10;
          }
          while ( !*((_BYTE *)v10 + 25) );
        }
      }
    }
    if ( !*((_BYTE *)v6 + 25) )
    {
      v12 = (__int64 *)v6[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( j = (__int64 *)v6[1]; !*((_BYTE *)j + 25) && v6 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v6 = j;
        v6 = j;
      }
      else
      {
        do
        {
          v6 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v15);
  return a2;
}
