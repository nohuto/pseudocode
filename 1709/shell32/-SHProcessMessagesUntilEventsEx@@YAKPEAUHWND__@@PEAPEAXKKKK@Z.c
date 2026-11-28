/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18007CFE8
 * Callers:
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x18002F2A8 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18004C2EC (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007CF98 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x18022BB54 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022DE88 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802E7414 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x1803CB0CC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1803E9E08 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1803F9F90 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x1804DA23C (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 * Callees:
 *     ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x18007D194 (-SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHProcessMessagesUntilEventsEx(
        HWND a1,
        void **a2,
        ULONG a3,
        unsigned int a4,
        DWORD dwWakeMask,
        DWORD dwFlags)
{
  _BOOL8 v9; // r15
  DWORD TickCount; // r12d
  DWORD v11; // edx
  __int64 result; // rax
  int updated; // eax
  DWORD v14; // ecx
  BOOL v15; // eax
  HRESULT v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  HCURSOR CursorW; // rax
  DWORD v21; // eax
  unsigned int v22; // [rsp+30h] [rbp-49h] BYREF
  HWND hWnd; // [rsp+38h] [rbp-41h]
  DWORD dwindex; // [rsp+40h] [rbp-39h] BYREF
  APTTYPE pAptType; // [rsp+44h] [rbp-35h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+48h] [rbp-31h] BYREF
  tagMSG Msg; // [rsp+50h] [rbp-29h] BYREF

  hWnd = a1;
  v9 = CoGetApartmentType(&pAptType, &pAptQualifier) >= 0
    && pAptType == APTTYPE_STA
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  v22 = a4;
  if ( a2 || a4 != -1 )
  {
    while ( 1 )
    {
      if ( v9 )
      {
        v16 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
        if ( v16 == -2147417835 )
        {
          dwindex = 258;
        }
        else if ( v16 < 0 )
        {
          dwindex = -1;
        }
      }
      else
      {
        dwindex = MsgWaitForMultipleObjectsEx(a3, a2, v11, dwWakeMask, dwFlags);
      }
      updated = SHProcessMessagesUpdateTimeout(TickCount, a4, &v22);
      v14 = dwindex;
      if ( !updated )
        v14 = 258;
      dwindex = v14;
      if ( v14 != a3 )
        goto LABEL_10;
      while ( 1 )
      {
        if ( dwWakeMask == 7423 )
        {
          v15 = PeekMessageW(&Msg, hWnd, 0, 0, 1u);
        }
        else
        {
          v17 = ((dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0) | 0x980000;
          if ( (dwWakeMask & 0x108) == 0 )
            v17 = (dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0;
          v18 = v17 | 0x200000;
          if ( (dwWakeMask & 0x20) == 0 )
            v18 = v17;
          v19 = v18 | 0x400000;
          if ( (dwWakeMask & 0x40) == 0 )
            v19 = v18;
          if ( !v19 )
          {
LABEL_24:
            v14 = dwindex;
            goto LABEL_25;
          }
          v15 = PeekMessageW(&Msg, hWnd, 0, 0, v19 | 1);
        }
        if ( !v15 )
          goto LABEL_24;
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
            goto LABEL_25;
          }
        }
        if ( !(unsigned int)SHProcessMessagesUpdateTimeout(TickCount, a4, &v22) )
          goto LABEL_47;
      }
      PostQuitMessage(Msg.wParam);
LABEL_47:
      v14 = 258;
      dwindex = 258;
LABEL_25:
      if ( v14 != a3 )
      {
LABEL_10:
        if ( v14 != 192 )
          break;
      }
      v11 = v22;
    }
    if ( v14 == 258 && a3 )
    {
      v21 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
      v14 = dwindex;
      if ( v21 != 258 )
        return v21;
    }
    return v14;
  }
  return result;
}
