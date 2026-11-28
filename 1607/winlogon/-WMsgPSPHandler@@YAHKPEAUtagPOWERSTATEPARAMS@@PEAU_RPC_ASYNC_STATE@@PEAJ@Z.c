/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140028E60
 * Callers:
 *     I_WMsgkSendPSPMessage @ 0x140028DC0 (I_WMsgkSendPSPMessage.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140028CDC (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140029014 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     WPP_SF_lllll @ 0x140042278 (WPP_SF_lllll.c)
 */

__int64 __fastcall WMsgPSPHandler(
        unsigned int a1,
        struct tagPOWERSTATEPARAMS *a2,
        struct _RPC_ASYNC_STATE *a3,
        int *a4)
{
  CMachine *v8; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // r15d
  int v16; // eax
  unsigned int v18; // ebx
  unsigned __int16 v19; // dx
  struct _StateMachineSignalData *v20; // rdx
  __int64 v21; // rcx
  DWORD v22; // eax
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h]
  __int64 v25; // [rsp+50h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v26; // [rsp+58h] [rbp-18h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h]
  __int64 v28; // [rsp+68h] [rbp-8h]
  unsigned int v29; // [rsp+A0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      106LL,
      &WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids,
      a1,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1),
      *((_DWORD *)a2 + 2),
      *((_DWORD *)a2 + 3));
    v8 = WPP_GLOBAL_Control;
  }
  v9 = a1 - 257;
  if ( !v9 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_20;
    v19 = 107;
    goto LABEL_93;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_20;
    v19 = 108;
    goto LABEL_93;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x6Du, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
    v27 = *(_QWORD *)a2;
    WlStateMachineSetSignal(6LL, (struct _StateMachineSignalData *)&v26);
    goto LABEL_20;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v29 = 0;
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x70u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
    WlInactivityGetEASSettings(v8, &v29);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x71u,
        (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids,
        v29);
      v8 = WPP_GLOBAL_Control;
    }
    if ( (g_fLockConsoleOnWake || v29) && qword_14008F958 )
    {
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 0x72u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
      v21 = 31LL;
      goto LABEL_72;
    }
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_20;
    v19 = 115;
    goto LABEL_93;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 0x6Fu, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
    WMsgDisplayOffHandler(0);
    goto LABEL_20;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v18 = v14 - 765;
    if ( v18 && v18 != 5 )
      return 1LL;
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
    {
LABEL_20:
      *a4 = 0;
      return 1LL;
    }
    v19 = 110;
    goto LABEL_93;
  }
  v29 = 0;
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 0x74u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
  WlInactivityGetEASSettings(v8, &v29);
  v8 = WPP_GLOBAL_Control;
  v15 = v29;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x75u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, v29);
    v8 = WPP_GLOBAL_Control;
  }
  v16 = *((_DWORD *)a2 + 1);
  if ( v16 != 5 || *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
  {
    if ( v16 == 1 && !*(_DWORD *)a2 && (*((_BYTE *)a2 + 8) & 8) == 0 && byte_14009049C )
    {
      byte_14009049C = 0;
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 0x78u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
      v21 = 5LL;
LABEL_72:
      v20 = 0LL;
      goto LABEL_73;
    }
    if ( (unsigned int)(v16 - 2) <= 2 && *(_DWORD *)a2 == 2 )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v8 + 2), 0x79u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      if ( !g_fLockConsoleOnWake && !v15 || !qword_14008F958 )
      {
        if ( *((_DWORD *)qword_14008F950 + 66) )
        {
          v22 = WaitForSingleObject(*((HANDLE *)qword_14008F950 + 34), 0x7D0u);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Bu,
              (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids,
              v22);
          }
        }
        goto LABEL_20;
      }
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 0x7Au, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
      v26 = a3;
      LODWORD(v27) = 4;
      g_fNeedLockIgnoreEvent = 1;
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v26);
      return 0LL;
    }
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_20;
    v19 = 124;
LABEL_93:
    WPP_SF_(*((_QWORD *)v8 + 2), v19, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
    goto LABEL_20;
  }
  byte_14009049C = 1;
  v24 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v8 + 2), 0x76u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  v24 = *(_QWORD *)a2;
  if ( !g_fLockConsoleOnWake && !v15 || !qword_14008F958 )
  {
    v20 = (struct _StateMachineSignalData *)&v23;
    v21 = 4LL;
LABEL_73:
    WlStateMachineSetSignal(v21, v20);
    goto LABEL_20;
  }
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v8 + 2), 0x77u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
  v26 = a3;
  LODWORD(v27) = 5;
  WlStateMachineSetSignal(4LL, (struct _StateMachineSignalData *)&v23);
  WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v26);
  g_fNeedLockIgnoreEvent = 1;
  return 0LL;
}
