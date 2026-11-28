/*
 * XREFs of _CheckActivationErrorPopupRemediationActionAvailable @ 0x180283DA0
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1802835B0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_MET.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _GetActivationError @ 0x18028412C (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x180284280 (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x1802842D0 (_IsStoreAvailable.c)
 *     WPP_SF_SdL_guid_ @ 0x180284C94 (WPP_SF_SdL_guid_.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180284EC8 (-AttemptStoreRepairAsync@@YAJXZ.c)
 */

__int64 __fastcall CheckActivationErrorPopupRemediationActionAvailable(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  char v4; // r14
  char v5; // si
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v8; // r8d
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = a1;
  if ( (int)GetActivationError(a1, a2, a3, &v13) >= 0 )
  {
    v7 = v13;
    if ( *(_DWORD *)(v13 + 96) == 1 )
    {
      if ( !(unsigned __int8)IsStoreAvailable(&v12) )
      {
        if ( v12 )
        {
          v9 = AttemptStoreRepairAsync();
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x304,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v9);
        }
        v6 = -2147217662;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
        {
          WPP_SF_SdL_guid_(*((_QWORD *)WPP_GLOBAL_Control + 7), 10, v7 + 100, v3, v5, v4, v7 + 100);
        }
      }
    }
    else if ( *(_DWORD *)(v13 + 96) == 2 && !(unsigned __int8)IsPCRefreshAvailable() )
    {
      v6 = -2147217661;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_SdL_guid_(*((_QWORD *)WPP_GLOBAL_Control + 7), 11, v8, v3, v5, v4, v7 + 100);
      }
    }
  }
  return v6;
}
