/*
 * XREFs of ??1?$list@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800033B4
 * Callers:
 *     _Microsoft::Diagnostics::CEscalationEngine::CEscalationEngine_::_1_::dtor$5 @ 0x18008CF7E (_Microsoft--Diagnostics--CEscalationEngine--CEscalationEngine_--_1_--dtor$5.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B8594 (-_Freenode@-$_List_buy@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::~list<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>(
        void **a1)
{
  _QWORD *v2; // rdx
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
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Freenode();
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}
