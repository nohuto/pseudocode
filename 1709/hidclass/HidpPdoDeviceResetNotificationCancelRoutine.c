/*
 * XREFs of HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C001A030
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031A0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C00121B0 (WPP_RECORDER_SF_qdqq.c)
 */

void __fastcall HidpPdoDeviceResetNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  __int64 v4; // rbx
  _QWORD *v5; // rbp
  int v6; // edx
  KIRQL v7; // r9
  _QWORD *i; // rdx
  char v9; // si
  int v10; // edx
  int v11; // edx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      10,
      11,
      (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids);
  }
  IoReleaseCancelSpinLock(v2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD **)(v4 + 96);
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_qdqq(
    v5[79],
    v6,
    10,
    12,
    (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
    v5[4],
    *(_DWORD *)(v4 + 40),
    *(_QWORD *)(v4 + 80),
    (char)v2);
  v7 = KeAcquireSpinLockRaiseToDpc(v5 + 226);
  for ( i = (_QWORD *)v5[228]; ; i = (_QWORD *)*i )
  {
    if ( i == v5 + 228 )
    {
      v9 = 0;
      goto LABEL_8;
    }
    if ( i - 21 == (_QWORD *)v2 )
      break;
  }
  v12 = (_QWORD *)*i;
  if ( *(_QWORD **)(*i + 8LL) != i || (v13 = (_QWORD *)i[1], (_QWORD *)*v13 != i) )
    __fastfail(3u);
  *v13 = v12;
  v9 = 1;
  v12[1] = v13;
LABEL_8:
  KeReleaseSpinLock(v5 + 226, v7);
  if ( v9 )
  {
    v2->IoStatus.Status = -1073741536;
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qdqqd(
      v5[79],
      v10,
      10,
      13,
      (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      (char)v2,
      32);
    IofCompleteRequest(v2, 0);
  }
  else
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qdqq(
      v5[79],
      v10,
      5,
      14,
      (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      (char)v2);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      10,
      15,
      (__int64)&WPP_8defbad965c13cbef389761fde60bcbf_Traceguids);
  }
}
