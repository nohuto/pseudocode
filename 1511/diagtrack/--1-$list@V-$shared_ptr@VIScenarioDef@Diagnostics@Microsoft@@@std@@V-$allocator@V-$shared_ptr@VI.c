/*
 * XREFs of ??1?$list@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000240C
 * Callers:
 *     ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x180002338 (--1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$3 @ 0x18008E0FB (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$4 @ 0x18008E10E (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::~list<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>(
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
      std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(v2 + 2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}
