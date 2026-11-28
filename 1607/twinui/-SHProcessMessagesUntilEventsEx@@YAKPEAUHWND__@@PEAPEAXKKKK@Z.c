/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800CCA90
 * Callers:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18002A33C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?Wait@COperationWaiter@@QEAAJXZ @ 0x1800CC9E0 (-Wait@COperationWaiter@@QEAAJXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18028A12C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18031E270 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18039A8D8 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1803F2C18 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1804A4238 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804B3BC4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804E2D10 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAUIStorageItem@Stora.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804E4660 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHProcessMessagesUntilEventsEx(HWND a1, void **a2, ULONG a3, DWORD a4, APTTYPE pAptType, DWORD a6)
{
  BOOL v9; // r14d
  DWORD TickCount; // r12d
  DWORD v11; // ebx
  __int64 result; // rax
  _BOOL8 v13; // r13
  DWORD dwFlags; // r14d
  DWORD v15; // ecx
  DWORD v16; // eax
  DWORD v17; // eax
  DWORD v18; // eax
  HRESULT v19; // eax
  HCURSOR CursorW; // rax
  DWORD v21; // eax
  tagMSG Msg; // [rsp+30h] [rbp-30h] BYREF
  HWND pAptQualifier; // [rsp+A0h] [rbp+40h] BYREF
  DWORD dwindex; // [rsp+B8h] [rbp+58h] BYREF

  pAptQualifier = a1;
  v9 = CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) >= 0
    && (_DWORD)pAptQualifier == 6
    && pAptType == APTTYPE_STA;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  if ( a2 || a4 != -1 )
  {
    v13 = v9;
    dwFlags = a6;
    while ( 1 )
    {
      if ( v13 )
      {
        v19 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
        if ( v19 == -2147417835 )
        {
          v15 = 258;
        }
        else
        {
          if ( v19 >= 0 )
          {
            v15 = dwindex;
            goto LABEL_8;
          }
          v15 = -1;
        }
        dwindex = v15;
      }
      else
      {
        v15 = MsgWaitForMultipleObjectsEx(a3, a2, v11, 0x1CFFu, dwFlags);
        dwindex = v15;
      }
LABEL_8:
      v11 = 0;
      if ( a4 == -1 )
      {
        v11 = -1;
      }
      else
      {
        v16 = GetTickCount() - TickCount;
        if ( v16 > a4 )
        {
          v15 = 258;
          dwindex = 258;
        }
        else
        {
          v15 = dwindex;
          v11 = a4 - v16;
        }
      }
      if ( v15 != a3 )
        goto LABEL_23;
      while ( 1 )
      {
        if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
        {
          v15 = dwindex;
          goto LABEL_22;
        }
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
          v17 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
          v15 = v17;
          if ( v17 != 258 )
          {
            dwindex = v17;
            goto LABEL_22;
          }
        }
        v11 = 0;
        if ( a4 == -1 )
        {
          v11 = -1;
        }
        else
        {
          v18 = GetTickCount() - TickCount;
          if ( v18 > a4 )
            goto LABEL_44;
          v11 = a4 - v18;
        }
      }
      PostQuitMessage(Msg.wParam);
LABEL_44:
      v15 = 258;
      dwindex = 258;
LABEL_22:
      if ( v15 != a3 )
      {
LABEL_23:
        if ( v15 != 192 )
        {
          if ( v15 == 258 && a3 )
          {
            v21 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
            v15 = dwindex;
            if ( v21 != 258 )
              return v21;
          }
          return v15;
        }
      }
    }
  }
  return result;
}
