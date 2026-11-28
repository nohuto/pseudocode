/*
 * XREFs of HidpSubmitInterruptRead @ 0x1C000730C
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     HidpStartAllPingPongs @ 0x1C0007470 (HidpStartAllPingPongs.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0011390 (HidpPingpongBackoffTimerDpc.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0004424 (WPP_RECORDER_SF_qqd.c)
 *     HidpCallDriver @ 0x1C00065F0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C0007E18 (WPP_RECORDER_SF_qLDDLlll.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0011ABC (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall HidpSubmitInterruptRead(__int64 a1, __int64 a2, _BYTE *a3)
{
  ULONG_PTR v3; // rsi
  struct _KEVENT *v4; // r14
  __int64 v6; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  int v11; // ebp
  PDEVICE_OBJECT v13; // rax

  v3 = *(_QWORD *)(a2 + 8);
  v4 = (struct _KEVENT *)(a2 + 32);
  v6 = a2;
  *a3 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 1672) & 0x100) == 0 || *(int *)(a1 + 272) > 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1744));
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 592), a2, (_DWORD)a3, 51);
      }
      PoFxActivateComponent(*(_QWORD *)(a1 + 616), 0LL, 2LL);
      HidpFdoReleasePoFxPowerReferenceWithTag(a1, 4, 0);
    }
    _InterlockedExchange((volatile __int32 *)(v6 + 4), 1);
    v8 = *(_QWORD *)(v3 + 184);
    *(_BYTE *)(v3 + 68) = 0;
    *(_DWORD *)(v3 + 48) = -1073741637;
    *(_BYTE *)(v8 - 72) = 15;
    *(_DWORD *)(v8 - 48) = 720907;
    *(_DWORD *)(v8 - 64) = *(_DWORD *)(a1 + 156);
    *(_DWORD *)(v8 - 56) = 0;
    v9 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v9 - 16) = HidpInterruptReadComplete;
    *(_QWORD *)(v9 - 8) = a1;
    *(_BYTE *)(v9 - 69) = -32;
    KeResetEvent(v4);
    if ( *(_DWORD *)(v6 + 24) )
      break;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v10) = 5;
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 608),
        v10,
        5,
        13,
        (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
        *(_QWORD *)a1,
        v3);
    }
    v11 = HidpCallDriver(*(_QWORD *)a1, v3);
    KeSetEvent(v4, 0, 0);
    *a3 = 1;
    if ( _InterlockedExchange((volatile __int32 *)(v6 + 4), 2) != 3 )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(a2) = 5;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 608),
          a2,
          5,
          14,
          (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
          *(_QWORD *)a1,
          v3);
      }
      return (unsigned int)v11;
    }
    v11 = *(_DWORD *)(v3 + 48);
    v13 = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 608),
        a2,
        5,
        15,
        (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
        *(_QWORD *)a1,
        v3,
        *(_DWORD *)(v3 + 48));
      v13 = WPP_GLOBAL_Control;
    }
    if ( v11 < 0 )
    {
      if ( *(_DWORD *)(v6 + 24) )
      {
        if ( LOWORD(v13->DeviceType) )
        {
          LOBYTE(a2) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 608),
            a2,
            5,
            16,
            (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
            *(_QWORD *)a1,
            v3);
        }
        KeSetEvent((PRKEVENT)(v6 + 56), 0, 0);
      }
      else
      {
        if ( LOWORD(v13->DeviceType) )
        {
          LOBYTE(a2) = 5;
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 608),
            a2,
            5,
            17,
            (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
            *(_QWORD *)a1,
            v3);
        }
        KeSetTimer((PKTIMER)(v6 + 88), *(LARGE_INTEGER *)(v6 + 216), (PKDPC)(v6 + 152));
      }
      return (unsigned int)v11;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 608),
      v10,
      5,
      12,
      (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
      *(_QWORD *)a1,
      v3);
  }
  KeSetEvent(v4, 0, 0);
  KeSetEvent((PRKEVENT)(v6 + 56), 0, 0);
  return (unsigned int)-1073741536;
}
