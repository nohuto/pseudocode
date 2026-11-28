/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802E90D0
 * Callers:
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802EAD9C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B4264 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate_ @ 0x1802E901C (Microsoft--WRL--Details--MakeAndInitialize__WaitForCompletion_Windows--Foundation--_ea_1802E901C.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x1804D54F4 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_1804D54F4.c)
 */

__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
        __int64 a1)
{
  unsigned int v2; // ebx
  HWND v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  void *v11[2]; // [rsp+50h] [rbp-20h] BYREF

  v7 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v9 = 0LL;
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v9);
  v8 = Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::UI::Popups::IUICommand_____ptr64__Windows::Foundation::IAsyncOperation_Windows::UI::Popups::IUICommand_____ptr64____::_2_::FTMEventDelegate_(&v9);
  v2 = v8;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v9);
    v2 = v8;
    if ( v8 >= 0 )
    {
      v3 = *(HWND *)(v9 + 48);
      v11[1] = 0LL;
      v11[0] = v3;
      if ( (unsigned int)SHProcessMessagesUntilEventsEx(v3, v11, 1u, 0xFFFFFFFF, 0x1CFFu, 0) == -1 )
      {
        v2 = -2147467259;
        v8 = -2147467259;
      }
      else
      {
        v2 = v8;
        v4 = 0LL;
        v10 = 0LL;
        if ( *(_DWORD *)(v9 + 40) != 1 )
        {
          v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
                 a1,
                 &GUID_00000036_0000_0000_c000_000000000046,
                 &v10);
          v4 = v10;
          if ( v5 >= 0 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v8);
            v4 = v10;
          }
          v2 = v8;
        }
        if ( v4 )
        {
          v10 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          v2 = v8;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStreamWithContentType_____ptr64____::_2_::FTMEventDelegate_::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v2;
}
