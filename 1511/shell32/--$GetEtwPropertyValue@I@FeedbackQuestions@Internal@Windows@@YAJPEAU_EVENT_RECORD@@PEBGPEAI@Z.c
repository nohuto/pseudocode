/*
 * XREFs of ??$GetEtwPropertyValue@I@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEBGPEAI@Z @ 0x1805B0AB0
 * Callers:
 *     ?GetQuestionIDAndDispositionFromEtwEvent@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEAIPEAW4FeedbackQuestionDispositionOption@123@@Z @ 0x1805B1B34 (-GetQuestionIDAndDispositionFromEtwEvent@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECOR.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

signed int __fastcall Windows::Internal::FeedbackQuestions::GetEtwPropertyValue<unsigned int>(
        PEVENT_RECORD pEvent,
        __int64 a2,
        BYTE *a3)
{
  signed int result; // eax
  bool v6; // sf
  ULONG v7; // [rsp+40h] [rbp-28h] BYREF
  PROPERTY_DATA_DESCRIPTOR pPropertyData; // [rsp+48h] [rbp-20h] BYREF

  *(_DWORD *)a3 = 0;
  pPropertyData.Reserved = 0;
  pPropertyData.ArrayIndex = -1;
  pPropertyData.PropertyName = (ULONGLONG)L"QuestionID";
  result = TdhGetPropertySize(pEvent, 0, 0LL, 1u, &pPropertyData, &v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
  {
    if ( v7 == 4 )
    {
      result = TdhGetProperty(pEvent, 0, 0LL, 1u, &pPropertyData, 4u, a3);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}
