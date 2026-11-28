/*
 * XREFs of ?_GetProvidersHelper@CQuestionLoader@FeedbackQuestions@Internal@Windows@@AEAAJPEAV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805B4CD0
 * Callers:
 *     ?GetProviders@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEAV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@@Z @ 0x1805B48D0 (-GetProviders@CQuestionLoader@FeedbackQuestions@Internal@Windows@@UEAAJPEAV-$CCoSimpleArray@U_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A9CD0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18021FB8C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1803F2314 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805B0834 (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 */

__int64 __fastcall Windows::Internal::FeedbackQuestions::CQuestionLoader::_GetProvidersHelper(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int i; // ebx
  unsigned int v5; // r15d
  __int64 v6; // rdi
  __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  bool v12; // al
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  char *v15; // rax
  _OWORD *v16; // rdx
  __int64 v18; // [rsp+20h] [rbp-59h] BYREF
  __int64 v19; // [rsp+28h] [rbp-51h] BYREF
  __int64 v20; // [rsp+30h] [rbp-49h] BYREF
  __int64 v21; // [rsp+38h] [rbp-41h] BYREF
  __int64 v22; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-25h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 *v27; // [rsp+60h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-11h] BYREF
  HSTRING string; // [rsp+88h] [rbp+Fh] BYREF
  HSTRING_HEADER v30; // [rsp+90h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  if ( WindowsCreateStringReference(
         L"UserActions",
         0xBu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  i = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v2 + 72LL))(
        v2,
        hstringHeader.Reserved.Reserved1,
        &v18);
  if ( i >= 0 )
  {
    v23 = 0LL;
    i = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
          &v18,
          &v23);
    if ( i >= 0 )
    {
      v5 = 0;
      for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 56LL))(v23, &v24); i >= 0; ++v5 )
      {
        if ( v5 >= v24 )
          break;
        v20 = 0LL;
        v6 = v18;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v5, &v20);
        if ( i >= 0 )
        {
          v19 = 0LL;
          v7 = v20;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
          if ( WindowsCreateStringReference(L"EventSequence", 0xDu, &v30, &string) < 0 )
            RaiseException(0xC000000D, 1u, 0, 0LL);
          i = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v7 + 72LL))(v7, string, &v19);
          if ( i >= 0 )
          {
            v22 = 0LL;
            i = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
                  &v19,
                  &v22);
            if ( i >= 0 )
            {
              v8 = 0;
              for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 56LL))(v22, &v25);
                    i >= 0;
                    ++v8 )
              {
                if ( v8 >= v25 )
                  break;
                v21 = 0LL;
                v9 = v19;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
                i = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v8, &v21);
                if ( i >= 0 )
                {
                  v26 = 0LL;
                  v10 = v21;
                  if ( WindowsCreateStringReference(L"ProviderGuid", 0xCu, &v30, &string) < 0 )
                    RaiseException(0xC000000D, 1u, 0, 0LL);
                  i = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v10 + 80LL))(
                        v10,
                        string,
                        &v26);
                  if ( i >= 0 )
                  {
                    i = Windows::Internal::String::GetLpcwstr(&v26, (const unsigned __int16 **)&v27);
                    if ( i >= 0 )
                    {
                      if ( (unsigned int)GUIDFromStringW(v27, &hstringHeader) )
                      {
                        v11 = a2[1];
                        i = 0;
                        v12 = 0;
                        v13 = 0LL;
                        v14 = 0LL;
                        do
                        {
                          if ( v13 >= v11 )
                            break;
                          v15 = (char *)hstringHeader.Reserved.Reserved1 - *(_QWORD *)(v14 + *a2);
                          if ( hstringHeader.Reserved.Reserved1 == *(PVOID *)(v14 + *a2) )
                            v15 = (char *)(*(_QWORD *)&hstringHeader.Reserved.Reserved2[8] - *(_QWORD *)(v14 + *a2 + 8));
                          v12 = v15 == 0LL;
                          ++v13;
                          v14 += 16LL;
                        }
                        while ( !v12 );
                        if ( !v12 )
                        {
                          if ( v11 != a2[3]
                            || (i = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                                      (__int64)a2,
                                      v11 + 1),
                                i >= 0) )
                          {
                            ++a2[1];
                            v16 = (_OWORD *)(16LL * a2[1] + *a2 - 16LL);
                            if ( v16 )
                              *v16 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
                          }
                        }
                      }
                      else
                      {
                        i = -2147467259;
                      }
                    }
                  }
                  Windows::Internal::String::~String(&v26);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
              }
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  return (unsigned int)i;
}
