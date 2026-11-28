/*
 * XREFs of ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x140028068
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140012240 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall IsFirstInteractiveSession(int *a1)
{
  int v2; // esi
  int v3; // ebx
  HANDLE EventW; // r14
  DWORD v5; // eax
  DWORD v6; // ebx
  DWORD LastError; // eax
  CSession *v8; // rcx
  __int64 v9; // rdx

  v2 = 0;
  v3 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\FirstWinlogonCheck");
  if ( !EventW )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_24;
    }
    v9 = 62LL;
LABEL_14:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids, LastError);
    goto LABEL_24;
  }
  LOBYTE(v2) = GetLastError() == 183;
  v5 = WaitForSingleObject(EventW, 0);
  if ( v5 == -1 )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_24;
    }
    v9 = 63LL;
    goto LABEL_14;
  }
  if ( v5 != 258 )
  {
    v3 = 0;
LABEL_7:
    *a1 = v3;
    v6 = 0;
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_d737987b9d9a3de9ea971580b5f79a38_Traceguids);
  }
  if ( SetEvent(EventW) )
    goto LABEL_7;
  LastError = GetLastError();
  v6 = LastError;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 65LL;
    goto LABEL_14;
  }
LABEL_24:
  if ( v2 )
    CloseHandle(EventW);
  return v6;
}
