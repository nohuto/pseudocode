/*
 * XREFs of ??1?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@QEAA@XZ @ 0x18000CBF8
 * Callers:
 *     _GetBoolMDMPolicyWrapper_::_2_::_dynamic_atexit_destructor_for__mdmBoolPolicyDefaultValue__ @ 0x180018C10 (_GetBoolMDMPolicyWrapper_--_2_--_dynamic_atexit_destructor_for__mdmBoolPolicyDefaultValue__.c)
 *     _GetBoolMDMPolicyWrapper_::_1_::dtor$1 @ 0x18026446F (_GetBoolMDMPolicyWrapper_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::~_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>()
{
  _QWORD *v0; // rdx
  void *v1; // rcx
  _QWORD *v2; // rbx

  if ( (_QWORD)xmmword_1803A7290 )
  {
    operator delete((void *)xmmword_1803A7290);
    qword_1803A72A0 = 0LL;
    xmmword_1803A7290 = 0LL;
  }
  v0 = *(_QWORD **)qword_1803A7280;
  *(_QWORD *)qword_1803A7280 = qword_1803A7280;
  *(_QWORD *)(qword_1803A7280 + 8) = qword_1803A7280;
  qword_1803A7288 = 0LL;
  v1 = (void *)qword_1803A7280;
  if ( v0 != (_QWORD *)qword_1803A7280 )
  {
    do
    {
      v2 = (_QWORD *)*v0;
      operator delete(v0);
      v1 = (void *)qword_1803A7280;
      v0 = v2;
    }
    while ( v2 != (_QWORD *)qword_1803A7280 );
  }
  operator delete(v1);
}
