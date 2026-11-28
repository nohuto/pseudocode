/*
 * XREFs of ?GetJsonObject@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B4870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::GetJsonObject(RTL_SRWLOCK *this, PVOID *a2)
{
  AcquireSRWLockShared(this + 5);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&this[13].Ptr);
  *a2 = this[13].Ptr;
  ReleaseSRWLockShared(this + 5);
  return 0LL;
}
