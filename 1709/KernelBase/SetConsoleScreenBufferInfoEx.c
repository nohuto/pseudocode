/*
 * XREFs of SetConsoleScreenBufferInfoEx @ 0x1800C5540
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int16 v5; // ax
  __int128 v6; // xmm0
  COORD dwMaximumWindowSize; // eax
  __int128 v8; // xmm1
  NTSTATUS v9; // eax
  BOOL v10; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-19h] BYREF
  COORD dwSize; // [rsp+28h] [rbp-11h]
  COORD dwCursorPosition; // [rsp+2Ch] [rbp-Dh]
  WORD wAttributes; // [rsp+34h] [rbp-5h]
  __int16 v15; // [rsp+36h] [rbp-3h]
  __int16 v16; // [rsp+38h] [rbp-1h]
  COORD v17; // [rsp+3Ah] [rbp+1h]
  WORD wPopupAttributes; // [rsp+3Eh] [rbp+5h]
  __int128 v19; // [rsp+44h] [rbp+Bh]
  __int128 v20; // [rsp+54h] [rbp+1Bh]
  __int128 v21; // [rsp+64h] [rbp+2Bh]
  __int128 v22; // [rsp+74h] [rbp+3Bh]

  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v3 = *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable;
    dwSize = lpConsoleScreenBufferInfoEx->dwSize;
    v4 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4];
    dwCursorPosition = lpConsoleScreenBufferInfoEx->dwCursorPosition;
    wAttributes = lpConsoleScreenBufferInfoEx->wAttributes;
    wPopupAttributes = lpConsoleScreenBufferInfoEx->wPopupAttributes;
    v15 = lpConsoleScreenBufferInfoEx->srWindow.Right - lpConsoleScreenBufferInfoEx->srWindow.Left;
    v5 = lpConsoleScreenBufferInfoEx->srWindow.Bottom - lpConsoleScreenBufferInfoEx->srWindow.Top;
    v19 = v3;
    v16 = v5;
    v6 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8];
    dwMaximumWindowSize = lpConsoleScreenBufferInfoEx->dwMaximumWindowSize;
    v20 = v4;
    v17 = dwMaximumWindowSize;
    v8 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12];
    v21 = v6;
    v22 = v8;
    v9 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v11, 33554440LL, 92);
    v10 = 0;
    if ( v9 >= 0 )
      return 1;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v9);
    return v10;
  }
  else
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741811);
    return 0;
  }
}
