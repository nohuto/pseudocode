/*
 * XREFs of ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z @ 0x140038E68
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E4E0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140010940 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x1400131E0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400425A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042F00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A080 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x140038D58 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 */

void __fastcall CGlobalStore::StopGlobalTraceLoggingActivity(
        RTL_SRWLOCK *this,
        int a2,
        int a3,
        int a4,
        char a5,
        int a6,
        int a7,
        unsigned int a8)
{
  RTL_SRWLOCK *v8; // rbx
  _DWORD *Ptr; // r10
  __int64 v12; // r10
  int v13; // [rsp+38h] [rbp-99h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-95h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-89h] BYREF
  int *v16; // [rsp+68h] [rbp-69h]
  int v17; // [rsp+70h] [rbp-61h]
  int v18; // [rsp+74h] [rbp-5Dh]
  int *v19; // [rsp+78h] [rbp-59h]
  int v20; // [rsp+80h] [rbp-51h]
  int v21; // [rsp+84h] [rbp-4Dh]
  int *v22; // [rsp+88h] [rbp-49h]
  int v23; // [rsp+90h] [rbp-41h]
  int v24; // [rsp+94h] [rbp-3Dh]
  char *v25; // [rsp+98h] [rbp-39h]
  int v26; // [rsp+A0h] [rbp-31h]
  int v27; // [rsp+A4h] [rbp-2Dh]
  int *v28; // [rsp+A8h] [rbp-29h]
  int v29; // [rsp+B0h] [rbp-21h]
  int v30; // [rsp+B4h] [rbp-1Dh]
  int *v31; // [rsp+B8h] [rbp-19h]
  int v32; // [rsp+C0h] [rbp-11h]
  int v33; // [rsp+C4h] [rbp-Dh]
  unsigned int *v34; // [rsp+C8h] [rbp-9h]
  int v35; // [rsp+D0h] [rbp-1h]
  int v36; // [rsp+D4h] [rbp+3h]
  int v37; // [rsp+120h] [rbp+4Fh] BYREF
  int v38; // [rsp+128h] [rbp+57h] BYREF

  v38 = a3;
  v37 = a2;
  v8 = this + 35;
  AcquireSRWLockExclusive(this + 35);
  Ptr = this[33].Ptr;
  if ( Ptr )
  {
    *Ptr = 2;
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
      {
        v18 = 0;
        v21 = 0;
        v24 = 0;
        v27 = 0;
        v30 = 0;
        v33 = 0;
        v36 = 0;
        v16 = &v37;
        v19 = &v38;
        v22 = &v13;
        v25 = &a5;
        v28 = &a6;
        v31 = &a7;
        v14 = a8;
        v34 = &v14;
        v17 = 4;
        v20 = 4;
        v13 = a4;
        v23 = 4;
        v26 = 4;
        v29 = 4;
        v32 = 4;
        v35 = 4;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_14007EA09,
          (LPCGUID)(v12 + 8),
          0LL,
          9u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  CGlobalStore::DeleteGlobalTraceLoggingActivity((CGlobalStore *)this);
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
}
