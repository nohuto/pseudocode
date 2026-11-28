/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18023B958
 * Callers:
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x18023D6EC (-GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x180097718 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_180097718.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_ @ 0x18023B7CC (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_18023B7CC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>>(
        __int64 a1,
        int a2,
        __int64 a3)
{
  int v4; // ebx
  char v5; // bl
  HRESULT v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10[2]; // [rsp+30h] [rbp-20h] BYREF
  HANDLE pHandles[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF
  int v13; // [rsp+78h] [rbp+28h] BYREF
  __int64 dwindex; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  dwindex = a3;
  v13 = a2;
  v10[1] = -2LL;
  v10[0] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v15 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v15);
  v4 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_(&v15);
  v13 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v15);
    v13 = v4;
    if ( v4 >= 0 )
    {
      pHandles[0] = *(HANDLE *)(v15 + 64);
      pHandles[1] = 0LL;
      v5 = 0;
      v6 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, pHandles, (LPDWORD)&dwindex);
      v13 = v6;
      if ( v6 >= 0 && (_DWORD)dwindex )
      {
        v6 = -2147023673;
        v13 = -2147023673;
        v5 = 1;
      }
      v7 = 0LL;
      v12 = 0LL;
      if ( v5 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v12);
        v7 = v12;
        if ( v8 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
          v7 = v12;
        }
        v6 = v13;
      }
      if ( v6 < 0 || *(_DWORD *)(v15 + 56) == 1 )
        goto LABEL_18;
      if ( !v7 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v12) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          v4 = v13;
          goto LABEL_19;
        }
        v7 = v12;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 64LL))(v7, &v13);
      goto LABEL_18;
    }
  }
LABEL_19:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return (unsigned int)v4;
}
