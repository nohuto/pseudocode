/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B4264
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18004AA30 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180051948 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B4214 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x18022A160 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022C428 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z @ 0x1802C202C (-s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802E90D0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x1803C7BEC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1803E6774 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1803F72E0 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x1804DA824 (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x1800B441C (-SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SHProcessMessagesUntilEventsEx(
        HWND a1,
        void **a2,
        ULONG a3,
        unsigned int a4,
        DWORD dwWakeMask,
        DWORD dwFlags)
{
  _BOOL8 v9; // r12
  DWORD TickCount; // r13d
  DWORD v11; // ebx
  __int64 result; // rax
  int updated; // eax
  DWORD v14; // ecx
  BOOL v15; // eax
  unsigned int v16; // eax
  HRESULT v17; // eax
  int v18; // edx
  int v19; // ecx
  int v20; // edx
  HCURSOR CursorW; // rax
  DWORD v22; // eax
  unsigned int v23; // [rsp+30h] [rbp-50h] BYREF
  DWORD dwindex; // [rsp+34h] [rbp-4Ch] BYREF
  APTTYPE pAptType; // [rsp+38h] [rbp-48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+3Ch] [rbp-44h] BYREF
  tagMSG Msg; // [rsp+40h] [rbp-40h] BYREF

  v9 = CoGetApartmentType(&pAptType, &pAptQualifier) >= 0
    && pAptType == APTTYPE_STA
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  v23 = a4;
  if ( a2 || a4 != -1 )
  {
    do
    {
      do
      {
        if ( v9 )
        {
          v17 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
          if ( v17 == -2147417835 )
          {
            dwindex = 258;
          }
          else if ( v17 < 0 )
          {
            dwindex = -1;
          }
        }
        else
        {
          dwindex = MsgWaitForMultipleObjectsEx(a3, a2, v11, dwWakeMask, dwFlags);
        }
        updated = SHProcessMessagesUpdateTimeout(TickCount, a4, &v23);
        v14 = dwindex;
        v11 = v23;
        if ( !updated )
          v14 = 258;
        dwindex = v14;
        if ( v14 != a3 )
          break;
        while ( 1 )
        {
          if ( dwWakeMask == 7423 )
          {
            v15 = PeekMessageW(&Msg, 0LL, 0, 0, 1u);
          }
          else
          {
            v18 = ((dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0) | 0x980000;
            if ( (dwWakeMask & 0x108) == 0 )
              v18 = (dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0;
            v19 = v18 | 0x200000;
            if ( (dwWakeMask & 0x20) == 0 )
              v19 = v18;
            v20 = v19 | 0x400000;
            if ( (dwWakeMask & 0x40) == 0 )
              v20 = v19;
            if ( !v20 )
            {
LABEL_31:
              v14 = dwindex;
              goto LABEL_27;
            }
            v15 = PeekMessageW(&Msg, 0LL, 0, 0, v20 | 1);
          }
          if ( !v15 )
            goto LABEL_31;
          if ( Msg.message == 18 )
            break;
          TranslateMessage(&Msg);
          if ( Msg.message != 32 || LOWORD(Msg.lParam) == 0xFFFE )
          {
            DispatchMessageW(&Msg);
          }
          else
          {
            CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
            SetCursor(CursorW);
          }
          if ( a3 )
          {
            v14 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
            if ( v14 != 258 )
            {
              dwindex = v14;
              goto LABEL_27;
            }
          }
          v11 = 0;
          v23 = 0;
          if ( a4 == -1 )
          {
            v11 = -1;
            v23 = -1;
          }
          else
          {
            v16 = GetTickCount() - TickCount;
            if ( v16 > a4 )
              goto LABEL_49;
            v11 = a4 - v16;
            v23 = a4 - v16;
          }
        }
        PostQuitMessage(Msg.wParam);
LABEL_49:
        v14 = 258;
        dwindex = 258;
LABEL_27:
        ;
      }
      while ( v14 == a3 );
    }
    while ( v14 == 192 );
    if ( v14 == 258 && a3 )
    {
      v22 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
      v14 = dwindex;
      if ( v22 != 258 )
        return v22;
    }
    return v14;
  }
  return result;
}
