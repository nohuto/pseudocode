/*
 * XREFs of ??1?$list@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@QEAA@XZ @ 0x180264158
 * Callers:
 *     _GetBoolMDMPolicyWrapper_::_1_::dtor$2 @ 0x180264453 (_GetBoolMDMPolicyWrapper_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void std::list<std::pair<unsigned short const * const,bool>>::~list<std::pair<unsigned short const * const,bool>>()
{
  _QWORD *v0; // rdx
  void *v1; // rcx
  _QWORD *v2; // rbx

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
