/*
 * XREFs of GetConsoleScreenBufferInfoEx @ 0x180062A90
 * Callers:
 *     GetConsoleScreenBufferInfo @ 0x180062A30 (GetConsoleScreenBufferInfo.c)
 * Callees:
 *     ConsoleCallServer @ 0x18002C318 (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  NTSTATUS v3; // eax
  __int16 v4; // cx
  __int128 v5; // xmm0
  SHORT v6; // dx
  __int128 v7; // xmm1
  __int16 v8; // cx
  __int16 v9; // ax
  WORD v10; // cx
  __int128 v11; // xmm0
  COORD v12; // eax
  __int128 v13; // xmm1
  int v14; // ecx
  BOOL result; // eax
  _BYTE v16[8]; // [rsp+20h] [rbp-19h] BYREF
  COORD v17; // [rsp+28h] [rbp-11h]
  COORD v18; // [rsp+2Ch] [rbp-Dh]
  SHORT v19; // [rsp+30h] [rbp-9h]
  SHORT v20; // [rsp+32h] [rbp-7h]
  WORD v21; // [rsp+34h] [rbp-5h]
  __int16 v22; // [rsp+36h] [rbp-3h]
  __int16 v23; // [rsp+38h] [rbp-1h]
  COORD v24; // [rsp+3Ah] [rbp+1h]
  WORD v25; // [rsp+3Eh] [rbp+5h]
  unsigned __int8 v26; // [rsp+40h] [rbp+7h]
  __int128 v27; // [rsp+44h] [rbp+Bh]
  __int128 v28; // [rsp+54h] [rbp+1Bh]
  __int128 v29; // [rsp+64h] [rbp+2Bh]
  __int128 v30; // [rsp+74h] [rbp+3Bh]

  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v3 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v16, 33554439LL, 92);
    if ( v3 >= 0 )
    {
      v4 = v22;
      v5 = v27;
      v6 = v20;
      v7 = v28;
      lpConsoleScreenBufferInfoEx->dwSize = v17;
      lpConsoleScreenBufferInfoEx->dwCursorPosition = v18;
      lpConsoleScreenBufferInfoEx->wAttributes = v21;
      v8 = v19 + v4;
      lpConsoleScreenBufferInfoEx->srWindow.Left = v19;
      v9 = v23;
      *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable = v5;
      lpConsoleScreenBufferInfoEx->srWindow.Right = v8 - 1;
      v10 = v25;
      v11 = v29;
      lpConsoleScreenBufferInfoEx->srWindow.Bottom = v6 + v9 - 1;
      v12 = v24;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4] = v7;
      lpConsoleScreenBufferInfoEx->wPopupAttributes = v10;
      v13 = v30;
      v14 = v26;
      lpConsoleScreenBufferInfoEx->dwMaximumWindowSize = v12;
      result = 1;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8] = v11;
      lpConsoleScreenBufferInfoEx->bFullscreenSupported = v14;
      lpConsoleScreenBufferInfoEx->srWindow.Top = v6;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12] = v13;
      return result;
    }
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
