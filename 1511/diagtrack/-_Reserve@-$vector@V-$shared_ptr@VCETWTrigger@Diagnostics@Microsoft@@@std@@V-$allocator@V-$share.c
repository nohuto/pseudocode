/*
 * XREFs of ?_Reserve@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800DB6D0
 * Callers:
 *     ?push_back@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800DB7D8 (-push_back@-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800DB5D0 (-_Reallocate@-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // r8
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = a1[1];
  if ( !((a1[2] - v1) >> 4) )
  {
    v2 = (v1 - *a1) >> 4;
    if ( v2 == 0xFFFFFFFFFFFFFFFLL )
      JsonThrowLengthError("vector<T> too long");
    v3 = v2 + 1;
    v4 = (__int64)(a1[2] - *a1) >> 4;
    if ( 0xFFFFFFFFFFFFFFFLL - (v4 >> 1) >= v4 )
      v5 = (v4 >> 1) + v4;
    else
      v5 = 0LL;
    if ( v5 < v3 )
      v5 = v3;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::_Reallocate((__int64)a1, v5);
  }
}
