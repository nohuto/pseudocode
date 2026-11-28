/*
 * XREFs of ?GetAt@CDropFeedbackList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180456B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedbackList::GetAt(CDropFeedbackList *this, unsigned int idx, const _GUID *riid, void **ppv)
{
  __int64 result; // rax
  IDropFeedbackItem *ptr; // rcx

  result = 2147942487LL;
  if ( idx < this->_rgItems._celem )
  {
    ptr = this->_rgItems._parray[idx].ptr_;
    return ptr->QueryInterface(ptr, riid, ppv);
  }
  return result;
}
