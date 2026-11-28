/*
 * XREFs of ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140003A58 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_llS @ 0x14004F7F0 (WPP_SF_llS.c)
 */

__int64 __fastcall WMsgNotifyHandler(int a1, int a2, const unsigned __int16 *a3, struct _RPC_ASYNC_STATE *a4, int *a5)
{
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_llS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (_DWORD)a3, a1, a2, (__int64)a3);
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  *a5 = 0;
  if ( a1 == 2 )
  {
    memset_0(&word_140079690, 0, 0x410uLL);
    StringCchCopyW(&word_140079690, 520LL, a3);
    HIDWORD(v10) = 0;
    goto LABEL_13;
  }
  if ( a1 == 4 )
  {
    memset_0(&word_140079690, 0, 0x410uLL);
    StringCchCopyW(&word_140079690, 520LL, a3);
    HIDWORD(v10) = 1;
LABEL_13:
    LODWORD(v10) = a2;
    WlStateMachineSetSignal(8LL, (struct _StateMachineSignalData *)&v9);
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, (__int64)&WPP_db2fc53bc98d5a094e4ad787018c6998_Traceguids, a1);
  }
  return 1LL;
}
