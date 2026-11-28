/*
 * XREFs of ?GetTaggableTargetCount@CAppTransitionTargetManager@@UEAAIXZ @ 0x180192420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionTargetManager::GetTaggableTargetCount(CAppTransitionTargetManager *this)
{
  unsigned int v1; // ebx
  unsigned __int64 celem; // rsi
  unsigned __int64 i; // rbp
  ITaggableTarget *ptr; // rcx

  v1 = 0;
  if ( this->_fInitializedForTagging )
  {
    celem = this->_rgTargets._celem;
    for ( i = 0LL; i < celem; ++i )
    {
      ptr = this->_rgTargets._parray[i].ptr_;
      v1 += ptr->GetTaggableTargetCount(ptr);
    }
  }
  return v1;
}
