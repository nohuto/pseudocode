/*
 * XREFs of UsbDevice_Create @ 0x1C0007430
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     UsbDevice_Delete @ 0x1C00077C0 (UsbDevice_Delete.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 *     Template_pppqqQ6 @ 0x1C0016EC8 (Template_pppqqQ6.c)
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall UsbDevice_Create(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r15
  unsigned int v9; // eax
  int v10; // edi
  int v11; // esi
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  int v14; // eax
  int v15; // r15d
  KIRQL v16; // al
  KSPIN_LOCK *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  unsigned int v21; // [rsp+28h] [rbp-D8h]
  int v22; // [rsp+28h] [rbp-D8h]
  _QWORD v23[22]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E0B8);
  v7 = *(_QWORD *)(v6 + 24);
  v8 = *(_QWORD *)(v7 + 40);
  memset(v23, 0, 0xA8uLL);
  v23[10] = *(_QWORD *)(a2 + 16);
  LODWORD(v23[0]) = 1953064260;
  v23[1] = a1;
  memset(&v23[3], 0, 0x38uLL);
  HIDWORD(v23[3]) = *(_DWORD *)(a2 + 4);
  LODWORD(v23[3]) = 56;
  if ( (*(_DWORD *)(v6 + 4) & 2) != 0 )
  {
    HIDWORD(v23[6]) = *(_DWORD *)(a2 + 8);
    v23[5] = 0x100000024LL;
  }
  else
  {
    *(_OWORD *)&v23[5] = *(_OWORD *)(v6 + 248);
    *(_OWORD *)&v23[7] = *(_OWORD *)(v6 + 264);
    LODWORD(v23[9]) = *(_DWORD *)(v6 + 280);
    v9 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v23[5], 4)) + 1;
    HIDWORD(v23[5]) = v9;
    if ( v9 > 6 )
    {
      v21 = v9;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        4u,
        0xAu,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        v21);
      v10 = -1073741811;
      goto LABEL_23;
    }
    *((_DWORD *)&v23[6] + v9) = *(_DWORD *)(a2 + 8);
    if ( HIDWORD(v23[3]) <= 1 )
    {
      if ( *(_DWORD *)(v6 + 236) == 2 )
      {
        LODWORD(v23[6]) = *(_DWORD *)(v6 + 252);
        v23[4] = a1;
      }
      else
      {
        LODWORD(v23[6]) = *(_DWORD *)(v6 + 256);
        v23[4] = *(_QWORD *)(v6 + 240);
      }
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v7 + 908), 1u);
  if ( *(_BYTE *)(v7 + 912) )
  {
    v11 = *(_DWORD *)(v7 + 904);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 908), 0xFFFFFFFF) == 1 )
    {
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 896));
      v13 = (KSPIN_LOCK *)(v7 + 896);
      if ( *(_BYTE *)(v7 + 913) || v11 != *(_DWORD *)(v7 + 904) )
      {
        KeReleaseSpinLock(v13, v12);
      }
      else
      {
        *(_BYTE *)(v7 + 913) = 1;
        KeReleaseSpinLock(v13, v12);
        StateMachineEngine_EventAdd(v7 + 416, 3957588017LL);
      }
    }
    v10 = -1073741810;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xBu,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids);
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(v7 + 80))(v8, &v23[3], v23);
    v15 = *(_DWORD *)(v7 + 904);
    v10 = v14;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 908), 0xFFFFFFFF) == 1 )
    {
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 896));
      v17 = (KSPIN_LOCK *)(v7 + 896);
      if ( *(_BYTE *)(v7 + 913) || v15 != *(_DWORD *)(v7 + 904) )
      {
        KeReleaseSpinLock(v17, v16);
      }
      else
      {
        *(_BYTE *)(v7 + 913) = 1;
        KeReleaseSpinLock(v17, v16);
        StateMachineEngine_EventAdd(v7 + 416, 3957588017LL);
      }
    }
  }
  if ( v10 < 0 )
  {
    v22 = v10;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      0xCu,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      v22);
LABEL_23:
    *a3 = 0LL;
    if ( v23[2] )
      UsbDevice_Delete(a1);
    return (unsigned int)v10;
  }
  v18 = v23[2];
  *a3 = v23[2];
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v18,
          off_1C001E0B8);
  if ( (Microsoft_Windows_USB_UCXEnableBits & 2) != 0 )
    Template_pppqqQ6(
      *(_QWORD *)(v19 + 16),
      (unsigned int)&UCX_ETW_EVENT_UCX_DEVICE_CREATE,
      0,
      *(_QWORD *)(*(_QWORD *)(v19 + 24) + 40LL),
      *(_QWORD *)(v19 + 32),
      *(_QWORD *)(v19 + 16),
      *(_DWORD *)(v19 + 236),
      *(_DWORD *)(v19 + 252),
      v19 + 260);
  return (unsigned int)v10;
}
