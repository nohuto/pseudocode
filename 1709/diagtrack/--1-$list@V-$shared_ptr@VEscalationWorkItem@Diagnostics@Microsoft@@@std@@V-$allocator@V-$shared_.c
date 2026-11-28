/*
 * XREFs of ??1?$list@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180062BC0
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$5 @ 0x1800DD5B8 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$5.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x18006AF68 (-_Freenode@-$_List_buy@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::~list<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>(
        char **a1)
{
  char *v2; // rdx
  char *v3; // rbx

  v2 = *(char **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = *(char **)v2;
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>::_Freenode();
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x20uLL);
}
