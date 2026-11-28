/*
 * XREFs of ?SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z @ 0x1800F88B0
 * Callers:
 *     ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18004DEEC (-ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z @ 0x1800FAE90 (-SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z.c)
 * Callees:
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCortanaExperienceManager::SetPositioningAnchorRect(__int64 a1, __int64 a2, __int64 a3)
{
  float v4; // xmm1_4
  __int64 v5; // rdi
  __int64 v6; // r10
  REGHANDLE v7; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 *UserData; // [rsp+40h] [rbp-19h] BYREF
  int v11; // [rsp+48h] [rbp-11h]
  int v12; // [rsp+4Ch] [rbp-Dh]
  void *v13; // [rsp+50h] [rbp-9h]
  int v14; // [rsp+58h] [rbp-1h]
  int v15; // [rsp+5Ch] [rbp+3h]
  __int64 v16; // [rsp+60h] [rbp+7h]
  __int64 v17; // [rsp+68h] [rbp+Fh]
  __int64 v18; // [rsp+70h] [rbp+17h]
  __int64 v19; // [rsp+78h] [rbp+1Fh]
  __int64 v20; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+2Fh]
  __int64 v22; // [rsp+90h] [rbp+37h]
  __int64 v23; // [rsp+98h] [rbp+3Fh]

  v4 = *(float *)(a2 + 12) + *(float *)(a2 + 4);
  if ( (float)(*(float *)(a3 + 12) + *(float *)(a3 + 4)) > v4 )
    *(float *)(a3 + 4) = v4 - *(float *)(a3 + 12);
  v5 = a1 + 764;
  *(_OWORD *)(a1 + 764) = *(_OWORD *)a3;
  v6 = *((_QWORD *)CortanaProactiveLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v16 = v5;
    v18 = a1 + 768;
    v17 = 4LL;
    v20 = a1 + 772;
    v22 = a1 + 776;
    v19 = 4LL;
    v21 = 4LL;
    v23 = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v6 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180685C2F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v7 = *(_QWORD *)(v6 + 32);
    EventDescriptor.Keyword = 0LL;
    v11 = *UserData;
    v13 = &unk_180685C3A;
    v12 = 2;
    v14 = 74;
    v15 = 1;
    EventWriteTransfer(v7, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return 0LL;
}
