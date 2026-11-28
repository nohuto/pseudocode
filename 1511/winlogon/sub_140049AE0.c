/*
 * XREFs of sub_140049AE0 @ 0x140049AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140049D74 @ 0x140049D74 (sub_140049D74.c)
 *     WPP_SF_Ld @ 0x140049DCC (WPP_SF_Ld.c)
 *     WPP_SF_ddd @ 0x140049E1C (WPP_SF_ddd.c)
 */

void __fastcall sub_140049AE0(PVOID a1)
{
  DWORD TickCount; // ebx
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  CMachine *v5; // rcx
  unsigned int DueTime; // ebx
  int v7; // esi
  CMachine *v8; // rcx
  DWORD LastError; // esi
  __int64 v10; // r8
  int v11; // eax
  tagLASTINPUTINFO plii; // [rsp+80h] [rbp+18h] BYREF

  TickCount = GetTickCount();
  v2 = 10;
  if ( dword_140075040 != -1 )
  {
    RtlEnterCriticalSection(&stru_140079C40);
    if ( dword_140075040 == -1 )
    {
LABEL_41:
      RtlLeaveCriticalSection(&stru_140079C40);
      return;
    }
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, v4, plii.dwTime);
        v5 = WPP_GLOBAL_Control;
      }
      DueTime = TickCount - plii.dwTime;
      if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x400) != 0 && *((_BYTE *)v5 + 25) >= 5u )
        WPP_SF_D(*((_QWORD *)v5 + 2), 0x14u, (__int64)&WPP_59144cad21da9530388f1b846ac9fe83_Traceguids, DueTime);
      v7 = dword_140075040;
      if ( DueTime >= dword_140075040 )
        v2 = 0;
      else
        DueTime = dword_140075040 - DueTime + 1000;
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_59144cad21da9530388f1b846ac9fe83_Traceguids);
        }
LABEL_23:
        sub_140049D74(v5, v3, v4);
LABEL_38:
        v11 = dword_140075040;
        if ( !phNewTimer )
          v11 = -1;
        dword_140075040 = v11;
        goto LABEL_41;
      }
      v7 = dword_140075040;
      DueTime = dword_140075040;
    }
    if ( !v2 )
      goto LABEL_23;
    ToResetTimeout();
    dword_140075040 = v7;
    phNewTimer = 0LL;
    v8 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
          goto LABEL_38;
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x400) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_D(*((_QWORD *)v8 + 2), 0x16u, (__int64)&WPP_59144cad21da9530388f1b846ac9fe83_Traceguids, DueTime);
        if ( !CreateTimerQueueTimer(&phNewTimer, 0LL, sub_140049AE0, 0LL, DueTime, 0, 0) )
          break;
        v2 = 0;
LABEL_36:
        v8 = WPP_GLOBAL_Control;
      }
      LastError = GetLastError();
      Sleep(0x64u);
      --v2;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, v10, LastError, v2);
        goto LABEL_36;
      }
    }
  }
}
