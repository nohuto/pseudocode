/*
 * XREFs of ?GetEtwEventStringPropertyValue@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEBGPEAPEAG@Z @ 0x1805B15D8
 * Callers:
 *     ?GetQuestionIDAndDispositionFromEtwEvent@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECORD@@PEAIPEAW4FeedbackQuestionDispositionOption@123@@Z @ 0x1805B1B34 (-GetQuestionIDAndDispositionFromEtwEvent@FeedbackQuestions@Internal@Windows@@YAJPEAU_EVENT_RECOR.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::GetEtwEventStringPropertyValue(
        PEVENT_RECORD pEvent,
        struct _EVENT_RECORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  signed int PropertySize; // eax
  signed int v7; // edi
  BYTE *pBuffer; // rax
  BYTE *v9; // rsi
  BYTE *v10; // rbx
  signed int Property; // eax
  SIZE_T cb; // [rsp+40h] [rbp-38h] BYREF
  PROPERTY_DATA_DESCRIPTOR pPropertyData; // [rsp+48h] [rbp-30h] BYREF

  *(_QWORD *)a3 = 0LL;
  pPropertyData.Reserved = 0;
  pPropertyData.ArrayIndex = -1;
  pPropertyData.PropertyName = (ULONGLONG)L"ResponseType";
  PropertySize = TdhGetPropertySize(pEvent, 0, 0LL, 1u, &pPropertyData, (ULONG *)&cb);
  v7 = PropertySize;
  if ( PropertySize > 0 )
    v7 = (unsigned __int16)PropertySize | 0x80070000;
  if ( v7 >= 0 )
  {
    pBuffer = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
    v9 = pBuffer;
    if ( pBuffer )
    {
      v10 = pBuffer;
      Property = TdhGetProperty(pEvent, 0, 0LL, 1u, &pPropertyData, cb, pBuffer);
      v7 = Property;
      if ( Property > 0 )
        v7 = (unsigned __int16)Property | 0x80070000;
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        *(_QWORD *)a3 = v9;
      }
      CoTaskMemFree(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v7;
}
