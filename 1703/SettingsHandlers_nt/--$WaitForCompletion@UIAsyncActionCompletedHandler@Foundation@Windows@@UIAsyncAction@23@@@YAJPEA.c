/*
 * XREFs of ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800C9144
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800C9AFC (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801867F0 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?CleanupStorageItem@@YAJAEBV?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18028CD00 (-CleanupStorageItem@@YAJAEBV-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800925CC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate_ @ 0x1800C9004 (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--IAsyncActionC.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x1800C95CC (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_1800C95CC.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
        __int64 a1,
        DWORD a2,
        __int64 a3)
{
  int v5; // ebx
  DWORD v6; // r9d
  char v7; // r14
  HWND v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  APTTYPE lpdwindex; // [rsp+20h] [rbp-30h]
  APTTYPEQUALIFIER v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  HANDLE pHandles[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwindex; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v18 = a3;
  v15 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v14 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v14);
  LODWORD(v18) = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncActionCompletedHandler_Windows::Foundation::IAsyncAction__::_2_::FTMEventDelegate_(&v14);
  v5 = v18;
  if ( (int)v18 >= 0 )
  {
    LODWORD(v18) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v14);
    v5 = v18;
    if ( (int)v18 >= 0 )
    {
      v7 = 0;
      v8 = *(HWND *)(v14 + 48);
      pHandles[1] = 0LL;
      pHandles[0] = v8;
      if ( a2 == -1 )
      {
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(v8, pHandles, 1u, v6, lpdwindex, v13) == -1 )
        {
          v19 = 0LL;
          LODWORD(v18) = -2147467259;
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          v5 = v18;
          goto LABEL_25;
        }
        v5 = v18;
      }
      if ( v5 >= 0 && a2 != -1 )
      {
        LODWORD(v18) = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex);
        v5 = v18;
        if ( (int)v18 >= 0 )
        {
          if ( dwindex )
          {
            v5 = -2147023673;
            v7 = 1;
            LODWORD(v18) = -2147023673;
          }
        }
      }
      v9 = 0LL;
      v19 = 0LL;
      if ( v7 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
                a1,
                &GUID_00000036_0000_0000_c000_000000000046,
                &v19);
        v9 = v19;
        if ( v10 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 72LL))(v19);
          v9 = v19;
        }
        v5 = v18;
      }
      if ( v5 < 0 || *(_DWORD *)(v14 + 40) == 1 )
        goto LABEL_24;
      if ( !v9 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
               a1,
               &GUID_00000036_0000_0000_c000_000000000046,
               &v19) < 0 )
          goto LABEL_24;
        v9 = v19;
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v18);
      goto LABEL_24;
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v5;
}
