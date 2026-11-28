/*
 * XREFs of ?_Destroy@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800C5620
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800C56F0 (-_Reallocate@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$all.c)
 *     ??1CTransition@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D8B70 (--1CTransition@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C2ED4 (--1-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>(v4);
      v4 += 24LL;
    }
    while ( v4 != a3 );
  }
}
