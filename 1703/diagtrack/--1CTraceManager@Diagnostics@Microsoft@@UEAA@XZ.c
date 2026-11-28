/*
 * XREFs of ??1CTraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180142FC0
 * Callers:
 *     ??_ECTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801430C0 (--_ECTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180078894 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?OnServiceShutdown@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180143A6C (-OnServiceShutdown@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KV?$weak_ptr@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@PEAX@2@@Z @ 0x180144878 (-_Freenode@-$_List_buy@U-$pair@$$CB_KV-$weak_ptr@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::~CTraceManager(Microsoft::Diagnostics::CTraceManager *this)
{
  char *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx

  *(_QWORD *)this = &Microsoft::Diagnostics::CTraceManager::`vftable';
  Microsoft::Diagnostics::CTraceManager::OnServiceShutdown(this);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTraceManager *)((char *)this + 176));
  v2 = (char *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 19) - (_QWORD)v2) >> 3, 8uLL);
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
  }
  v3 = (_QWORD **)*((_QWORD *)this + 15);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  if ( v4 != *((_QWORD **)this + 15) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_buy<std::pair<unsigned __int64 const,std::weak_ptr<std::string const>>>::_Freenode(v2);
      v4 = v5;
    }
    while ( v5 != *((_QWORD **)this + 15) );
  }
  std::_Deallocate(*((char **)this + 15), 1uLL, 0x28uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    3LL,
    (void (*)(void *))std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>);
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
