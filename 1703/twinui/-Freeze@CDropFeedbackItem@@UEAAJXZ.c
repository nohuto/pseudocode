/*
 * XREFs of ?Freeze@CDropFeedbackItem@@UEAAJXZ @ 0x1804960C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
