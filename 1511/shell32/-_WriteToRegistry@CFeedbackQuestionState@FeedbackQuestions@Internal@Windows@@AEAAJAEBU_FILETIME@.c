/*
 * XREFs of ?_WriteToRegistry@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1805B3ED4
 * Callers:
 *     ?SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@UEAAJIW4FeedbackQuestionDispositionOption@234@PEBU_FILETIME@@AEBU6@@Z @ 0x1805B2460 (-SetQuestionDispositionAndReAskFileTime@CFeedbackQuestionState@FeedbackQuestions@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 *     ?_RemoveExpiredState@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1805B38B8 (-_RemoveExpiredState@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETI.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_WriteToRegistry(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionState *this,
        const struct _FILETIME *a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  BYTE *StringRawBuffer; // rax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 9) )
  {
    v2 = Windows::Internal::FeedbackQuestions::CFeedbackQuestionState::_RemoveExpiredState(this, a2);
    if ( v2 >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
             *((_QWORD *)this + 9),
             &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
             &v8);
      if ( v2 >= 0 )
      {
        string = 0LL;
        v4 = v8;
        WindowsDeleteString(0LL);
        string = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v4 + 56LL))(v4, &string);
        if ( v2 >= 0 )
        {
          StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
          v2 = SHRegSetStringW(
                 *((HKEY *)this + 5),
                 *((const unsigned __int16 **)this + 6),
                 L"StateData",
                 StringRawBuffer);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
    }
  }
  return (unsigned int)v2;
}
