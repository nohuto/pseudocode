/*
 * XREFs of ?clear@?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180087AE8
 * Callers:
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003894 (--1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18001F388 (-_Delete@-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@VCConditionalT.c)
 */

void __fastcall std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::clear(
        __int64 a1,
        __int64 a2)
{
  void **v3; // rsi
  void **v4; // rbx

  v3 = **(void ****)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(void ***)a1 )
  {
    do
    {
      v4 = (void **)*v3;
      std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete(v3 + 3, a2);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *(void ***)a1 );
  }
}
