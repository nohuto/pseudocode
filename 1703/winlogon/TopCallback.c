/*
 * XREFs of TopCallback @ 0x140002560
 * Callers:
 *     <none>
 * Callees:
 *     TopCallout @ 0x140002858 (TopCallout.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_Ld @ 0x140061000 (WPP_SF_Ld.c)
 *     WPP_SF_ddd @ 0x14006104C (WPP_SF_ddd.c)
 */

void __fastcall TopCallback(PVOID a1)
{
  DWORD TickCount; // ebx
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  CSession *v5; // rcx
  DWORD DueTime; // ebx
  int v7; // r14d
  int v8; // eax
  CSession *v9; // rcx
  DWORD LastError; // r14d
  __int64 v11; // r8
  __int128 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]
  tagLASTINPUTINFO plii; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h]

  TickCount = GetTickCount();
  v2 = 10;
  if ( dword_140094510 != -1 )
  {
    RtlEnterCriticalSection(&stru_1400972C0);
    if ( dword_140094510 == -1 )
    {
LABEL_41:
      RtlLeaveCriticalSection(&stru_1400972C0);
      return;
    }
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, v4, plii.dwTime);
        v5 = WPP_GLOBAL_Control;
      }
      DueTime = TickCount - plii.dwTime;
      if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x400) != 0 && *((_BYTE *)v5 + 25) >= 5u )
        WPP_SF_D(*((_QWORD *)v5 + 2), 20LL, &WPP_91c91f2803de367d44b02b2b4ecb445f_Traceguids, DueTime);
      v7 = dword_140094510;
      if ( DueTime < dword_140094510 )
        DueTime = dword_140094510 - DueTime + 1000;
      else
        v2 = 0;
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_91c91f2803de367d44b02b2b4ecb445f_Traceguids);
        }
LABEL_11:
        v12 = xmmword_140096908;
        v13 = qword_140096918;
        TopCallout((struct _StateMachineSignalData *)&v12);
LABEL_12:
        v8 = dword_140094510;
        if ( !phNewTimer )
          v8 = -1;
        dword_140094510 = v8;
        goto LABEL_41;
      }
      v7 = dword_140094510;
      DueTime = dword_140094510;
    }
    if ( !v2 )
      goto LABEL_11;
    v12 = xmmword_140096908;
    v15 = qword_140096918;
    ToResetTimeout();
    xmmword_140096908 = v12;
    qword_140096918 = v15;
    dword_140094510 = v7;
    phNewTimer = 0LL;
    v9 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
          goto LABEL_12;
        if ( v9 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x400) != 0 && *((_BYTE *)v9 + 25) >= 5u )
          WPP_SF_D(*((_QWORD *)v9 + 2), 22LL, &WPP_91c91f2803de367d44b02b2b4ecb445f_Traceguids, DueTime);
        if ( !CreateTimerQueueTimer(&phNewTimer, 0LL, TopCallback, 0LL, DueTime, 0, 0) )
          break;
        v2 = 0;
LABEL_39:
        v9 = WPP_GLOBAL_Control;
      }
      LastError = GetLastError();
      Sleep(0x64u);
      --v2;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, v11, LastError, v2);
        goto LABEL_39;
      }
    }
  }
}
