/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18009642C
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180096190 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18008D9B8 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64____::_2_::FTMEventDelegate_ @ 0x18009621C (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_18009621C.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180097718 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180097718.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(
        __int64 a1,
        DWORD a2,
        __int64 a3)
{
  int ApartmentType; // ebx
  DWORD v6; // r9d
  HWND v7; // rcx
  char v8; // r14
  signed int LastError; // eax
  __int64 v10; // rcx
  int v11; // eax
  APTTYPE lpdwindex; // [rsp+20h] [rbp-40h]
  APTTYPEQUALIFIER v14; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handles[2]; // [rsp+50h] [rbp-10h] BYREF
  APTTYPE pAptType; // [rsp+90h] [rbp+30h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF

  v20 = a3;
  v17[1] = -2LL;
  v17[0] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v16 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v16);
  ApartmentType = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64____::_2_::FTMEventDelegate_(&v16);
  LODWORD(v20) = ApartmentType;
  if ( ApartmentType >= 0 )
  {
    ApartmentType = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v16);
    LODWORD(v20) = ApartmentType;
    if ( ApartmentType >= 0 )
    {
      v7 = *(HWND *)(v16 + 64);
      Handles[0] = v7;
      Handles[1] = 0LL;
      v8 = 0;
      if ( a2 == -1 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v7, Handles, 1u, v6, lpdwindex, v14) == -1 )
        {
          ApartmentType = -2147467259;
          goto LABEL_23;
        }
      }
      else
      {
        if ( a2 != -2 )
          goto LABEL_18;
        ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
        LODWORD(v20) = ApartmentType;
        if ( ApartmentType < 0 )
          goto LABEL_24;
        if ( pAptType == APTTYPE_STA && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA )
        {
          a2 = 0;
          goto LABEL_18;
        }
        if ( WaitForMultipleObjectsEx(1u, Handles, 0, 0xFFFFFFFF, 0) == -1 )
        {
          LastError = GetLastError();
          ApartmentType = LastError;
          if ( LastError > 0 )
          {
            ApartmentType = (unsigned __int16)LastError | 0x80070000;
            LODWORD(v20) = ApartmentType;
          }
          else
          {
            LODWORD(v20) = LastError;
          }
          goto LABEL_18;
        }
      }
      ApartmentType = v20;
LABEL_18:
      if ( ApartmentType < 0
        || a2 + 2 <= 1
        || (ApartmentType = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, Handles, (LPDWORD)&pAptType),
            LODWORD(v20) = ApartmentType,
            ApartmentType < 0)
        || pAptType == APTTYPE_STA )
      {
LABEL_24:
        v10 = 0LL;
        v15 = 0LL;
        if ( v8 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
                  a1,
                  &GUID_00000036_0000_0000_c000_000000000046,
                  &v15);
          v10 = v15;
          if ( v11 >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL))(v15);
            v10 = v15;
          }
          ApartmentType = v20;
        }
        if ( ApartmentType < 0 || *(_DWORD *)(v16 + 56) == 1 )
          goto LABEL_34;
        if ( !v10 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
                 a1,
                 &GUID_00000036_0000_0000_c000_000000000046,
                 &v15) < 0 )
          {
LABEL_34:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            ApartmentType = v20;
            goto LABEL_35;
          }
          v10 = v15;
        }
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v20);
        goto LABEL_34;
      }
      ApartmentType = -2147023673;
      v8 = 1;
LABEL_23:
      LODWORD(v20) = ApartmentType;
      goto LABEL_24;
    }
  }
LABEL_35:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  return (unsigned int)ApartmentType;
}
