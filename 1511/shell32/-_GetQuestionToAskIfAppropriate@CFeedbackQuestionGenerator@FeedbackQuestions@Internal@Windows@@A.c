/*
 * XREFs of ?_GetQuestionToAskIfAppropriate@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIObjectCollection@@AEBU_FILETIME@@PEAPEAUIJsonObject@Json@Data@4@@Z @ 0x1805B3668
 * Callers:
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B1F70 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ChooseHigherPriorityQuestion@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@0PEAPEAU5674@@Z @ 0x1805B27E4 (-_ChooseHigherPriorityQuestion@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AE.c)
 *     ?_WasQuestionAskedTooRecently@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEAAJPEAUIJsonObject@Json@Data@4@AEBU_FILETIME@@PEA_N@Z @ 0x1805B3E14 (-_WasQuestionAskedTooRecently@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@AEA.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_GetQuestionToAskIfAppropriate(
        Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *this,
        struct IObjectCollection *a2,
        const struct _FILETIME *a3,
        struct Windows::Data::Json::IJsonObject **a4)
{
  int v8; // eax
  struct Windows::Data::Json::IJsonObject *v9; // rsi
  unsigned int v10; // edi
  int v11; // ebx
  Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator *v12; // rcx
  struct Windows::Data::Json::IJsonObject *v14; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Data::Json::IJsonObject *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  bool v17; // [rsp+88h] [rbp+48h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v18);
  v9 = 0LL;
  v10 = 0;
  v15 = 0LL;
  v11 = v8;
  if ( v8 >= 0 )
  {
    do
    {
      if ( v10 >= v18 )
        break;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
      v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct Windows::Data::Json::IJsonObject **))a2->lpVtbl->GetAt)(
              a2,
              v10,
              &GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3,
              &v14);
      if ( v11 >= 0 )
      {
        v11 = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_WasQuestionAskedTooRecently(
                this,
                v14,
                a3,
                &v17);
        if ( v11 >= 0 && !v17 )
        {
          v16[0] = (__int64)v9;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v16);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
          v11 = Windows::Internal::FeedbackQuestions::CFeedbackQuestionGenerator::_ChooseHigherPriorityQuestion(
                  v12,
                  v9,
                  v14,
                  &v15);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v16);
          v9 = v15;
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
      ++v10;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      v15 = 0LL;
      *a4 = v9;
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v11;
}
