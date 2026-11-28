/*
 * XREFs of ??1?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180003AA0
 * Callers:
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$13 @ 0x18008D90B (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$13.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18001F388 (-_Delete@-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@VCConditionalT.c)
 */

void __fastcall std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::~list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>(
        void **a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx

  v2 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete(v2 + 3);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}
