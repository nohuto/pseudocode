/*
 * XREFs of ?_Reserve@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D9CD0
 * Callers:
 *     ?push_back@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUBackgroundTrace@Diagnostics@Microsoft@@@Z @ 0x1800DA118 (-push_back@-$vector@UBackgroundTrace@Diagnostics@Microsoft@@V-$allocator@UBackgroundTrace@Diagno.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D9BD0 (-_Reallocate@-$vector@UBackgroundTrace@Diagnostics@Microsoft@@V-$allocator@UBackgroundTrace@Diag.c)
 */

_OWORD *__fastcall std::vector<Microsoft::Diagnostics::BackgroundTrace>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  _OWORD *result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  result = (_OWORD *)((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 16) - v1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
  if ( !((*(_QWORD *)(a1 + 16) - v1) / 48) )
  {
    v3 = (v1 - *(_QWORD *)a1) / 48;
    if ( v3 == 0x555555555555555LL )
      JsonThrowLengthError("vector<T> too long");
    v4 = v3 + 1;
    v5 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 48LL;
    if ( 0x555555555555555LL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<Microsoft::Diagnostics::BackgroundTrace>::_Reallocate((void **)a1, v6);
  }
  return result;
}
