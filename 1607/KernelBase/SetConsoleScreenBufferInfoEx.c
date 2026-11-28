/*
 * XREFs of SetConsoleScreenBufferInfoEx @ 0x1800B0070
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int16 v4; // ax
  __int128 v5; // xmm0
  COORD dwMaximumWindowSize; // eax
  __int128 v7; // xmm1
  NTSTATUS v8; // eax
  _BYTE v10[8]; // [rsp+20h] [rbp-19h] BYREF
  COORD dwSize; // [rsp+28h] [rbp-11h]
  COORD dwCursorPosition; // [rsp+2Ch] [rbp-Dh]
  WORD wAttributes; // [rsp+34h] [rbp-5h]
  __int16 v14; // [rsp+36h] [rbp-3h]
  __int16 v15; // [rsp+38h] [rbp-1h]
  COORD v16; // [rsp+3Ah] [rbp+1h]
  WORD wPopupAttributes; // [rsp+3Eh] [rbp+5h]
  __int128 v18; // [rsp+44h] [rbp+Bh]
  __int128 v19; // [rsp+54h] [rbp+1Bh]
  __int128 v20; // [rsp+64h] [rbp+2Bh]
  __int128 v21; // [rsp+74h] [rbp+3Bh]

  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v2 = *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable;
    dwSize = lpConsoleScreenBufferInfoEx->dwSize;
    v3 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4];
    dwCursorPosition = lpConsoleScreenBufferInfoEx->dwCursorPosition;
    wAttributes = lpConsoleScreenBufferInfoEx->wAttributes;
    wPopupAttributes = lpConsoleScreenBufferInfoEx->wPopupAttributes;
    v14 = lpConsoleScreenBufferInfoEx->srWindow.Right - lpConsoleScreenBufferInfoEx->srWindow.Left;
    v4 = lpConsoleScreenBufferInfoEx->srWindow.Bottom - lpConsoleScreenBufferInfoEx->srWindow.Top;
    v18 = v2;
    v15 = v4;
    v5 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8];
    dwMaximumWindowSize = lpConsoleScreenBufferInfoEx->dwMaximumWindowSize;
    v19 = v3;
    v16 = dwMaximumWindowSize;
    v7 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12];
    v20 = v5;
    v21 = v7;
    v8 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v10, 33554440LL, 92);
    if ( v8 >= 0 )
      return 1;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v8);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
