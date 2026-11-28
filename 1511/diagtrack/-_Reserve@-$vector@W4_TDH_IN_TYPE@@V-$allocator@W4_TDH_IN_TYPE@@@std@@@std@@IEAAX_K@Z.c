/*
 * XREFs of ?_Reserve@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z @ 0x1800EEB88
 * Callers:
 *     ?push_back@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_TYPE@@@Z @ 0x1800EEC04 (-push_back@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAXAEBW4_TDH_IN_T.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z @ 0x1800EEAA8 (-_Reallocate@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<enum _TDH_IN_TYPE>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 2;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 2;
    if ( v3 == 0x3FFFFFFFFFFFFFFFLL )
      JsonThrowLengthError("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 2;
    if ( 0x3FFFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return (__int64)std::vector<enum _TDH_IN_TYPE>::_Reallocate((__int64)a1, v6);
  }
  return result;
}
