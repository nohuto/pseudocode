/*
 * XREFs of ?Freeze@CDropFeedbackItem@@UEAAJXZ @ 0x18045C910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedbackItem::Freeze(CDropFeedbackItem *this)
{
  IDCompThumbnail *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spThumbnail.ptr_;
  result = 0LL;
  if ( ptr )
    return ((__int64 (__fastcall *)(IDCompThumbnail *))ptr->Freeze)(ptr);
  return result;
}
