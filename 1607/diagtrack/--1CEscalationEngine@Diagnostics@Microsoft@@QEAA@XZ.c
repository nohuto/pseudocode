/*
 * XREFs of ??1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093B78
 * Callers:
 *     ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094618 (--_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x180040358 (-Destroy@-$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180097574 (-_Freenode@-$_List_buy@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180097ED8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULe.c)
 */

void __fastcall Microsoft::Diagnostics::CEscalationEngine::~CEscalationEngine(
        Microsoft::Diagnostics::CEscalationEngine *this)
{
  _QWORD **v2; // rax
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx
  void *v5; // rdx
  _TP_WORK *v6; // rcx
  _TP_POOL *v7; // rcx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CEscalationEngine *)((char *)this + 224));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CEscalationEngine *)((char *)this + 144));
  v2 = (_QWORD **)*((_QWORD *)this + 15);
  v3 = *v2;
  *v2 = v2;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  if ( v3 != *((_QWORD **)this + 15) )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Freenode();
      v3 = v4;
    }
    while ( v4 != *((_QWORD **)this + 15) );
  }
  std::_Deallocate(*((char **)this + 15), 1uLL, 0x20uLL);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::erase(
    (char *)this + 104,
    &v8,
    **((_QWORD **)this + 13),
    *((_QWORD *)this + 13));
  std::_Deallocate(*((char **)this + 13), 1uLL, 0x40uLL);
  v6 = (_TP_WORK *)*((_QWORD *)this + 12);
  if ( v6 )
    wil::details::DestroyThreadPoolWork<0>::Destroy(v6);
  v7 = (_TP_POOL *)*((_QWORD *)this + 1);
  if ( v7 )
    CloseThreadpool(v7);
  if ( *(_QWORD *)this )
    wil::details::CloseHandle(*(wil::details **)this, v5);
}
