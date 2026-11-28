/*
 * XREFs of GetConsoleScreenBufferInfoEx @ 0x18002C8D0
 * Callers:
 *     GetConsoleScreenBufferInfo @ 0x18002C870 (GetConsoleScreenBufferInfo.c)
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  NTSTATUS v3; // eax
  BOOL v4; // edi
  NTSTATUS v5; // esi
  SHORT v6; // dx
  __int16 v7; // ax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  WORD v10; // cx
  __int128 v11; // xmm0
  SHORT v12; // ax
  __int16 v13; // ax
  COORD v14; // eax
  __int128 v15; // xmm1
  int v16; // eax
  _BYTE v18[8]; // [rsp+28h] [rbp-19h] BYREF
  COORD v19; // [rsp+30h] [rbp-11h]
  COORD v20; // [rsp+34h] [rbp-Dh]
  SHORT v21; // [rsp+38h] [rbp-9h]
  SHORT v22; // [rsp+3Ah] [rbp-7h]
  WORD v23; // [rsp+3Ch] [rbp-5h]
  __int16 v24; // [rsp+3Eh] [rbp-3h]
  __int16 v25; // [rsp+40h] [rbp-1h]
  COORD v26; // [rsp+42h] [rbp+1h]
  WORD v27; // [rsp+46h] [rbp+5h]
  unsigned __int8 v28; // [rsp+48h] [rbp+7h]
  __int128 v29; // [rsp+4Ch] [rbp+Bh]
  __int128 v30; // [rsp+5Ch] [rbp+1Bh]
  __int128 v31; // [rsp+6Ch] [rbp+2Bh]
  __int128 v32; // [rsp+7Ch] [rbp+3Bh]

  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v3 = ConsoleCallServer(hConsoleOutput, v18, 33554439LL, 92LL);
    v4 = 0;
    v5 = v3;
    if ( v3 < 0 )
    {
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
    }
    else
    {
      v6 = v22;
      v7 = v24 - 1;
      v8 = v29;
      lpConsoleScreenBufferInfoEx->dwSize = v19;
      v9 = v30;
      lpConsoleScreenBufferInfoEx->dwCursorPosition = v20;
      v10 = v23;
      *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable = v8;
      lpConsoleScreenBufferInfoEx->wAttributes = v10;
      v11 = v31;
      v12 = v21 + v7;
      lpConsoleScreenBufferInfoEx->srWindow.Left = v21;
      lpConsoleScreenBufferInfoEx->srWindow.Right = v12;
      v13 = v25 - 1;
      lpConsoleScreenBufferInfoEx->srWindow.Top = v6;
      lpConsoleScreenBufferInfoEx->srWindow.Bottom = v6 + v13;
      v14 = v26;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4] = v9;
      lpConsoleScreenBufferInfoEx->dwMaximumWindowSize = v14;
      v15 = v32;
      lpConsoleScreenBufferInfoEx->wPopupAttributes = v27;
      v16 = v28;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8] = v11;
      lpConsoleScreenBufferInfoEx->bFullscreenSupported = v16;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12] = v15;
    }
    LOBYTE(v4) = v5 >= 0;
    return v4;
  }
  else
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741811);
    return 0;
  }
}
