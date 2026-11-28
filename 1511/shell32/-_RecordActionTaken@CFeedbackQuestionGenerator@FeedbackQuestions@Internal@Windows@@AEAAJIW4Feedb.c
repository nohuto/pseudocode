/*
 * XREFs of ?_RecordActionTaken@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJIW4FeedbackQuestionDispositionOption@234@AEBU_FILETIME@@@Z @ 0x1805B383C
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B1F70 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_RecordActionTaken(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  unsigned int v4; // r10d

  v4 = 0;
  if ( a3 - 2 <= 1 )
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 32LL))(
             *(_QWORD *)(a1 + 48),
             a2,
             a3,
             0LL,
             a4);
  return v4;
}
