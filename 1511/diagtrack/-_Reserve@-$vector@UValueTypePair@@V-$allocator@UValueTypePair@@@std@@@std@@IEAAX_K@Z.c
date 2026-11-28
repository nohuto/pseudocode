/*
 * XREFs of ?_Reserve@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x1800F5B6C
 * Callers:
 *     ?push_back@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTypePair@@@Z @ 0x1800F5CFC (-push_back@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@QEAAX$$QEAUValueTyp.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x1800F59E8 (-_Reallocate@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<ValueTypePair>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( !((a1[2] - v1) / 40) )
  {
    v3 = (v1 - *a1) / 40;
    if ( v3 == 0x666666666666666LL )
      JsonThrowLengthError("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 40LL;
    if ( 0x666666666666666LL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<ValueTypePair>::_Reallocate((__int64)a1, v6);
  }
  return result;
}
