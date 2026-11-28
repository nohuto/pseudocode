/*
 * XREFs of ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1802074AC
 * Callers:
 *     _lambda_2c2ef92b8909cc8268a6f8492d6ad903_::_lambda_invoker_cdecl_ @ 0x180205D80 (_lambda_2c2ef92b8909cc8268a6f8492d6ad903_--_lambda_invoker_cdecl_.c)
 *     ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAA@XZ @ 0x180206394 (--1-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@std@.c)
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x18020640C (--1ComponentUIPlugin@@UEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::clear(std::list<std::shared_ptr<CCrashDetector>> *this)
{
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *Next; // rdi
  std::_Ref_count_base *Rep; // rcx
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *v4; // rsi

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      Rep = Next->_Myval._Rep;
      v4 = Next->_Next;
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
}
