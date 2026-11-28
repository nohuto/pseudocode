/*
 * XREFs of ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140061620
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140025260 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     WPP_SF_llS @ 0x140061820 (WPP_SF_llS.c)
 */

__int64 __fastcall WMsgNotifyHandler(int a1, int a2, size_t *a3, struct _RPC_ASYNC_STATE *a4, int *a5)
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
    memset_0(&word_14008F980, 0, 0x410uLL);
    StringCchCopyW(&word_14008F980, 0x208uLL, a3);
    HIDWORD(v10) = 0;
    goto LABEL_13;
  }
  if ( a1 == 4 )
  {
    memset_0(&word_14008F980, 0, 0x410uLL);
    StringCchCopyW(&word_14008F980, 0x208uLL, a3);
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, a1);
  }
  return 1LL;
}
